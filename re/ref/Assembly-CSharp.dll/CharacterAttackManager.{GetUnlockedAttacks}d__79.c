// RVA 0x6ca220


bool World_Evolutions_Abilities_Attacks_CharacterAttackManager_<GetUnlockedAttacks>d__79__MoveNext
               (World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetUnlockedAttacks_d__79_o
                *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  uint uVar3;
  int32_t abilityId;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *pWVar4;
  World_Evolutions_Abilities_Attacks_EAttackAbilityId_array *pWVar5;
  code *pcVar6;
  bool bVar7;
  char cVar8;
  undefined1 uVar9;
  World_Evolutions_IEvolutionHandler_o *pWVar10;
  int aiStackX_8 [2];
  System_Collections_Generic_KeyValuePair_EAttackAbilityId__int__Fields SStackX_18;
  
  iVar2 = this->__1__state;
  aiStackX_8[0] = 0;
  if (iVar2 != 0) {
    if (iVar2 != 1) {
      return false;
    }
    this->__1__state = -1;
    goto code_r0x0001806ca330;
  }
  pWVar4 = this->__4__this;
  this->__1__state = -1;
  if ((pWVar4 != (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0) &&
     ((pWVar4->fields)._StatCharacter_k__BackingField != (World_Characters_IStatCharacter_o *)0x0))
  {
    pWVar10 = (World_Evolutions_IEvolutionHandler_o *)
              FUN_180003600(2,World_Characters_IVisualStatCharacter_TypeInfo);
    this->_evolutionHandler_5__2 = pWVar10;
    func_0x00018044ee10(&this->_evolutionHandler_5__2,pWVar10);
    if (this->includeNormalAttackSlots == false) {
      bVar7 = true;
    }
    else {
      bVar7 = this->includeUltimateAttackSlots == false;
    }
    this->_needsCheckingForType_5__3 = bVar7;
    if (*(int *)&(World_Evolutions_Abilities_Attacks_EAttackAbilityIdExt_TypeInfo->_2).field_0x1c ==
        0) {
      func_0x00018044fe60(World_Evolutions_Abilities_Attacks_EAttackAbilityIdExt_TypeInfo);
    }
    this->_attackAbilityIds_5__4 =
         World_Evolutions_Abilities_Attacks_EAttackAbilityIdExt_TypeInfo->static_fields->
         AllAttackEvolutionIds;
    func_0x00018044ee10(&this->_attackAbilityIds_5__4);
    this->_i_5__5 = 0;
    while (pWVar5 = this->_attackAbilityIds_5__4,
          pWVar5 != (World_Evolutions_Abilities_Attacks_EAttackAbilityId_array *)0x0) {
      if ((int)pWVar5->max_length <= this->_i_5__5) {
        return false;
      }
      pWVar5 = this->_attackAbilityIds_5__4;
      uVar3 = this->_i_5__5;
      if ((uint)pWVar5->max_length <= uVar3) {
        /*IndexOutOfRange*/ THROW();
        return (bool)uVar9;
      }
      abilityId = pWVar5->m_Items[(int)uVar3];
      if (abilityId != 0) {
        if (this->_needsCheckingForType_5__3 != false) {
          if (*(int *)&(World_Evolutions_Abilities_Attacks_EAttackAbilityIdExt_TypeInfo->_2).
                       field_0x1c == 0) {
            func_0x00018044fe60();
          }
          bVar7 = World_Evolutions_Abilities_Attacks_EAttackAbilityIdExt__IsUltimateAttack
                            (abilityId);
          if (bVar7) {
            bVar7 = this->includeUltimateAttackSlots == false;
          }
          else {
            bVar7 = this->includeNormalAttackSlots == bVar7;
          }
          if (bVar7) goto code_r0x0001806ca330;
        }
        pWVar10 = this->_evolutionHandler_5__2;
        if (pWVar10 == (World_Evolutions_IEvolutionHandler_o *)0x0) break;
        cVar8 = FUN_180004d50(7,World_Evolutions_IEvolutionHandler_TypeInfo,pWVar10,abilityId,
                              aiStackX_8);
        if ((cVar8 != '\0') && (0 < aiStackX_8[0])) {
          SStackX_18.key = 0;
          SStackX_18.value = 0;
          DebugHelpers_ForcedEvolutionPickerData___ctor
                    ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&SStackX_18,abilityId,
                     aiStackX_8[0],
                     _Method_System_Collections_Generic_KeyValuePair<EAttackAbilityId__int>__ctor__)
          ;
          this->__2__current.fields = SStackX_18;
          this->__1__state = 1;
          return true;
        }
      }
code_r0x0001806ca330:
      piVar1 = &this->_i_5__5;
      *piVar1 = *piVar1 + 1;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar9;
}


// RVA 0x6ca4e0


void World_Evolutions_Abilities_Attacks_CharacterAttackManager_<GetUnlockedAttacks>d__79__System_Collections_IEnumerator_Reset
               (World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetUnlockedAttacks_d__79_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Evolutions_Abilities_Attacks_CharacterAttackManager_<GetUnlockedAttacks>d__79_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x6ca520


Il2CppObject *
World_Evolutions_Abilities_Attacks_CharacterAttackManager_<GetUnlockedAttacks>d__79__System_Collections_IEnumerator_get_Current
          (World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetUnlockedAttacks_d__79_o
           *__this,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  System_Collections_Generic_KeyValuePair_EAttackAbilityId__int__Fields aSStackX_8 [4];
  
  aSStackX_8[0] = this->__2__current.fields;
  pIVar1 = (Il2CppObject *)
           func_0x00018044ede0(System_Collections_Generic_KeyValuePair<EAttackAbilityId__int>_TypeInfo
                               ,aSStackX_8);
  return pIVar1;
}


// RVA 0x6ca430


System_Collections_IEnumerator_o *
World_Evolutions_Abilities_Attacks_CharacterAttackManager_<GetUnlockedAttacks>d__79__System_Collections_Generic_IEnumerable<System_Collections_Generic_KeyValuePair<World_Evolutions_Abilities_Attacks_E
          (World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetUnlockedAttacks_d__79_o
           *__this,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  int32_t iVar3;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetUnlockedAttacks_d__79_o *__this_00;
  System_Collections_IEnumerator_o *pSVar4;
  MethodInfo *in_R8;
  
  if (this->__1__state == -2) {
    iVar1 = this->__l__initialThreadId;
    iVar3 = System_Environment__get_CurrentManagedThreadId();
    if (iVar1 == iVar3) {
      this->__1__state = 0;
      __this_00 = __this;
      goto code_r0x0001806ca4b4;
    }
  }
  __this_00 = (World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetUnlockedAttacks_d__79_o
               *)func_0x00018044fd60(
                                    World_Evolutions_Abilities_Attacks_CharacterAttackManager_<GetUnlockedAttacks>d__79_TypeInfo
                                    );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  (__this_00->fields).__1__state = 0;
  iVar3 = System_Environment__get_CurrentManagedThreadId();
  (__this_00->fields).__l__initialThreadId = iVar3;
  (__this_00->fields).__4__this = this->__4__this;
  func_0x00018044ee10(&(__this_00->fields).__4__this);
code_r0x0001806ca4b4:
  if (__this_00 !=
      (World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetUnlockedAttacks_d__79_o *)0x0)
  {
    (__this_00->fields).includeNormalAttackSlots = this->__3__includeNormalAttackSlots;
    (__this_00->fields).includeUltimateAttackSlots =
         this->__3__includeUltimateAttackSlots;
    return (System_Collections_IEnumerator_o *)__this_00;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pSVar4 = (System_Collections_IEnumerator_o *)(*pcVar2)();
  return pSVar4;
}


