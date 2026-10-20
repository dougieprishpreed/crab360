// RVA 0x5f3100


bool Unlockables_Genetics_SpawnOfChaos_GeneticData__get_TriggerHelpingHand
               (NavMeshPlus_Components_NavMeshModifier_o *__this,MethodInfo *method)

{
  return this->m_IgnoreFromBuild;
}


// RVA 0x6df330


void Unlockables_Genetics_SpawnOfChaos_GeneticData___ctor
               (Unlockables_Genetics_SpawnOfChaos_GeneticData_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_WeightedAffectableChaosStat__o *__this_00;
  World_Evolutions_Affinities_AffinityGrowthDictionary_o *__this_01;
  MethodInfo *in_R8;
  
  this->_numBumpsTotal = 0x28;
  this->_maxAllowedBumpsPerStatInAnyDirection = 3;
  this->_triggerHelpingHand = true;
  this->_numBadRollsOverAverageNeededToAddEachExtraPositiveRoll = 2;
  __this_00 = (System_Collections_Generic_List_WeightedAffectableChaosStat__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_List<WeightedAffectableChaosStat>_TypeInfo
                                 );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<WeightedAffectableChaosStat>__ctor__);
  this->_affectableStats = __this_00;
  func_0x00018044ee10(&this->_affectableStats);
  __this_01 = (World_Evolutions_Affinities_AffinityGrowthDictionary_o *)
              func_0x00018044fd60(World_Evolutions_Affinities_AffinityGrowthDictionary_TypeInfo);
  World_Evolutions_Affinities_AffinityGrowthDictionary___ctor(__this_01);
  this->super._startingAffinityModifiers = __this_01;
  func_0x00018044ee10(&this->super._startingAffinityModifiers);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


