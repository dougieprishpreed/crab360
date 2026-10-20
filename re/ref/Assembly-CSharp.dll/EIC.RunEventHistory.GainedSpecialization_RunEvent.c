// RVA 0x7fc720


void EIC_RunEventHistory_GainedSpecialization_RunEvent___ctor
               (EIC_RunEventHistory_GainedSpecialization_RunEvent_o *__this,int32_t evolution,
               int32_t specialization,MethodInfo *method)

{
  System_DateTime_o SVar1;
  int32_t iVar2;
  undefined4 in_register_00000084;
  System_DateTime_Fields SStackX_8;
  
  iVar2 = specialization;
  SStackX_8._dateData = 0;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             (MethodInfo *)CONCAT44(in_register_00000084,iVar2));
  SStackX_8._dateData = (uint64_t)System_DateTime__get_Now();
  SVar1 = System_DateTime__ToUniversalTime((System_DateTime_o)&SStackX_8);
  this->_Evolution_k__BackingField = evolution;
  this->super._TimeStamp_k__BackingField.fields._dateData =
       (uint64_t)SVar1.fields._dateData;
  this->_Specialization_k__BackingField = specialization;
  return;
}


