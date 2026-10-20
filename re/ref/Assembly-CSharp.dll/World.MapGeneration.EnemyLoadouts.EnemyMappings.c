// RVA 0x643510


World_MapGeneration_EnemyLoadouts_EnemyMappings_o *
World_MapGeneration_EnemyLoadouts_EnemyMappings__get_Instance(MethodInfo *method)

{
  code *pcVar1;
  GlobalGameDataHolder_o *pGVar2;
  World_MapGeneration_EnemyLoadouts_EnemyMappings_o *pWVar3;
  
  pGVar2 = GlobalGameDataHolder__get_Instance();
  if (pGVar2 != (GlobalGameDataHolder_o *)0x0) {
    return (pGVar2->fields)._enemyMappings;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pWVar3 = (World_MapGeneration_EnemyLoadouts_EnemyMappings_o *)(*pcVar1)();
  return pWVar3;
}


// RVA 0x643400


bool World_MapGeneration_EnemyLoadouts_EnemyMappings__TryGetEnemyLoadout
               (World_MapGeneration_EnemyLoadouts_EnemyMappings_o *__this,int32_t archetype,
               World_MapGeneration_EnemyLoadouts_EnemyLoadout_o **loadout,MethodInfo *method)

{
  World_MapGeneration_EnemyLoadouts_EnemyMappings_DictionaryEEnemyArchetypeToItemMapping_o
  *__this_00;
  code *pcVar1;
  bool bVar2;
  
  if (DAT_184bde0a3 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEnemyArchetype__EnemyLoadout>_TryGetValue__
                 );
    DAT_184bde0a3 = '\x01';
  }
  __this_00 = this->_enemyMappings;
  if (__this_00 !=
      (World_MapGeneration_EnemyLoadouts_EnemyMappings_DictionaryEEnemyArchetypeToItemMapping_o *)
      0x0) {
    bVar2 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,archetype,
                       (Il2CppObject **)loadout,
                       _Method_System_Collections_Generic_Dictionary<EEnemyArchetype__EnemyLoadout>_TryGetValue__
                      );
    if (!bVar2) {
      return bVar2;
    }
    return *loadout != (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  bVar2 = (bool)(*pcVar1)();
  return bVar2;
}


// RVA 0x643480


void World_MapGeneration_EnemyLoadouts_EnemyMappings___ctor
               (World_MapGeneration_EnemyLoadouts_EnemyMappings_o *__this,MethodInfo *method)

{
  World_MapGeneration_EnemyLoadouts_EnemyMappings_DictionaryEEnemyArchetypeToItemMapping_o
  *__this_00;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde0a4 == '\0') {
    il2cpp_init_metadata(&
                  World_MapGeneration_EnemyLoadouts_EnemyMappings_DictionaryEEnemyArchetypeToItemMapping_TypeInfo
                 );
    cRam0000000184bde0a4 = '\x01';
  }
  __this_00 = (World_MapGeneration_EnemyLoadouts_EnemyMappings_DictionaryEEnemyArchetypeToItemMapping_o
               *)func_0x00018044fd60(
                                    World_MapGeneration_EnemyLoadouts_EnemyMappings_DictionaryEEnemyArchetypeToItemMapping_TypeInfo
                                    );
  SerializableDictionary<Int32Enum__AffinityGrowth>___ctor
            ((SerializableDictionary_TKey__TValue__o *)__this_00,
             _Method_SerializableDictionary<EEnemyArchetype__EnemyLoadout>__ctor__);
  this->_enemyMappings = __this_00;
  func_0x00018044ee10(&this->_enemyMappings);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


