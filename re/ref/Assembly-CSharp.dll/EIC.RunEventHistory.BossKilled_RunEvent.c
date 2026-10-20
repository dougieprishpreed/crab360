// RVA 0x7f0250


int32_t EIC_RunEventHistory_BossKilled_RunEvent__get_EventType
                  (EIC_RunEventHistory_BossKilled_RunEvent_o *__this,MethodInfo *method)

{
  return 0x51;
}


// RVA 0x7f01b0


void EIC_RunEventHistory_BossKilled_RunEvent___ctor
               (EIC_RunEventHistory_BossKilled_RunEvent_o *__this,int32_t boss,
               System_String_o *lastDamageInstigator,MethodInfo *method)

{
  System_String_o **ppSVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  System_DateTime_o SVar4;
  ulonglong uVar5;
  MethodInfo *method_00;
  bool bVar6;
  System_DateTime_Fields SStackX_8;
  
  method_00 = (MethodInfo *)lastDamageInstigator;
  SStackX_8._dateData = 0;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method_00);
  SStackX_8._dateData = (uint64_t)System_DateTime__get_Now();
  SVar4 = System_DateTime__ToUniversalTime((System_DateTime_o)&SStackX_8);
  ppSVar1 = &this->_LastDamageInstigator_k__BackingField;
  this->super._TimeStamp_k__BackingField.fields._dateData =
       (uint64_t)SVar4.fields._dateData;
  this->_Boss_k__BackingField = boss;
  this->_LastDamageInstigator_k__BackingField = lastDamageInstigator;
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


