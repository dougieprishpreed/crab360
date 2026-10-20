// RVA 0x641110


void World_Evolutions_DeincentivisedEvolutionsData___ctor
               (World_Evolutions_DeincentivisedEvolutionsData_o *__this,MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *pUVar1;
  MethodInfo *in_R8;
  
  this->_minProgressTimeNeededInARunToCount = 30.0;
  this->_minLevelReachedInARunToCount = 3;
  this->_maxNumberOfLifetimeRunsBeforeSystemIsDisabled = 0xc;
  this->_maxLevelInCurrentRunBeforeSystemIsDisabled = 0xf;
  this->_maxPressureBeforeDisabling = 10;
  this->_maxRecentRunsToTrack = 2;
  pUVar1 = UnityEngine_AnimationCurve__Linear(0.0,1.0,2.0,0.3);
  this->_recentRunVictoryToDeincentivityFactorIncreaseCurve = pUVar1;
  func_0x00018044ee10(&this->_recentRunVictoryToDeincentivityFactorIncreaseCurve,pUVar1);
  pUVar1 = UnityEngine_AnimationCurve__Linear(0.0,0.2,2.0,0.0);
  this->_recentRunLossToDeincentivityFactorIncreaseCurve = pUVar1;
  func_0x00018044ee10(&this->_recentRunLossToDeincentivityFactorIncreaseCurve,pUVar1);
  pUVar1 = UnityEngine_AnimationCurve__Linear(2.0,1.0,12.0,0.0);
  this->_numRunsPlayedLifetimeDFMultiplierCurve = pUVar1;
  func_0x00018044ee10(&this->_numRunsPlayedLifetimeDFMultiplierCurve,pUVar1);
  pUVar1 = UnityEngine_AnimationCurve__Linear(0.0,1.5,15.0,0.0);
  this->_numLevelsInCurrentRunDFMultiplierCurve = pUVar1;
  func_0x00018044ee10(&this->_numLevelsInCurrentRunDFMultiplierCurve,pUVar1);
  pUVar1 = UnityEngine_AnimationCurve__Linear(30.0,1.0,70.0,0.0);
  this->_totalNumberOfEvolutionsDFMultiplierCurve = pUVar1;
  func_0x00018044ee10(&this->_totalNumberOfEvolutionsDFMultiplierCurve);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


