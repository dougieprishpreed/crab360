// RVA 0x85d1c0


World_UI_Codex_AchievementsSectionsInfoHolder_o *
World_UI_Codex_AchievementsSectionsInfoHolder__get_Instance(MethodInfo *method)

{
  code *pcVar1;
  GlobalGameDataHolder_o *pGVar2;
  World_UI_Codex_AchievementsSectionsInfoHolder_o *pWVar3;
  
  pGVar2 = GlobalGameDataHolder__get_Instance();
  if (pGVar2 != (GlobalGameDataHolder_o *)0x0) {
    return (pGVar2->fields)._achievementsSectionsInfoHolder;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pWVar3 = (World_UI_Codex_AchievementsSectionsInfoHolder_o *)(*pcVar1)();
  return pWVar3;
}


// RVA 0x85d130


void World_UI_Codex_AchievementsSectionsInfoHolder___ctor
               (World_UI_Codex_AchievementsSectionsInfoHolder_o *__this,MethodInfo *method)

{
  World_UI_Codex_AchievementsSectionsInfoHolder_AchievementsSectionsInfoMappings_o *__this_00;
  MethodInfo *in_R8;
  
  if (cRam0000000184bdf696 == '\0') {
    il2cpp_init_metadata(&
                  World_UI_Codex_AchievementsSectionsInfoHolder_AchievementsSectionsInfoMappings_TypeInfo
                 );
    cRam0000000184bdf696 = '\x01';
  }
  __this_00 = (World_UI_Codex_AchievementsSectionsInfoHolder_AchievementsSectionsInfoMappings_o *)
              func_0x00018044fd60(
                                 World_UI_Codex_AchievementsSectionsInfoHolder_AchievementsSectionsInfoMappings_TypeInfo
                                 );
  if (cRam0000000184bdf697 == '\0') {
    il2cpp_init_metadata(&
                  Method_SerializableDictionary<EAchievementCategory__AchievementsSectionInfoEntry>__ctor__
                 );
    cRam0000000184bdf697 = '\x01';
  }
  SerializableDictionary<Int32Enum__AffinityGrowth>___ctor
            ((SerializableDictionary_TKey__TValue__o *)__this_00,
             _Method_SerializableDictionary<EAchievementCategory__AchievementsSectionInfoEntry>__ctor__
            );
  this->_achievementsSectionsMappings = __this_00;
  func_0x00018044ee10(&this->_achievementsSectionsMappings);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


