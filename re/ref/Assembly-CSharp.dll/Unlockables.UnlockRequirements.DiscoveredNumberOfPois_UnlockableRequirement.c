// RVA 0x6cf010


bool Unlockables_UnlockRequirements_DiscoveredNumberOfPois_UnlockableRequirement__IsRequirementMet
               (Unlockables_UnlockRequirements_DiscoveredNumberOfPois_UnlockableRequirement_o
                *__this,int32_t progress,MethodInfo *method)

{
  SaveSystem_CoreSaveDataSnapshot_o *pSVar1;
  SaveSystem_PoisEncounteredSaveData_o *__this_00;
  code *pcVar2;
  undefined1 uVar3;
  int32_t iVar4;
  SaveSystem_SaveManager_o *pSVar5;
  
  pSVar5 = SaveSystem_SaveManager__get_Instance();
  if (((pSVar5 != (SaveSystem_SaveManager_o *)0x0) &&
      (pSVar1 = (pSVar5->fields)._CurrentCoreSaveData_k__BackingField,
      pSVar1 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) &&
     (__this_00 = (pSVar1->fields).PoisEncountered,
     __this_00 != (SaveSystem_PoisEncounteredSaveData_o *)0x0)) {
    iVar4 = SaveSystem_PoisEncounteredSaveData__GetNumUniquePointsOfInterestUsed
                      (__this_00,this->_includePickedInRegularRuns,
                       this->_includePickedInChallengeRuns,
                       this->_includePickedInExplorationMode,
                       this->_includePickedInEndlessnMode);
    return this->_numberOfUniquePoisNeededToDiscover <= iVar4;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x6cf070


void Unlockables_UnlockRequirements_DiscoveredNumberOfPois_UnlockableRequirement___ctor
               (Unlockables_UnlockRequirements_DiscoveredNumberOfPois_UnlockableRequirement_o
                *__this,MethodInfo *method)

{
  this->_includePickedInRegularRuns = true;
  return;
}


