// RVA 0x6e4930


bool Unlockables_UnlockRequirements_WitnessAllEnemies_UnlockableRequirement__IsRequirementMet
               (Unlockables_UnlockRequirements_WitnessAllEnemies_UnlockableRequirement_o *__this,
               int32_t progress,MethodInfo *method)

{
  int32_t iVar1;
  int32_t aiStackX_20 [2];
  
  aiStackX_20[0] = 0;
  iVar1 = Unlockables_UnlockRequirements_WitnessAllEnemies_UnlockableRequirement__GetNumEnemiesSeen
                    (__this,aiStackX_20);
  return aiStackX_20[0] <= iVar1;
}


// RVA 0x6e4900


int32_t Unlockables_UnlockRequirements_WitnessAllEnemies_UnlockableRequirement__GetProgressNeeded
                  (Unlockables_UnlockRequirements_WitnessAllEnemies_UnlockableRequirement_o *__this,
                  MethodInfo *method)

{
  int32_t aiStackX_18 [4];
  
  aiStackX_18[0] = 0;
  Unlockables_UnlockRequirements_WitnessAllEnemies_UnlockableRequirement__GetNumEnemiesSeen
            (__this,aiStackX_18);
  return aiStackX_18[0];
}


// RVA 0x6e47a0


int32_t Unlockables_UnlockRequirements_WitnessAllEnemies_UnlockableRequirement__GetNumEnemiesSeen
                  (Unlockables_UnlockRequirements_WitnessAllEnemies_UnlockableRequirement_o *__this,
                  int32_t *allEnemies,MethodInfo *method)

{
  SaveSystem_CodexSaveDataSnapshot_o *__this_00;
  World_Characters_Enemies_EEnemyArchetype_array *pWVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  SaveSystem_SaveManager_o *pSVar5;
  World_MapGeneration_EnemyLoadouts_EnemyMappings_o *__this_01;
  uint uVar6;
  System_Nullable_EEnemyShinyState__Fields SVar7;
  System_Nullable_EEnemyShinyState__Fields SVar8;
  System_Nullable_EEnemyShinyState__Fields SVar9;
  World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *pWStackX_10;
  System_Nullable_EEnemyShinyState__Fields SStackX_20;
  
  SVar9.hasValue = false;
  SVar9._1_3_ = 0;
  SVar9.value = 0;
  pWStackX_10 = (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0;
  *allEnemies = 0;
  pSVar5 = SaveSystem_SaveManager__get_Instance();
  if (pSVar5 != (SaveSystem_SaveManager_o *)0x0) {
    __this_00 = (pSVar5->fields)._CurrentCodexSaveData_k__BackingField;
    pWVar1 = this->_enemyArchetypes;
    SVar7 = SVar9;
    SVar8 = SVar9;
    while (pWVar1 != (World_Characters_Enemies_EEnemyArchetype_array *)0x0) {
      uVar6 = SVar7._0_4_;
      if ((int)pWVar1->max_length <= (int)uVar6) {
        return SVar8._0_4_;
      }
      pWVar1 = this->_enemyArchetypes;
      if (pWVar1 == (World_Characters_Enemies_EEnemyArchetype_array *)0x0) break;
      if ((uint)pWVar1->max_length <= uVar6) {
        /*IndexOutOfRange*/ THROW();
        return iVar4;
      }
      iVar4 = pWVar1->m_Items[(int)uVar6];
      if (iVar4 != 0) {
        __this_01 = World_MapGeneration_EnemyLoadouts_EnemyMappings__get_Instance()
        ;
        if (__this_01 == (World_MapGeneration_EnemyLoadouts_EnemyMappings_o *)0x0) break;
        bVar3 = World_MapGeneration_EnemyLoadouts_EnemyMappings__TryGetEnemyLoadout
                          (__this_01,iVar4,&pWStackX_10);
        if (bVar3) {
          if (pWStackX_10 == (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0) break;
          if ((pWStackX_10->fields)._isHiddenInCodex == false) {
            SVar7 = SVar9;
            if (this->_shinyState == 1) {
              SStackX_20.hasValue = false;
              SStackX_20._1_3_ = 0;
              SStackX_20.value = 0;
              System_Nullable<EventToken>___ctor
                        ((Unity_Cinemachine_PrioritySettings_o)&SStackX_20,1,
                         _Method_System_Nullable<EEnemyShinyState>__ctor__);
              SVar7 = SStackX_20;
            }
            if (__this_00 == (SaveSystem_CodexSaveDataSnapshot_o *)0x0) break;
            bVar3 = SaveSystem_CodexSaveDataSnapshot__HasSeenEnemy
                              (__this_00,iVar4,(System_Nullable_EEnemyShinyState__o)SVar7);
            SVar8._0_4_ = (SVar8._0_4_ + 1) - (uint)!bVar3;
            SVar8.value = 0;
            *allEnemies = *allEnemies + 1;
          }
        }
      }
      SVar7._0_4_ = uVar6 + 1;
      SVar7.value = 0;
      pWVar1 = this->_enemyArchetypes;
    }
  }
  /*NullRef*/ THROW();
  return iVar4;
}


// RVA 0x6e4960


void Unlockables_UnlockRequirements_WitnessAllEnemies_UnlockableRequirement___ctor
               (Unlockables_UnlockRequirements_WitnessAllEnemies_UnlockableRequirement_o *__this,
               MethodInfo *method)

{
  if (*(int *)&(World_Characters_Enemies_EEnemyArchetypeExt_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Characters_Enemies_EEnemyArchetypeExt_TypeInfo);
  }
  this->_enemyArchetypes =
       World_Characters_Enemies_EEnemyArchetypeExt_TypeInfo->static_fields->AllEnemyArchetypes;
  func_0x00018044ee10(&this->_enemyArchetypes);
  return;
}


