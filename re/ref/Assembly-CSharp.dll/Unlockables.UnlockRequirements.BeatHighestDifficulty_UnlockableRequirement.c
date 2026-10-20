// RVA 0x6cb5a0


bool Unlockables_UnlockRequirements_BeatHighestDifficulty_UnlockableRequirement__IsRequirementMet
               (Unlockables_UnlockRequirements_BeatHighestDifficulty_UnlockableRequirement_o *__this
               ,int32_t progress,MethodInfo *method)

{
  SaveSystem_CoreSaveDataSnapshot_o *pSVar1;
  System_Nullable_EDifficulty__Fields SVar2;
  code *pcVar3;
  undefined1 uVar4;
  SaveSystem_SaveManager_o *pSVar5;
  int iStackX_24;
  
  if (cRam0000000184bde66d == '\0') {
    il2cpp_init_metadata(&
                  Unlockables_UnlockRequirements_BeatHighestDifficulty_UnlockableRequirement_TypeInfo
                 );
    il2cpp_init_metadata(&Method_System_Nullable<EDifficulty>_GetValueOrDefault__);
    il2cpp_init_metadata();
    cRam0000000184bde66d = '\x01';
  }
  pSVar5 = SaveSystem_SaveManager__get_Instance();
  if ((pSVar5 != (SaveSystem_SaveManager_o *)0x0) &&
     (pSVar1 = (pSVar5->fields)._CurrentCoreSaveData_k__BackingField,
     pSVar1 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) {
    SVar2 = (pSVar1->fields).HighestBeatenDifficulty.fields;
    if (*(int *)&(
                 Unlockables_UnlockRequirements_BeatHighestDifficulty_UnlockableRequirement_TypeInfo
                 ->_2).field_0x1c == 0) {
      func_0x00018044fe60(
                         Unlockables_UnlockRequirements_BeatHighestDifficulty_UnlockableRequirement_TypeInfo
                         );
    }
    iStackX_24 = SVar2.value;
    return (bool)(Unlockables_UnlockRequirements_BeatHighestDifficulty_UnlockableRequirement_TypeInfo
                  ->static_fields->HIGHEST_DIFFICULTY <= iStackX_24 & SVar2.hasValue);
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x6cb550


int32_t Unlockables_UnlockRequirements_BeatHighestDifficulty_UnlockableRequirement__GetProgressNeeded
                  (Unlockables_UnlockRequirements_BeatHighestDifficulty_UnlockableRequirement_o
                   *__this,MethodInfo *method)

{
  if (cRam0000000184bde66e == '\0') {
    il2cpp_init_metadata(&
                  Unlockables_UnlockRequirements_BeatHighestDifficulty_UnlockableRequirement_TypeInfo
                 );
    cRam0000000184bde66e = '\x01';
  }
  if (*(int *)&(Unlockables_UnlockRequirements_BeatHighestDifficulty_UnlockableRequirement_TypeInfo
               ->_2).field_0x1c == 0) {
    func_0x00018044fe60(
                       Unlockables_UnlockRequirements_BeatHighestDifficulty_UnlockableRequirement_TypeInfo
                       );
  }
  return Unlockables_UnlockRequirements_BeatHighestDifficulty_UnlockableRequirement_TypeInfo->
         static_fields->HIGHEST_DIFFICULTY;
}


// RVA 0x6cb640


void Unlockables_UnlockRequirements_BeatHighestDifficulty_UnlockableRequirement___cctor
               (MethodInfo *method)

{
  if (cRam0000000184bde66f == '\0') {
    il2cpp_init_metadata(&
                  Unlockables_UnlockRequirements_BeatHighestDifficulty_UnlockableRequirement_TypeInfo
                 );
    il2cpp_init_metadata(&Unlockables_Difficulties_EDifficultyExt_TypeInfo);
    cRam0000000184bde66f = '\x01';
  }
  if (*(int *)&(Unlockables_Difficulties_EDifficultyExt_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Unlockables_Difficulties_EDifficultyExt_TypeInfo);
  }
  Unlockables_UnlockRequirements_BeatHighestDifficulty_UnlockableRequirement_TypeInfo->static_fields
  ->HIGHEST_DIFFICULTY =
       Unlockables_Difficulties_EDifficultyExt_TypeInfo->static_fields->HighestDifficulty;
  return;
}


