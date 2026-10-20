// RVA 0x66da30


void World_Evolutions_EvolutionManager_<>c__DisplayClass14_0__<CoChooseEvolution>g__OnPlayerChoseEvolution_0
               (World_Evolutions_EvolutionManager___c__DisplayClass14_0_o *__this,
               int32_t evolutionMode,World_Evolutions_EvolutionUpgradeData_o *evolution,
               System_String_o *playerId2,MethodInfo *method)

{
  int32_t iVar1;
  World_Evolutions_EvolutionManager_o *pWVar2;
  EvolutionHandler_o *pEVar3;
  World_Characters_PlayerCharacter_o *pWVar4;
  code *pcVar5;
  int32_t iVar6;
  char cVar7;
  World_Evolutions_EvolutionUpgradeData_Fields WStack_18;
  
  iVar6 = (evolution->fields).Rarity;
  iVar1 = (evolution->fields).NumLevels;
  this->evolutionUpgradeData.fields.EvolutionAbilityId =
       (evolution->fields).EvolutionAbilityId;
  this->evolutionUpgradeData.fields.Rarity = iVar6;
  this->evolutionUpgradeData.fields.NumLevels = iVar1;
  this->playerId = playerId2;
  func_0x00018044ee10(&this->playerId,playerId2);
  pWVar2 = this->__4__this;
  this->hasChosen = true;
  if (((pWVar2 != (World_Evolutions_EvolutionManager_o *)0x0) &&
      (pEVar3 = (pWVar2->fields)._currentRequestingPlayerCharacterEvolutionHandler,
      pEVar3 != (EvolutionHandler_o *)0x0)) &&
     (pWVar4 = (pEVar3->fields)._PlayerCharacter_k__BackingField,
     pWVar4 != (World_Characters_PlayerCharacter_o *)0x0)) {
    cVar7 = func_0x000182133030(this->playerId,(pWVar4->fields).super.super.PlayerID,0);
    if (cVar7 != '\0') {
      pWVar2 = this->__4__this;
      if ((pWVar2 == (World_Evolutions_EvolutionManager_o *)0x0) ||
         (pEVar3 = (pWVar2->fields)._currentRequestingPlayerCharacterEvolutionHandler,
         pEVar3 == (EvolutionHandler_o *)0x0)) goto code_r0x00018066daca;
      WStack_18.EvolutionAbilityId = this->evolutionUpgradeData.fields.EvolutionAbilityId
      ;
      WStack_18.Rarity = this->evolutionUpgradeData.fields.Rarity;
      WStack_18.NumLevels = this->evolutionUpgradeData.fields.NumLevels;
      EvolutionHandler__ApplyEvolution
                (pEVar3,(World_Evolutions_EvolutionUpgradeData_o *)&WStack_18,true,(MethodInfo *)0x0
                );
    }
    return;
  }
code_r0x00018066daca:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x66db10


void World_Evolutions_EvolutionManager_<>c__DisplayClass14_0__<CoChooseEvolution>g__OnPlayerSkippedEvolution_1
               (World_Evolutions_EvolutionManager___c__DisplayClass14_0_o *__this,MethodInfo *method
               )

{
  World_Evolutions_EvolutionManager_o *pWVar1;
  EvolutionHandler_o *__this_00;
  code *pcVar2;
  
  pWVar1 = this->__4__this;
  if ((pWVar1 != (World_Evolutions_EvolutionManager_o *)0x0) &&
     (__this_00 = (pWVar1->fields)._currentRequestingPlayerCharacterEvolutionHandler,
     __this_00 != (EvolutionHandler_o *)0x0)) {
    EvolutionHandler__IncreasePlayerEvolutionLevel(__this_00);
    this->hasSkipped = true;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x66dad0


void World_Evolutions_EvolutionManager_<>c__DisplayClass14_0__<CoChooseEvolution>g__OnPlayerPickedSpecialization_2
               (World_Evolutions_EvolutionManager___c__DisplayClass14_0_o *__this,
               int32_t evolutionAbilityId,int32_t specializationAbilityId,MethodInfo *method)

{
  World_Evolutions_EvolutionManager_o *pWVar1;
  EvolutionHandler_o *__this_00;
  code *pcVar2;
  
  pWVar1 = this->__4__this;
  if ((pWVar1 != (World_Evolutions_EvolutionManager_o *)0x0) &&
     (__this_00 = (pWVar1->fields)._currentRequestingPlayerCharacterEvolutionHandler,
     __this_00 != (EvolutionHandler_o *)0x0)) {
    EvolutionHandler__ApplySpecialization
              (__this_00,evolutionAbilityId,specializationAbilityId);
    this->hasChosen = true;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


