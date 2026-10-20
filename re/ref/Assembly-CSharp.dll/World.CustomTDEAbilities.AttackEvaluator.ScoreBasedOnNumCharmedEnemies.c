// RVA 0x61ea60


int32_t World_CustomTDEAbilities_AttackEvaluator_ScoreBasedOnNumCharmedEnemies__EvaluateUtility
                  (World_CustomTDEAbilities_AttackEvaluator_ScoreBasedOnNumCharmedEnemies_o *__this,
                  World_Characters_Enemies_EnemyAttackManager_o *attackManager,
                  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *associatedAttack,
                  float *utilityValue,MethodInfo *method)

{
  ushort uVar1;
  World_Characters_IStatCharacter_c *pWVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  World_CustomTDEAbilities_AttackEvaluator_ScoreBasedOnNumCharmedEnemies_ScorableNumEnemies_array
  *pWVar4;
  World_CustomTDEAbilities_AttackEvaluator_ScoreBasedOnNumCharmedEnemies_ScorableNumEnemies_o
  *pWVar5;
  UnityEngine_Vector2Int_Fields UVar6;
  code *pcVar7;
  int iVar8;
  int32_t iVar9;
  World_AI_AIDetectionController_o *__this_00;
  World_Characters_IStatCharacter_o *pWVar10;
  VirtualInvokeData *pVVar11;
  longlong *plVar12;
  ushort uVar13;
  uint uVar14;
  
  *utilityValue = 0.0;
  if ((((attackManager != (World_Characters_Enemies_EnemyAttackManager_o *)0x0) &&
       ((attackManager->fields)._EnemyCharacter_k__BackingField !=
        (World_Characters_Enemies_IEnemyCharacter_o *)0x0)) &&
      (__this_00 = (World_AI_AIDetectionController_o *)FUN_180003600(4),
      __this_00 != (World_AI_AIDetectionController_o *)0x0)) &&
     (pWVar10 = World_AI_AIDetectionController__get_EnemyCharacter(__this_00),
     pWVar10 != (World_Characters_IStatCharacter_o *)0x0)) {
    pWVar2 = pWVar10->klass;
    uVar1._0_1_ = (pWVar2->_2).rank;
    uVar1._1_1_ = (pWVar2->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar3 = (pWVar2->_1).interfaceOffsets;
      uVar13 = 0;
      do {
        if (pIVar3[uVar13].interfaceType == (Il2CppClass *)World_Characters_IStatCharacter_TypeInfo)
        {
          pVVar11 = pWVar2->vtable + (pIVar3[uVar13].offset + 7);
          goto code_r0x00018061eb49;
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < uVar1);
    }
    pVVar11 = (VirtualInvokeData *)FUN_18044cf50(pWVar10,World_Characters_IStatCharacter_TypeInfo,7)
    ;
code_r0x00018061eb49:
    plVar12 = (longlong *)(*pVVar11->methodPtr)(pWVar10,pVVar11->method);
    if (plVar12 != (longlong *)0x0) {
      iVar8 = (**(code **)(*plVar12 + 0x178))();
      pWVar4 = this->_ranges;
      if (pWVar4 != (World_CustomTDEAbilities_AttackEvaluator_ScoreBasedOnNumCharmedEnemies_ScorableNumEnemies_array
                     *)0x0) {
        uVar14 = 0;
        do {
          if ((int)pWVar4->max_length <= (int)uVar14) {
            return 0;
          }
          if (pWVar4 == (World_CustomTDEAbilities_AttackEvaluator_ScoreBasedOnNumCharmedEnemies_ScorableNumEnemies_array
                         *)0x0) break;
          if ((uint)pWVar4->max_length <= uVar14) {
            /*IndexOutOfRange*/ THROW();
            return iVar9;
          }
          pWVar5 = pWVar4->m_Items[(int)uVar14];
          if (pWVar5 == (World_CustomTDEAbilities_AttackEvaluator_ScoreBasedOnNumCharmedEnemies_ScorableNumEnemies_o
                         *)0x0) break;
          UVar6 = (pWVar5->fields).NumCurrentlyCharmedEnemies.fields;
          if ((UVar6.m_X <= iVar8) && (iVar8 <= UVar6.m_Y)) {
            if ((pWVar5->fields).ControlType == 1) {
              *utilityValue = 0.0;
              return 1;
            }
            *utilityValue = (pWVar5->fields).Score + *utilityValue;
          }
          uVar14 = uVar14 + 1;
        } while (pWVar4 != (World_CustomTDEAbilities_AttackEvaluator_ScoreBasedOnNumCharmedEnemies_ScorableNumEnemies_array
                            *)0x0);
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar9;
}


