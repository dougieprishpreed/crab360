// RVA 0x84ee80


bool World_UI_ProgressScreen_GeneticProgressComparison__get_IsNowUnlocked
               (World_UI_ProgressScreen_GeneticProgressComparison_o *__this,MethodInfo *method)

{
  return this->RequiredValue <= this->TargetValue;
}


// RVA 0x84eea0


int32_t World_UI_ProgressScreen_GeneticProgressComparison__get_TotalProgressToAdd
                  (World_UI_ProgressScreen_GeneticProgressComparison_o *__this,MethodInfo *method)

{
  return this->TargetValue - this->StartingValue;
}


// RVA 0x84ee90


int32_t World_UI_ProgressScreen_GeneticProgressComparison__get_RemainingProgressToAdd
                  (World_UI_ProgressScreen_GeneticProgressComparison_o *__this,MethodInfo *method)

{
  return this->TargetValue - this->CurrentShowingValue;
}


