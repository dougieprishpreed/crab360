// RVA 0x615800


float Unlockables_Genetics_Lycanthrope_GeneticData__get_NightPlayerStatContributionMultiplierIncrease
                (UnityEngine_Accessibility_AccessibilityManager_NotificationContext_o *__this,
                MethodInfo *method)

{
  return this->_fontScale_k__BackingField;
}


// RVA 0x6d7d00


void Unlockables_Genetics_Lycanthrope_GeneticData___ctor
               (Unlockables_Genetics_Lycanthrope_GeneticData_o *__this,MethodInfo *method)

{
  World_Evolutions_Affinities_AffinityGrowthDictionary_o *__this_00;
  MethodInfo *in_R8;
  bool bVar1;
  
  bVar1 = cRam0000000184bde67f == '\0';
  this->_dayPlayerFoodContributionMultiplierIncrease = 0.5;
  this->_nightPlayerStatInitialMultiplier = 1.5;
  this->_nightPlayerStatContributionMultiplierIncrease = 0.5;
  if (bVar1) {
    il2cpp_init_metadata(&World_Evolutions_Affinities_AffinityGrowthDictionary_TypeInfo);
    cRam0000000184bde67f = '\x01';
  }
  __this_00 = (World_Evolutions_Affinities_AffinityGrowthDictionary_o *)
              func_0x00018044fd60(World_Evolutions_Affinities_AffinityGrowthDictionary_TypeInfo);
  World_Evolutions_Affinities_AffinityGrowthDictionary___ctor(__this_00);
  this->super._startingAffinityModifiers = __this_00;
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


