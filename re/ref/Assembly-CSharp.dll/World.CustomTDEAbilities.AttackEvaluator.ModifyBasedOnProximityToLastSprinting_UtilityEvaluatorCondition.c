// RVA 0x61ad70


int32_t World_CustomTDEAbilities_AttackEvaluator_ModifyBasedOnProximityToLastSprinting_UtilityEvaluatorCondition__EvaluateUtility
                  (World_CustomTDEAbilities_AttackEvaluator_ModifyBasedOnProximityToLastSprinting_UtilityEvaluatorCondition_o
                   *__this,World_Characters_Enemies_EnemyAttackManager_o *attackManager,
                  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *associatedAttack,
                  float *utilityValue,MethodInfo *method)

{
  ushort uVar1;
  World_Characters_IStatCharacter_o *pWVar2;
  World_Characters_IStatCharacter_c *pWVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  code *pcVar5;
  bool bVar6;
  int iVar7;
  int32_t iVar8;
  VirtualInvokeData *pVVar9;
  longlong lVar10;
  ushort uVar11;
  float fVar12;
  float fVar13;
  float extraout_XMM0_Da;
  float fVar14;
  
  fVar12 = UnityEngine_Time__get_time();
  if ((attackManager != (World_Characters_Enemies_EnemyAttackManager_o *)0x0) &&
     ((attackManager->fields).super._StatCharacter_k__BackingField !=
      (World_Characters_IStatCharacter_o *)0x0)) {
    iVar7 = FUN_180003600(0x1c,World_Characters_IStatCharacter_TypeInfo);
    fVar13 = fVar12;
    if (iVar7 != 1) {
      pWVar2 = (attackManager->fields).super._StatCharacter_k__BackingField;
      if (pWVar2 == (World_Characters_IStatCharacter_o *)0x0) goto code_r0x00018061af64;
      pWVar3 = pWVar2->klass;
      uVar1._0_1_ = (pWVar3->_2).rank;
      uVar1._1_1_ = (pWVar3->_2).minimumAlignment;
      if (uVar1 != 0) {
        pIVar4 = (pWVar3->_1).interfaceOffsets;
        uVar11 = 0;
        do {
          if (pIVar4[uVar11].interfaceType ==
              (Il2CppClass *)World_Characters_IStatCharacter_TypeInfo) {
            pVVar9 = pWVar3->vtable + (pIVar4[uVar11].offset + 0x1d);
            goto code_r0x00018061ae79;
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < uVar1);
      }
      pVVar9 = (VirtualInvokeData *)
               FUN_18044cf50(pWVar2,World_Characters_IStatCharacter_TypeInfo,0x1d);
code_r0x00018061ae79:
      fVar13 = (float)(*pVVar9->methodPtr)(pWVar2,pVVar9->method);
    }
    if ((((attackManager->fields)._EnemyCharacter_k__BackingField !=
          (World_Characters_Enemies_IEnemyCharacter_o *)0x0) &&
        (lVar10 = FUN_180003600(3,World_Characters_Enemies_IEnemyCharacter_TypeInfo), lVar10 != 0))
       && (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar10 + 0x70) !=
           (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
      fVar14 = this->_utilityValueWhenConditionMet;
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar10 + 0x70),
                 _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      fVar14 = extraout_XMM0_Da * fVar14;
      if (fVar14 <= 0.1) {
        fVar14 = 0.1;
      }
      bVar6 = Helpers_EOperatorComparisonExt__Compare<float>
                        ((int32_t)this->_timeSinceLastSprinting,fVar12 - fVar13,fVar14,
                         _Method_Helpers_EOperatorComparisonExt_Compare<float>__);
      if ((bVar6) || (this->_utilityValueWhenConditionNotMet != 1.4013e-45)) {
        *utilityValue =
             (float)(&this->_responseWhenConditionNotMet)[((ulonglong)bVar6 ^ 1) * 2];
        iVar8 = 0;
      }
      else {
        *utilityValue = 0.0;
        iVar8 = 1;
      }
      return iVar8;
    }
  }
code_r0x00018061af64:
  /*NullRef*/ THROW();
  return iVar8;
}


// RVA 0x61af70


void World_CustomTDEAbilities_AttackEvaluator_ModifyBasedOnProximityToLastSprinting_UtilityEvaluatorCondition___ctor
               (World_CustomTDEAbilities_AttackEvaluator_ModifyBasedOnProximityToLastSprinting_UtilityEvaluatorCondition_o
                *__this,MethodInfo *method)

{
  this->_timeSinceLastSprinting = 5.60519e-45;
  this->_utilityValueWhenConditionMet = 5.0;
  this->_responseWhenConditionNotMet = 0x3f800000;
  this->super._evaluatorEnabled = true;
  return;
}


