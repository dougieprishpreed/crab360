// RVA 0x6dd190


bool Unlockables_UnlockRequirements_NumericalProgress_UnlockableRequirement__IsRequirementMet
               (Unlockables_UnlockRequirements_NumericalProgress_UnlockableRequirement_o *__this,
               int32_t progress,MethodInfo *method)

{
  return this->_progressNeededToUnlock <= progress;
}


// RVA 0x623300


void Unlockables_UnlockRequirements_NumericalProgress_UnlockableRequirement___ctor
               (MoreMountains_Tools_MMInputExecutionBinding_o *__this,MethodInfo *method)

{
  this->TargetInputKey = 1;
  return;
}


