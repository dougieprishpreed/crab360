// RVA 0x72f000


void World_Characters_Enemies_General_PreventFleeingIfAttackIsAvailable__ProcessAbility
               (World_Characters_Enemies_General_PreventFleeingIfAttackIsAvailable_o *__this,
               MethodInfo *method)

{
  World_Characters_Enemies_EnemyAttackManager_o *__this_00;
  World_AI_AIDetectionController_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  
  __this_00 = this->_attackManager;
  if (__this_00 != (World_Characters_Enemies_EnemyAttackManager_o *)0x0) {
    bVar3 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__CanUseAttackOfType
                      ((World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)__this_00,
                       this->_linkedAttackSlot);
    pWVar1 = this->_aIDetectionController;
    if (pWVar1 != (World_AI_AIDetectionController_o *)0x0) {
      if (bVar3 != (pWVar1->fields)._preventFleeing) {
        (pWVar1->fields)._preventFleeing = bVar3;
        (pWVar1->fields)._isFleeTargetsDirty = true;
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


