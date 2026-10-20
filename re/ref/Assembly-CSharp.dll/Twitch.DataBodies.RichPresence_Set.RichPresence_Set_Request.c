// RVA 0x6ded10


void Twitch_DataBodies_RichPresence_Set_RichPresence_Set_Request___ctor
               (Twitch_DataBodies_RichPresence_Set_RichPresence_Set_Request_o *__this,
               Twitch_LocalizationSupport_LocalizedDataBlob_o *localizedDataBlob,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  Twitch_UUID7_o TVar3;
  ulonglong uVar4;
  bool bVar5;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method);
  TVar3 = Twitch_UUID7__Generate();
  this->_UniqueId_k__BackingField = (System_String_o *)TVar3.fields.UniqueId;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)&__this->fields >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)&__this->fields >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


