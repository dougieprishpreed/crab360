// RVA 0x6d07d0


void Unlockables_EntityStatChanger_EntityDataModifier__ModifyData
               (Unlockables_EntityStatChanger_EntityDataModifier_o *__this,
               World_Stats_AEntityStats_o *stats,int32_t targetCharacterType,MethodInfo *method)

{
  World_Stats_StatIncreaseInfo_o *pWVar1;
  code *pcVar2;
  World_Stats_StatIncreaseInfo_array *pWVar3;
  uint uVar4;
  World_Stats_StatIncreaseInfo_Fields WStack_28;
  World_Stats_StatChangedResult_o WStack_18;
  
  WStack_28.StatToAffect = 0;
  WStack_28.StatValueType = 0;
  WStack_28.DeltaFlatValue = 0.0;
  WStack_28.DeltaPercentageValue = 0.0;
  if ((this->_statsToAffect == (World_Stats_StatIncreaseInfo_array *)0x0) ||
     (this->_targetCharacterType != targetCharacterType)) {
    return;
  }
  pWVar3 = this->_statsToAffect;
  uVar4 = 0;
  do {
    if ((int)pWVar3->max_length <= (int)uVar4) {
      return;
    }
    pWVar3 = this->_statsToAffect;
    if (pWVar3 == (World_Stats_StatIncreaseInfo_array *)0x0) break;
    if ((uint)pWVar3->max_length <= uVar4) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pWVar1 = pWVar3->m_Items + (int)uVar4;
    WStack_28.StatToAffect = (pWVar1->fields).StatToAffect;
    WStack_28.StatValueType = (pWVar1->fields).StatValueType;
    WStack_28.DeltaFlatValue = (pWVar1->fields).DeltaFlatValue;
    WStack_28.DeltaPercentageValue = (pWVar1->fields).DeltaPercentageValue;
    World_Stats_StatIncreaseInfo__ApplyToStats
              (&WStack_18,(World_Stats_StatIncreaseInfo_o *)&WStack_28,stats,
               (System_Text_StringBuilder_o *)0x0);
    pWVar3 = this->_statsToAffect;
    uVar4 = uVar4 + 1;
  } while (pWVar3 != (World_Stats_StatIncreaseInfo_array *)0x0);
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6d0880


void Unlockables_EntityStatChanger_EntityDataModifier___ctor
               (UnityEngine_Rendering_PostProcessing_SubpixelMorphologicalAntialiasing_o *__this,
               MethodInfo *method)

{
  this->quality = 2;
  return;
}


