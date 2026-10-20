// RVA 0x5f38c0


float World_Stats_AIStats_BasicAiEatingStatsData__get_EatingRange
                (World_Stats_AIStats_BasicAiEatingStatsData_o *__this,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = World_Stats_AIStats_AAiStatsData__get_IsDaytime
                    ((World_Stats_AIStats_AAiStatsData_o *)__this);
  if (bVar1) {
    return this->_eatingRangeDay;
  }
  return this->_eatingRangeNight;
}


// RVA 0x5f3890


float World_Stats_AIStats_BasicAiEatingStatsData__get_CurrentFoodStickiness
                (World_Stats_AIStats_BasicAiEatingStatsData_o *__this,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = World_Stats_AIStats_AAiStatsData__get_IsDaytime
                    ((World_Stats_AIStats_AAiStatsData_o *)__this);
  if (bVar1) {
    return this->_currentFoodStickinessDay;
  }
  return this->_currentFoodStickinessNight;
}


// RVA 0x5f3860


void World_Stats_AIStats_BasicAiEatingStatsData___ctor
               (World_Stats_AIStats_BasicAiEatingStatsData_o *__this,MethodInfo *method)

{
  MethodInfo *in_R8;
  
  this->CanEat = true;
  this->_eatingRangeDay = 15.0;
  this->_currentFoodStickinessDay = 10.0;
  this->_eatingRangeNight = 15.0;
  this->_currentFoodStickinessNight = 10.0;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


