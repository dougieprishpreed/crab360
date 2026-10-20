// RVA 0x70d350


void World_Characters_Bosses_Effects_EquipAttack_EnragementEffect__Trigger
               (World_Characters_Bosses_Effects_EquipAttack_EnragementEffect_o *__this,
               World_Characters_Bosses_BossEntity_o *bossEntity,MethodInfo *method)

{
  code *pcVar1;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this_00;
  
  if (this->_affectedAttackSlot == 0) {
    return;
  }
  if ((bossEntity != (World_Characters_Bosses_BossEntity_o *)0x0) &&
     (__this_00 = (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)
                  UnityEngine_Component__GetComponent<object>
                            ((UnityEngine_Component_o *)bossEntity,
                             _Method_UnityEngine_Component_GetComponent<EnemyAttackManager>__),
     __this_00 != (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0)) {
    World_Evolutions_Abilities_Attacks_CharacterAttackManager__EquipAttackToSlot
              (__this_00,this->_attackPrefab,this->_affectedAttackSlot);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


