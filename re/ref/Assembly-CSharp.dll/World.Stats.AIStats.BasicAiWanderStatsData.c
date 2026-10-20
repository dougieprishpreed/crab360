// RVA 0x5f3c50


UnityEngine_Vector2_o
World_Stats_AIStats_BasicAiWanderStatsData__get_WanderRange
          (World_Stats_AIStats_BasicAiWanderStatsData_o *__this,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = World_Stats_AIStats_AAiStatsData__get_IsDaytime
                    ((World_Stats_AIStats_AAiStatsData_o *)__this);
  if (bVar1) {
    return (UnityEngine_Vector2_o)this->_wanderRangeDay.fields;
  }
  return (UnityEngine_Vector2_o)this->_wanderRangeNight.fields;
}


// RVA 0x5f3bf0


float World_Stats_AIStats_BasicAiWanderStatsData__get_CharmMaxDistanceFromCharmer
                (World_Stats_AIStats_BasicAiWanderStatsData_o *__this,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = World_Stats_AIStats_AAiStatsData__get_IsDaytime
                    ((World_Stats_AIStats_AAiStatsData_o *)__this);
  if (bVar1) {
    return this->_charmMaxDistanceFromCharmerDay;
  }
  return this->_charmMaxDistanceFromCharmerNight;
}


// RVA 0x5f3c20


float World_Stats_AIStats_BasicAiWanderStatsData__get_CharmReturnToCharmerSafetyProximity
                (World_Stats_AIStats_BasicAiWanderStatsData_o *__this,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = World_Stats_AIStats_AAiStatsData__get_IsDaytime
                    ((World_Stats_AIStats_AAiStatsData_o *)__this);
  if (bVar1) {
    return this->_charmReturnToCharmerSafetyProximityDay;
  }
  return this->_charmReturnToCharmerSafetyProximityNight;
}


// RVA 0x5f3b50


void World_Stats_AIStats_BasicAiWanderStatsData___ctor
               (World_Stats_AIStats_BasicAiWanderStatsData_o *__this,MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *pUVar1;
  MethodInfo *in_R8;
  
  this->CanWander = true;
  pUVar1 = UnityEngine_AnimationCurve__EaseInOut(15.0,1.2,40.0,1.8);
  this->_returnToCharmedOwnerSpeedMultiplierCurve = pUVar1;
  func_0x00018044ee10(&this->_returnToCharmedOwnerSpeedMultiplierCurve);
  this->_wanderRangeDay.fields.x = 10.0;
  this->_wanderRangeDay.fields.y = 15.0;
  this->_charmMaxDistanceFromCharmerDay = 30.0;
  this->_charmReturnToCharmerSafetyProximityDay = 10.0;
  this->_wanderRangeNight.fields.x = 10.0;
  this->_wanderRangeNight.fields.y = 15.0;
  this->_charmMaxDistanceFromCharmerNight = 30.0;
  this->_charmReturnToCharmerSafetyProximityNight = 10.0;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


