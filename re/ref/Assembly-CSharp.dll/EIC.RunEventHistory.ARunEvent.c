// RVA 0x76d780


void EIC_RunEventHistory_ARunEvent__set_TimeStamp
               (UnityEngine_InputForUI_NavigationEvent_o *__this,
               Unity_IntegerTime_DiscreteTime_o value,MethodInfo *method)

{
  this->_timestamp_k__BackingField.fields.Value = (int64_t)value.fields.Value;
  return;
}


// RVA 0x7ef240


void EIC_RunEventHistory_ARunEvent___ctor
               (EIC_RunEventHistory_SkippedSplicing_RunEvent_o *__this,MethodInfo *method)

{
  System_DateTime_o SVar1;
  MethodInfo *in_R8;
  System_DateTime_Fields SStackX_8;
  
  SStackX_8._dateData = 0;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  SStackX_8._dateData = (uint64_t)System_DateTime__get_Now();
  SVar1 = System_DateTime__ToUniversalTime((System_DateTime_o)&SStackX_8);
  this->super._TimeStamp_k__BackingField.fields._dateData =
       (uint64_t)SVar1.fields._dateData;
  return;
}


