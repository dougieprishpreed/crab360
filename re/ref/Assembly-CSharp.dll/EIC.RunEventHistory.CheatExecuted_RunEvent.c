// RVA 0x7f2ee0


void EIC_RunEventHistory_CheatExecuted_RunEvent___ctor
               (EIC_RunEventHistory_CheatExecuted_RunEvent_o *__this,System_String_o *cheatCommand,
               MethodInfo *method)

{
  System_String_o **ppSVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  System_DateTime_o SVar4;
  ulonglong uVar5;
  bool bVar6;
  System_DateTime_Fields SStackX_8;
  
  SStackX_8._dateData = 0;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method);
  SStackX_8._dateData = (uint64_t)System_DateTime__get_Now();
  SVar4 = System_DateTime__ToUniversalTime((System_DateTime_o)&SStackX_8);
  ppSVar1 = &this->_CheatCommand_k__BackingField;
  this->super._TimeStamp_k__BackingField.fields._dateData =
       (uint64_t)SVar4.fields._dateData;
  this->_CheatCommand_k__BackingField = cheatCommand;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppSVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppSVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


