// RVA 0x66dc40


float World_Evolutions_Abilities_AEvolutionAbilityData__ScaleValueByRarity
                (World_Evolutions_Abilities_AEvolutionAbilityData_o *__this,
                World_Evolutions_StatOverrides_AStatRarityOverride_o *statOverrides,
                int32_t evolutionRarity,
                World_Evolutions_EvolutionAbilityIdInformationEntry_o
                *evolutionAbilityIdInformationEntry,MethodInfo *method)

{
  code *pcVar1;
  int rarity;
  float fVar2;
  float fVar3;
  
  if ((evolutionAbilityIdInformationEntry !=
       (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0) &&
     (rarity = World_Evolutions_EvolutionAbilityIdInformationEntry__get_MinRarity
                         (evolutionAbilityIdInformationEntry),
     statOverrides != (World_Evolutions_StatOverrides_AStatRarityOverride_o *)0x0)) {
    fVar2 = (float)(*(code *)statOverrides->klass[1]._1.image)
                             (statOverrides,statOverrides->klass[1]._1.gc_desc);
    while (rarity = rarity + 1, rarity <= evolutionRarity) {
      fVar3 = World_Evolutions_StatOverrides_AStatRarityOverride__GetStatRarityMultiplier
                        (statOverrides,rarity);
      fVar2 = fVar2 * fVar3;
    }
    return fVar2;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  fVar2 = (float)(*pcVar1)();
  return fVar2;
}


// RVA 0x66dcd0


float World_Evolutions_Abilities_AEvolutionAbilityData__ScaleValueByRarity
                (World_Evolutions_Abilities_AEvolutionAbilityData_o *__this,
                World_Evolutions_StatOverrides_AStatRarityOverride_o *statOverrides,
                int32_t evolutionRarity,int32_t minRarity,MethodInfo *method)

{
  code *pcVar1;
  int rarity;
  float fVar2;
  float fVar3;
  
  if (statOverrides == (World_Evolutions_StatOverrides_AStatRarityOverride_o *)0x0) {
    FUN_18044fdc0();
    pcVar1 = (code *)swi(3);
    fVar2 = (float)(*pcVar1)();
    return fVar2;
  }
  fVar2 = (float)(*(code *)statOverrides->klass[1]._1.image)
                           (statOverrides,statOverrides->klass[1]._1.gc_desc);
  for (rarity = minRarity + 1; rarity <= evolutionRarity; rarity = rarity + 1) {
    fVar3 = World_Evolutions_StatOverrides_AStatRarityOverride__GetStatRarityMultiplier
                      (statOverrides,rarity);
    fVar2 = fVar2 * fVar3;
  }
  return fVar2;
}


// RVA 0x66dd50


void World_Evolutions_Abilities_AEvolutionAbilityData___ctor
               (World_Evolutions_Abilities_Passive_APassiveEvolutionAbilityData_o *__this,
               MethodInfo *method)

{
  World_Evolutions_Affinities_AffinityGrowthDictionary_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (World_Evolutions_Affinities_AffinityGrowthDictionary_o *)
              func_0x00018044fd60(World_Evolutions_Affinities_AffinityGrowthDictionary_TypeInfo);
  SerializableDictionary<Int32Enum__AffinityGrowth>___ctor
            ((SerializableDictionary_TKey__TValue__o *)__this_00,
             _Method_SerializableDictionary<EAffinity__AffinityGrowth>__ctor__);
  this->super._additionalAffinityGrowths = __this_00;
  func_0x00018044ee10(&this->super._additionalAffinityGrowths);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


