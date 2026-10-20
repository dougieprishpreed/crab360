// RVA 0x7c3920


void Unlockables_Challenges_Harmless_Harmless_ChallengeRuntimeLogic__TriggerOnBeforePlayerSpawned
               (Unlockables_Challenges_Harmless_Harmless_ChallengeRuntimeLogic_o *__this,
               MethodInfo *method)

{
  int32_t item;
  World_Evolutions_Abilities_Attacks_EAttackAbilityId_array *pWVar1;
  System_Collections_Generic_HashSet_EEvolutionAbilityId__o *__this_00;
  code *pcVar2;
  uint uVar3;
  
  if (*(int *)&(World_Evolutions_Abilities_Attacks_EAttackAbilityIdExt_TypeInfo->_2).field_0x1c == 0
     ) {
    func_0x00018044fe60(World_Evolutions_Abilities_Attacks_EAttackAbilityIdExt_TypeInfo);
  }
  pWVar1 = World_Evolutions_Abilities_Attacks_EAttackAbilityIdExt_TypeInfo->static_fields->
           AllAttackEvolutionIds;
  if (pWVar1 != (World_Evolutions_Abilities_Attacks_EAttackAbilityId_array *)0x0) {
    uVar3 = 0;
    do {
      if ((int)pWVar1->max_length <= (int)uVar3) {
        return;
      }
      if ((uint)pWVar1->max_length <= uVar3) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      item = pWVar1->m_Items[(int)uVar3];
      if (item != 0) {
        if (*(int *)&(World_Evolutions_EvolutionChoiceHelper_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(World_Evolutions_EvolutionChoiceHelper_TypeInfo);
        }
        __this_00 = World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields->
                    _blockedEvolutions;
        if (__this_00 == (System_Collections_Generic_HashSet_EEvolutionAbilityId__o *)0x0) break;
        System_Collections_Generic_HashSet<Int32Enum>__System_Collections_Generic_ICollection<T>_Add
                  ((System_Collections_Generic_HashSet_T__o *)__this_00,item,
                   _Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Add__);
      }
      uVar3 = uVar3 + 1;
    } while( true );
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7c3960


void Unlockables_Challenges_Harmless_Harmless_ChallengeRuntimeLogic___ctor
               (Unlockables_Challenges_Harmless_Harmless_ChallengeRuntimeLogic_o *__this,
               MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bdefa3 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_Challenges_AChallengeRuntimeLogic<Harmless_ChallengeData>__ctor__
                 );
    cRam0000000184bdefa3 = '\x01';
  }
  return;
}


