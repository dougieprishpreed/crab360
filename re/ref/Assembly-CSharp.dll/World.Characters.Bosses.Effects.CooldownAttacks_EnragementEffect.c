// RVA 0x700680


void World_Characters_Bosses_Effects_CooldownAttacks_EnragementEffect__Trigger
               (World_Characters_Bosses_Effects_CooldownAttacks_EnragementEffect_o *__this,
               World_Characters_Bosses_BossEntity_o *bossEntity,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this_00;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWStackX_10;
  
  if (bossEntity != (World_Characters_Bosses_BossEntity_o *)0x0) {
    __this_00 = (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)
                UnityEngine_Component__GetComponent<object>
                          ((UnityEngine_Component_o *)bossEntity,
                           _Method_UnityEngine_Component_GetComponent<EnemyAttackManager>__);
    if (this->_affectPrimaryAttack != false) {
      pWStackX_10 = (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0;
      if (__this_00 == (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      bVar2 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__TryGetAttackInSlot
                        (__this_00,1,&pWStackX_10);
      if ((bVar2) && (*(int *)&__this_00[1].monitor != 1)) {
        World_Evolutions_Abilities_Attacks_CharacterAttackManager__ResetCooldown
                  (__this_00,pWStackX_10,0.01,0.0,false);
      }
    }
    if (this->_affectSecondaryAttack != false) {
      pWStackX_10 = (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0;
      if (__this_00 == (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      bVar2 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__TryGetAttackInSlot
                        (__this_00,2,&pWStackX_10);
      if ((bVar2) && (*(int *)&__this_00[1].monitor != 2)) {
        World_Evolutions_Abilities_Attacks_CharacterAttackManager__ResetCooldown
                  (__this_00,pWStackX_10,0.01,0.0,false);
      }
    }
    if (this->_affectTertiaryAttack != false) {
      pWStackX_10 = (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0;
      if (__this_00 == (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      bVar2 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__TryGetAttackInSlot
                        (__this_00,3,&pWStackX_10);
      if ((bVar2) && (*(int *)&__this_00[1].monitor != 3)) {
        World_Evolutions_Abilities_Attacks_CharacterAttackManager__ResetCooldown
                  (__this_00,pWStackX_10,0.01,0.0,false);
      }
    }
    if (this->_affectQuaternaryAttack != false) {
      pWStackX_10 = (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0;
      if (__this_00 == (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      bVar2 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__TryGetAttackInSlot
                        (__this_00,4,&pWStackX_10);
      if ((bVar2) && (*(int *)&__this_00[1].monitor != 4)) {
        World_Evolutions_Abilities_Attacks_CharacterAttackManager__ResetCooldown
                  (__this_00,pWStackX_10,0.01,0.0,false);
      }
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x700860


void World_Characters_Bosses_Effects_CooldownAttacks_EnragementEffect__TryCooldownAttack
               (World_Characters_Bosses_Effects_CooldownAttacks_EnragementEffect_o *__this,
               World_Characters_Enemies_EnemyAttackManager_o *attackManager,int32_t attackSlot,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *apWStackX_10 [3];
  
  apWStackX_10[0] = (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0;
  if (attackManager != (World_Characters_Enemies_EnemyAttackManager_o *)0x0) {
    bVar2 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__TryGetAttackInSlot
                      ((World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)attackManager,
                       attackSlot,apWStackX_10);
    if ((bVar2) && ((attackManager->fields)._CurrentAttackInProgress_k__BackingField != attackSlot))
    {
      World_Evolutions_Abilities_Attacks_CharacterAttackManager__ResetCooldown
                ((World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)attackManager,
                 apWStackX_10[0],0.01,0.0,false);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7008e0


void World_Characters_Bosses_Effects_CooldownAttacks_EnragementEffect___ctor
               (World_Characters_Bosses_Effects_CooldownAttacks_EnragementEffect_o *__this,
               MethodInfo *method)

{
  this->_affectPrimaryAttack = true;
  this->_affectSecondaryAttack = true;
  this->_affectTertiaryAttack = true;
  this->_affectQuaternaryAttack = true;
  return;
}


