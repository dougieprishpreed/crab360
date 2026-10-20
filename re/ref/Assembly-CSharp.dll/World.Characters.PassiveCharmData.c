// RVA 0x6ed970


UnityEngine_Vector2_o
World_Characters_PassiveCharmData__get_TimeToOfferPassiveCharmingChanceRange
          (World_Characters_PassiveCharmData_o *__this,MethodInfo *method)

{
  return (UnityEngine_Vector2_o)this->_timeToOfferPassiveCharmingChanceRange.fields;
}


// RVA 0x6ed800


void World_Characters_PassiveCharmData___ctor
               (World_Characters_PassiveCharmData_o *__this,MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *pUVar1;
  MethodInfo *in_R8;
  
  this->_timeRangeBetweenReevaluations.fields.x = 3.0;
  this->_timeRangeBetweenReevaluations.fields.y = 8.0;
  pUVar1 = UnityEngine_AnimationCurve__EaseInOut(0.0,0.1,20.0,0.7);
  this->_socialStatChanceMultiplierCurve = pUVar1;
  func_0x00018044ee10(&this->_socialStatChanceMultiplierCurve,pUVar1);
  this->_alphaChanceMultiplier = 0.6;
  pUVar1 = UnityEngine_AnimationCurve__EaseInOut(0.0,1.0,20.0,0.5);
  this->_distanceScalingChanceMultiplierCurve = pUVar1;
  func_0x00018044ee10(&this->_distanceScalingChanceMultiplierCurve,pUVar1);
  pUVar1 = UnityEngine_AnimationCurve__EaseInOut(0.0,0.0,60.0,1.5);
  this->_pacifistPlaystyleChanceMultiplierCurve = pUVar1;
  func_0x00018044ee10(&this->_pacifistPlaystyleChanceMultiplierCurve,pUVar1);
  pUVar1 = UnityEngine_AnimationCurve__EaseInOut(0.0,1.0,3.0,0.2);
  this->_currentNumCharmedAlliesMultiplierCurve = pUVar1;
  func_0x00018044ee10(&this->_currentNumCharmedAlliesMultiplierCurve,pUVar1);
  pUVar1 = UnityEngine_AnimationCurve__EaseInOut(0.0,0.2,10.0,2.0);
  this->_pityTimerChanceMultiplierCurve = pUVar1;
  func_0x00018044ee10(&this->_pityTimerChanceMultiplierCurve);
  this->_timeToOfferPassiveCharmingChanceRange.fields.x = 5.0;
  this->_timeToOfferPassiveCharmingChanceRange.fields.y = 10.0;
  this->_enemyCharmResistanceAffectOfferDurationMultiplier = 0.2;
  this->_absoluteMinimumChanceToOfferPassiveCharming = 3.0;
  this->_maxNumPassiveCharmsOfferedInASingleEvaluation = 3;
  this->_minTimeBetweenReofferingToSameEnemy = 15.0;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


