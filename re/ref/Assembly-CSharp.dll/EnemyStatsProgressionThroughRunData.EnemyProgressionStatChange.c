// RVA 0x6d0500


void Unlockables_Difficulties_EnemyStatsProgressionThroughRunData_EnemyProgressionStatChange__ApplyTo
               (Unlockables_Difficulties_EnemyStatsProgressionThroughRunData_EnemyProgressionStatChange_o
                *__this,World_AI_AIDetectionController_o *ai,World_Stats_EnemyStats_o *instanceStats
               ,World_Stats_EnemyStats_o *originalStats,float normalizedTimeToUse,
               float prevAppliedTime,float currentValueMultiplier,MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  World_Stats_StatIncreaseInfo_Fields WStack_58;
  World_Stats_StatChangedResult_o aWStack_48 [4];
  
  WStack_58.StatToAffect = 0;
  WStack_58.StatValueType = 0;
  WStack_58.DeltaFlatValue = 0.0;
  WStack_58.DeltaPercentageValue = 0.0;
  if (ai != (World_AI_AIDetectionController_o *)0x0) {
    bVar3 = World_AI_AIDetectionController__get_IsBossOrBabyBoss(ai);
    if ((&this->_applyToRegularEnemies)[bVar3] == false) {
      return;
    }
    if (this->_hasMinDifficultyToApplyTo != false) {
      if ((RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Difficulty <
          this->_minDifficultyToApplyTo) {
        return;
      }
    }
    if (this->_hasMaxDifficultyToApplyTo != false) {
      if (this->_maxDifficultyToApplyTo <
          (RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Difficulty) {
        return;
      }
    }
    pUVar1 = this->_progressIncreaseCurve;
    if (pUVar1 != (UnityEngine_AnimationCurve_o *)0x0) {
      fVar5 = UnityEngine_AnimationCurve__Evaluate(pUVar1,prevAppliedTime);
      pUVar1 = this->_progressIncreaseCurve;
      if (pUVar1 != (UnityEngine_AnimationCurve_o *)0x0) {
        fVar6 = UnityEngine_AnimationCurve__Evaluate(pUVar1,normalizedTimeToUse);
        fVar6 = fVar6 * currentValueMultiplier;
        fVar10 = fVar6 - fVar5 * currentValueMultiplier;
        fVar8 = ABS(fVar10);
        if (fVar8 <= 0.0) {
          fVar8 = 0.0;
        }
        fVar7 = UnityEngine_Mathf_TypeInfo->static_fields->Epsilon * 8.0;
        fVar9 = fVar8 * 1e-06;
        if (fVar8 * 1e-06 <= fVar7) {
          fVar9 = fVar7;
        }
        if (ABS(0.0 - fVar10) < fVar9) {
          return;
        }
        if ((this->_statValueType != 0) &&
           (cVar4 = FUN_18058b250(UnityEngine_Mathf_TypeInfo->static_fields,0,0), fVar10 = fVar6,
           cVar4 == '\0')) {
          fVar10 = (fVar6 + 1.0) / (fVar5 * currentValueMultiplier + 1.0) - 1.0;
        }
        WStack_58.StatToAffect = this->_stat;
        WStack_58.StatValueType = this->_statValueType;
        WStack_58.DeltaPercentageValue = fVar10;
        WStack_58.DeltaFlatValue = fVar10;
        World_Stats_StatIncreaseInfo__ApplyToStats
                  (aWStack_48,(World_Stats_StatIncreaseInfo_o *)&WStack_58,
                   (World_Stats_AEntityStats_o *)instanceStats,(System_Text_StringBuilder_o *)0x0);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6d0730


void Unlockables_Difficulties_EnemyStatsProgressionThroughRunData_EnemyProgressionStatChange___ctor
               (Unlockables_Difficulties_EnemyStatsProgressionThroughRunData_EnemyProgressionStatChange_o
                *__this,MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *pUVar1;
  
  pUVar1 = UnityEngine_AnimationCurve__Constant(0.0,1.0,0.0);
  this->_progressIncreaseCurve = pUVar1;
  func_0x00018044ee10(&this->_progressIncreaseCurve,pUVar1);
  this->_applyToRegularEnemies = true;
  this->_applyToBosses = true;
  if (*(int *)&(Unlockables_Difficulties_EDifficultyExt_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Unlockables_Difficulties_EDifficultyExt_TypeInfo);
  }
  this->_minDifficultyToApplyTo =
       Unlockables_Difficulties_EDifficultyExt_TypeInfo->static_fields->LowestPossibleDifficulty;
  this->_maxDifficultyToApplyTo =
       Unlockables_Difficulties_EDifficultyExt_TypeInfo->static_fields->HighestDifficulty;
  return;
}


