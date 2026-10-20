// RVA 0x7f03a0


int32_t EIC_RunEventHistory_BossSurvived_RunEvent__get_EventType
                  (EIC_RunEventHistory_BossSurvived_RunEvent_o *__this,MethodInfo *method)

{
  return 0x52;
}


// RVA 0x7f0320


void EIC_RunEventHistory_BossSurvived_RunEvent___ctor
               (EIC_RunEventHistory_UnlockedGenetic_RunEvent_o *__this,int32_t genetic,
               MethodInfo *method)

{
  System_DateTime_o SVar1;
  System_DateTime_Fields SStackX_8;
  
  SStackX_8._dateData = 0;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method);
  SStackX_8._dateData = (uint64_t)System_DateTime__get_Now();
  SVar1 = System_DateTime__ToUniversalTime((System_DateTime_o)&SStackX_8);
  this->super._TimeStamp_k__BackingField.fields._dateData =
       (uint64_t)SVar1.fields._dateData;
  this->_Genetic_k__BackingField = genetic;
  return;
}


