// RVA 0x61e8c0


int32_t World_CustomTDEAbilities_AttackEvaluator_ScoreBasedOnDistanceTiers_UtilityEvaluatorCondition__EvaluateUtility
                  (World_CustomTDEAbilities_AttackEvaluator_ScoreBasedOnDistanceTiers_UtilityEvaluatorCondition_o
                   *__this,World_Characters_Enemies_EnemyAttackManager_o *attackManager,
                  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *associatedAttack,
                  float *utilityValue,MethodInfo *method)

{
  World_CustomTDEAbilities_AttackEvaluator_ScoreBasedOnDistanceTiers_UtilityEvaluatorCondition_ScorableDistanceRange_array
  *pWVar1;
  World_CustomTDEAbilities_AttackEvaluator_ScoreBasedOnDistanceTiers_UtilityEvaluatorCondition_ScorableDistanceRange_o
  *pWVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  float *pfVar6;
  int32_t iVar7;
  longlong lVar8;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_Vector3_o *pUVar10;
  uint uVar11;
  float fVar12;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  *utilityValue = 0.0;
  if ((((attackManager != (World_Characters_Enemies_EnemyAttackManager_o *)0x0) &&
       ((attackManager->fields)._EnemyCharacter_k__BackingField !=
        (World_Characters_Enemies_IEnemyCharacter_o *)0x0)) &&
      (lVar8 = FUN_180003600(4,World_Characters_Enemies_IEnemyCharacter_TypeInfo), lVar8 != 0)) &&
     ((*(longlong *)(lVar8 + 0x200) != 0 &&
      (pUVar9 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo),
      pUVar9 != (UnityEngine_Transform_o *)0x0)))) {
    pUVar10 = UnityEngine_Transform__get_position(aUStack_38,pUVar9);
    uVar5._0_4_ = (pUVar10->fields).x;
    uVar5._4_4_ = (pUVar10->fields).y;
    pUVar9 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)attackManager);
    if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
      pUVar10 = UnityEngine_Transform__get_position(aUStack_38,pUVar9);
      uVar4._0_4_ = (pUVar10->fields).x;
      uVar4._4_4_ = (pUVar10->fields).y;
      fVar12 = (float)FUN_1805a3020(uVar5,uVar4,0);
      pWVar1 = this->_ranges;
      if (pWVar1 != (World_CustomTDEAbilities_AttackEvaluator_ScoreBasedOnDistanceTiers_UtilityEvaluatorCondition_ScorableDistanceRange_array
                     *)0x0) {
        uVar11 = 0;
        do {
          if ((int)pWVar1->max_length <= (int)uVar11) {
            return 0;
          }
          if (pWVar1 == (World_CustomTDEAbilities_AttackEvaluator_ScoreBasedOnDistanceTiers_UtilityEvaluatorCondition_ScorableDistanceRange_array
                         *)0x0) break;
          if ((uint)pWVar1->max_length <= uVar11) {
            /*IndexOutOfRange*/ THROW();
            return iVar7;
          }
          pWVar2 = pWVar1->m_Items[(int)uVar11];
          if (pWVar2 == (World_CustomTDEAbilities_AttackEvaluator_ScoreBasedOnDistanceTiers_UtilityEvaluatorCondition_ScorableDistanceRange_o
                         *)0x0) break;
          if (((pWVar2->fields).DistanceRangeToTarget.fields.x <= fVar12) &&
             (pfVar6 = &(pWVar2->fields).DistanceRangeToTarget.fields.y,
             fVar12 < *pfVar6 || fVar12 == *pfVar6)) {
            if ((pWVar2->fields).ControlType == 1) {
              *utilityValue = 0.0;
              return 1;
            }
            *utilityValue = (pWVar2->fields).Score + *utilityValue;
          }
          uVar11 = uVar11 + 1;
        } while (pWVar1 != (World_CustomTDEAbilities_AttackEvaluator_ScoreBasedOnDistanceTiers_UtilityEvaluatorCondition_ScorableDistanceRange_array
                            *)0x0);
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar7;
}


