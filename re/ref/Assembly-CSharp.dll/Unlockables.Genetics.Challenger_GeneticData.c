// RVA 0x603a70


float Unlockables_Genetics_Challenger_GeneticData__get_AdditionalDamageToAlphasMultiplier
                (QFSW_QC_UI_DynamicCanvasScaler_o *__this,MethodInfo *method)

{
  return this->_rectMagnification;
}


// RVA 0x615820


float Unlockables_Genetics_Challenger_GeneticData__get_AdditionalAlphaSpawnChancePercentageMultiplier
                (QFSW_QC_UI_DynamicCanvasScaler_o *__this,MethodInfo *method)

{
  return this->_zoomMagnification;
}


// RVA 0x6cb720


void Unlockables_Genetics_Challenger_GeneticData___ctor
               (Unlockables_Genetics_Challenger_GeneticData_o *__this,MethodInfo *method)

{
  World_Evolutions_Affinities_AffinityGrowthDictionary_o *__this_00;
  MethodInfo *in_R8;
  bool bVar1;
  
  bVar1 = cRam0000000184bde67f == '\0';
  this->_additionalDamageToAlphasMultiplier = 1.3;
  this->_additionalAlphaSpawnChancePercentageMultiplier = 1.3;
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


