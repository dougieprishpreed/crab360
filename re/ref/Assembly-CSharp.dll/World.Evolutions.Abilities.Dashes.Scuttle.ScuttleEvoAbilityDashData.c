// RVA 0x692e50


void World_Evolutions_Abilities_Dashes_Scuttle_ScuttleEvoAbilityDashData___ctor
               (World_Evolutions_Abilities_Dashes_Scuttle_ScuttleEvoAbilityDashData_o *__this,
               MethodInfo *method)

{
  World_Evolutions_Affinities_AffinityGrowthDictionary_o *__this_00;
  MethodInfo *in_R8;
  
  this->_arthropodCooldownDurationMultiplier = 0.5;
  __this_00 = (World_Evolutions_Affinities_AffinityGrowthDictionary_o *)
              func_0x00018044fd60(World_Evolutions_Affinities_AffinityGrowthDictionary_TypeInfo);
  SerializableDictionary<Int32Enum__AffinityGrowth>___ctor
            ((SerializableDictionary_TKey__TValue__o *)__this_00,
             _Method_SerializableDictionary<EAffinity__AffinityGrowth>__ctor__);
  this->super.super._additionalAffinityGrowths = __this_00;
  func_0x00018044ee10(&this->super.super._additionalAffinityGrowths);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


