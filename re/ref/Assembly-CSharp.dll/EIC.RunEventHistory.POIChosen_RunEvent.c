// RVA 0x805e30


void EIC_RunEventHistory_POIChosen_RunEvent___ctor
               (EIC_RunEventHistory_POIChosen_RunEvent_o *__this,int32_t poi,
               World_POIs_APointOfInterestChoiceData_o *choiceData,MethodInfo *method)

{
  System_String_o **ppSVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  System_DateTime_o SVar5;
  ulonglong uVar6;
  World_POIs_APointOfInterestChoiceData_o *method_00;
  bool bVar7;
  System_DateTime_Fields SStackX_8;
  
  method_00 = choiceData;
  SStackX_8._dateData = 0;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             (MethodInfo *)method_00);
  SStackX_8._dateData = (uint64_t)System_DateTime__get_Now();
  SVar5 = System_DateTime__ToUniversalTime((System_DateTime_o)&SStackX_8);
  this->super._TimeStamp_k__BackingField.fields._dateData =
       (uint64_t)SVar5.fields._dateData;
  this->_POI_k__BackingField = poi;
  if (choiceData == (World_POIs_APointOfInterestChoiceData_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  ppSVar1 = &this->_ChoiceName_k__BackingField;
  this->_ChoiceName_k__BackingField = (choiceData->fields)._choiceShortNameForTelemetry;
  if (_DAT_184bfa5b8 != 0) {
    uVar6 = (ulonglong)((uint)((ulonglong)ppSVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
      LOCK();
      bVar7 = uVar3 == *puVar2;
      if (bVar7) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppSVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar7);
  }
  return;
}


