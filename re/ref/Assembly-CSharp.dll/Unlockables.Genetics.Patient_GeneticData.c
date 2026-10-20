// RVA 0x6dd870


void Unlockables_Genetics_Patient_GeneticData___ctor
               (Unlockables_Genetics_Patient_GeneticData_o *__this,MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *pUVar1;
  World_Evolutions_Affinities_AffinityGrowthDictionary_o *__this_00;
  MethodInfo *in_R8;
  
  this->_chanceToDoubleLevelUp = 0.5;
  pUVar1 = UnityEngine_AnimationCurve__Linear(0.0,1.0,10.0,0.2);
  this->_chanceToDoubleLevelUpAccordingToCurrentLevelMultiplierCurve = pUVar1;
  func_0x00018044ee10(&this->_chanceToDoubleLevelUpAccordingToCurrentLevelMultiplierCurve
                     );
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


