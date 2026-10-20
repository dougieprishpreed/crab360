// RVA 0x614840


void World_CarcinisationEffects_CarcinisationEffectsMappingData_CarcinisationEffectMapping___ctor
               (World_CarcinisationEffects_CarcinisationEffectsMappingData_CarcinisationEffectMapping_o
                *__this,MethodInfo *method)

{
  if (*(int *)&(Unlockables_Difficulties_EDifficultyExt_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Unlockables_Difficulties_EDifficultyExt_TypeInfo);
  }
  this->_minPressureToAppear =
       Unlockables_Difficulties_EDifficultyExt_TypeInfo->static_fields->LowestPossibleDifficulty;
  this->_canAppearInTutorialRuns = true;
  return;
}


