// RVA 0x61ab30


void World_Events_MarkSplicingOpportunityUnlocked_Event__RunEvent
               (World_Events_MarkSplicingOpportunityUnlocked_Event_o *__this,MethodInfo *method)

{
  SaveSystem_CoreSaveDataSnapshot_o *pSVar1;
  code *pcVar2;
  SaveSystem_SaveManager_o *__this_00;
  
  __this_00 = SaveSystem_SaveManager__get_Instance();
  if (__this_00 == (SaveSystem_SaveManager_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if ((RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Challenge == 0) {
    pSVar1 = (__this_00->fields)._LastKnownCoreSavedData_k__BackingField;
    if (pSVar1 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) {
      (pSVar1->fields).PreviousPressureRunSeed = (System_String_o *)0x0;
      func_0x00018044ee10(&(pSVar1->fields).PreviousPressureRunSeed,0);
      (pSVar1->fields).SaveScumActive = false;
      pSVar1 = (__this_00->fields)._CurrentCoreSaveData_k__BackingField;
      if (pSVar1 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) {
        (pSVar1->fields).PreviousPressureRunSeed = (System_String_o *)0x0;
        func_0x00018044ee10(&(pSVar1->fields).PreviousPressureRunSeed,0);
        (pSVar1->fields).SaveScumActive = false;
        SaveSystem_SaveManager__SaveToDisk
                  (__this_00,(__this_00->fields)._LastKnownCoreSavedData_k__BackingField,
                   (__this_00->fields)._currentSaveSlot,false);
        return;
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  return;
}


