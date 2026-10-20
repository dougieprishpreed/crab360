// RVA 0x698cf0


void General_RarityMapping_<GetEnumerableItems>d__7<FloatDataWrapper>___ctor
               (World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetUnlockedAttacks_d__79_o
                *__this,int32_t __1__state,MethodInfo *method)

{
  int32_t iVar1;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method);
  this->__1__state = __1__state;
  iVar1 = System_Environment__get_CurrentManagedThreadId();
  this->__l__initialThreadId = iVar1;
  return;
}


// RVA 0x6989f0


bool World_Evolutions_Abilities_Dashes_CharacterDashManager_<GetUnlockedDashes>d__30__MoveNext
               (World_Evolutions_Abilities_Dashes_CharacterDashManager__GetUnlockedDashes_d__30_o
                *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  uint uVar3;
  int32_t tileX;
  World_Evolutions_Abilities_Dashes_CharacterDashManager_o *pWVar4;
  World_Evolutions_Abilities_Dashes_EDashAbilityId_array *pWVar5;
  code *pcVar6;
  char cVar7;
  undefined1 uVar8;
  World_Evolutions_IEvolutionHandler_o *pWVar9;
  int aiStackX_8 [2];
  System_Collections_Generic_KeyValuePair_EDashAbilityId__int__Fields SStackX_18;
  
  iVar2 = this->__1__state;
  aiStackX_8[0] = 0;
  if (iVar2 != 0) {
    if (iVar2 != 1) {
      return false;
    }
    this->__1__state = -1;
    goto code_r0x000180698af0;
  }
  pWVar4 = this->__4__this;
  this->__1__state = -1;
  if ((pWVar4 != (World_Evolutions_Abilities_Dashes_CharacterDashManager_o *)0x0) &&
     ((pWVar4->fields)._StatCharacter_k__BackingField != (World_Characters_IStatCharacter_o *)0x0))
  {
    pWVar9 = (World_Evolutions_IEvolutionHandler_o *)
             FUN_180003600(2,World_Characters_IVisualStatCharacter_TypeInfo);
    this->_evolutionHandler_5__2 = pWVar9;
    func_0x00018044ee10(&this->_evolutionHandler_5__2,pWVar9);
    if (*(int *)&(World_Evolutions_Abilities_Dashes_EDashAbilityIdExt_TypeInfo->_2).field_0x1c == 0)
    {
      func_0x00018044fe60(World_Evolutions_Abilities_Dashes_EDashAbilityIdExt_TypeInfo);
    }
    this->_dashAbilityIds_5__3 =
         World_Evolutions_Abilities_Dashes_EDashAbilityIdExt_TypeInfo->static_fields->
         AllDashEvolutionIds;
    func_0x00018044ee10(&this->_dashAbilityIds_5__3);
    this->_i_5__4 = 0;
    while (pWVar5 = this->_dashAbilityIds_5__3,
          pWVar5 != (World_Evolutions_Abilities_Dashes_EDashAbilityId_array *)0x0) {
      if ((int)pWVar5->max_length <= this->_i_5__4) {
        return false;
      }
      pWVar5 = this->_dashAbilityIds_5__3;
      uVar3 = this->_i_5__4;
      if ((uint)pWVar5->max_length <= uVar3) {
        /*IndexOutOfRange*/ THROW();
        return (bool)uVar8;
      }
      tileX = pWVar5->m_Items[(int)uVar3];
      if (tileX != 0) {
        pWVar9 = this->_evolutionHandler_5__2;
        if (pWVar9 == (World_Evolutions_IEvolutionHandler_o *)0x0) break;
        cVar7 = FUN_180004d50(7,World_Evolutions_IEvolutionHandler_TypeInfo,pWVar9,tileX,aiStackX_8)
        ;
        if ((cVar7 != '\0') && (0 < aiStackX_8[0])) {
          SStackX_18.key = 0;
          SStackX_18.value = 0;
          DebugHelpers_ForcedEvolutionPickerData___ctor
                    ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&SStackX_18,tileX,aiStackX_8[0],
                     _Method_System_Collections_Generic_KeyValuePair<EDashAbilityId__int>__ctor__);
          this->__2__current.fields = SStackX_18;
          this->__1__state = 1;
          return true;
        }
      }
code_r0x000180698af0:
      piVar1 = &this->_i_5__4;
      *piVar1 = *piVar1 + 1;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar8;
}


// RVA 0x698c60


void World_Evolutions_Abilities_Dashes_CharacterDashManager_<GetUnlockedDashes>d__30__System_Collections_IEnumerator_Reset
               (World_Evolutions_Abilities_Dashes_CharacterDashManager__GetUnlockedDashes_d__30_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Evolutions_Abilities_Dashes_CharacterDashManager_<GetUnlockedDashes>d__30_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x698ca0


Il2CppObject *
World_Evolutions_Abilities_Dashes_CharacterDashManager_<GetUnlockedDashes>d__30__System_Collections_IEnumerator_get_Current
          (World_Evolutions_Abilities_Dashes_CharacterDashManager__GetUnlockedDashes_d__30_o *__this
          ,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  System_Collections_Generic_KeyValuePair_EDashAbilityId__int__Fields aSStackX_8 [4];
  
  aSStackX_8[0] = this->__2__current.fields;
  pIVar1 = (Il2CppObject *)
           func_0x00018044ede0(System_Collections_Generic_KeyValuePair<EDashAbilityId__int>_TypeInfo
                               ,aSStackX_8);
  return pIVar1;
}


// RVA 0x698bb0


System_Collections_IEnumerator_o *
World_Evolutions_Abilities_Dashes_CharacterDashManager_<GetUnlockedDashes>d__30__System_Collections_Generic_IEnumerable<System_Collections_Generic_KeyValuePair<World_Evolutions_Abilities_Dashes_EDashA
          (World_Evolutions_Abilities_Dashes_CharacterDashManager__GetUnlockedDashes_d__30_o *__this
          ,MethodInfo *method)

{
  int iVar1;
  int32_t iVar2;
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  if (this->__1__state == -2) {
    iVar1 = this->__l__initialThreadId;
    iVar2 = System_Environment__get_CurrentManagedThreadId();
    if (iVar1 == iVar2) {
      this->__1__state = 0;
      return (System_Collections_IEnumerator_o *)__this;
    }
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_Evolutions_Abilities_Dashes_CharacterDashManager_<GetUnlockedDashes>d__30_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  iVar2 = System_Environment__get_CurrentManagedThreadId();
  *(int32_t *)((longlong)&__this_00[1].monitor + 4) = iVar2;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)this->__4__this;
  func_0x00018044ee10(__this_00 + 2);
  return __this_00;
}


