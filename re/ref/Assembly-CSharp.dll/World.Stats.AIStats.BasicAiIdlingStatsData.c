// RVA 0x5f3b00


UnityEngine_Vector2_o
World_Stats_AIStats_BasicAiIdlingStatsData__get_IdlingTimeBetweenWanders
          (World_Stats_AIStats_BasicAiIdlingStatsData_o *__this,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = World_Stats_AIStats_AAiStatsData__get_IsDaytime
                    ((World_Stats_AIStats_AAiStatsData_o *)__this);
  if (bVar1) {
    return (UnityEngine_Vector2_o)this->_idlingTimeBetweenWandersDay.fields;
  }
  return (UnityEngine_Vector2_o)this->_idlingTimeBetweenWandersNight.fields;
}


// RVA 0x5f3ad0


void World_Stats_AIStats_BasicAiIdlingStatsData___ctor
               (World_Stats_AIStats_BasicAiIdlingStatsData_o *__this,MethodInfo *method)

{
  MethodInfo *in_R8;
  
  this->CanIdleBetweenWanders = true;
  this->_idlingTimeBetweenWandersDay.fields.x = 2.0;
  this->_idlingTimeBetweenWandersDay.fields.y = 5.0;
  this->_idlingTimeBetweenWandersNight.fields.x = 2.0;
  this->_idlingTimeBetweenWandersNight.fields.y = 5.0;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


