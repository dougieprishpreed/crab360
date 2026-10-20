// RVA 0x6ccc90


int32_t Unlockables_UnlockRequirements_DefeatAllUniqueBossesWithinTime_UnlockableRequirement__get_NumActualBossGroups
                  (Unlockables_UnlockRequirements_DefeatAllUniqueBossesWithinTime_UnlockableRequirement_o
                   *__this,MethodInfo *method)

{
  World_Characters_Bosses_EBossGroup_array *pWVar1;
  code *pcVar2;
  int32_t iVar3;
  
  if (*(int *)&(World_Characters_Bosses_EBossExt_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Characters_Bosses_EBossExt_TypeInfo);
  }
  pWVar1 = World_Characters_Bosses_EBossExt_TypeInfo->static_fields->AllBossGroups;
  if (pWVar1 != (World_Characters_Bosses_EBossGroup_array *)0x0) {
    return (int)pWVar1->max_length + -1;
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x6cccf0


bool Unlockables_UnlockRequirements_DefeatAllUniqueBossesWithinTime_UnlockableRequirement__IsRequirementMet
               (Unlockables_UnlockRequirements_DefeatAllUniqueBossesWithinTime_UnlockableRequirement_o
                *__this,int32_t progress,MethodInfo *method)

{
  SaveSystem_CoreSaveDataSnapshot_o *pSVar1;
  SaveSystem_BossesDefeatedSaveData_o *__this_00;
  World_Characters_Bosses_EBossGroup_array *pWVar2;
  code *pcVar3;
  undefined1 uVar4;
  int32_t iVar5;
  SaveSystem_SaveManager_o *pSVar6;
  
  pSVar6 = SaveSystem_SaveManager__get_Instance();
  if (((pSVar6 != (SaveSystem_SaveManager_o *)0x0) &&
      (pSVar1 = (pSVar6->fields)._CurrentCoreSaveData_k__BackingField,
      pSVar1 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) &&
     (__this_00 = (pSVar1->fields).BossesDefeated,
     __this_00 != (SaveSystem_BossesDefeatedSaveData_o *)0x0)) {
    iVar5 = SaveSystem_BossesDefeatedSaveData__NumUniqueBossesKilledWithinTime
                      (__this_00,this->_timeToDefeatBossesWithin);
    if (*(int *)&(World_Characters_Bosses_EBossExt_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_Characters_Bosses_EBossExt_TypeInfo);
    }
    pWVar2 = World_Characters_Bosses_EBossExt_TypeInfo->static_fields->AllBossGroups;
    if (pWVar2 != (World_Characters_Bosses_EBossGroup_array *)0x0) {
      return (int)pWVar2->max_length + -1 <= iVar5;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


