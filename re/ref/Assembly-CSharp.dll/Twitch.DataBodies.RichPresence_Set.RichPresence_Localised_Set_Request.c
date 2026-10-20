// RVA 0x5497c0


WwiseObjectReference_o *
Twitch_DataBodies_RichPresence_Set_RichPresence_Localised_Set_Request__get_TitleLocVariables
          (AK_Wwise_Switch_o *__this,MethodInfo *method)

{
  return (WwiseObjectReference_o *)this->WwiseObjectReference;
}


// RVA 0x586eb0


Unity_Services_Core_Configuration_Internal_ICloudProjectId_o *
Twitch_DataBodies_RichPresence_Set_RichPresence_Localised_Set_Request__get_SubtitleLocKeyName
          (Unity_Services_Core_Registration_CorePackageInitializer_o *__this,MethodInfo *method)

{
  return this->_CloudProjectId_k__BackingField;
}


// RVA 0x60ebd0


void Twitch_DataBodies_RichPresence_Set_RichPresence_Localised_Set_Request__set_SubtitleLocKeyName
               (Unity_Services_Core_Registration_CorePackageInitializer_o *__this,
               Unity_Services_Core_Configuration_Internal_ICloudProjectId_o *value,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  Unity_Services_Core_Configuration_Internal_ICloudProjectId_o **ppUVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->_CloudProjectId_k__BackingField = value;
  ppUVar3 = &this->_CloudProjectId_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppUVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x59fcb0


void Twitch_DataBodies_RichPresence_Set_RichPresence_Localised_Set_Request__set_SubtitleLocVariables
               (Unity_Services_Core_Registration_CorePackageInitializer_o *__this,
               Unity_Services_Core_Telemetry_Internal_IDiagnosticsFactory_o *value,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  Unity_Services_Core_Telemetry_Internal_IDiagnosticsFactory_o **ppUVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->_DiagnosticsFactory_k__BackingField = value;
  ppUVar3 = &this->_DiagnosticsFactory_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppUVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x6dec10


void Twitch_DataBodies_RichPresence_Set_RichPresence_Localised_Set_Request___ctor
               (Twitch_DataBodies_RichPresence_Set_RichPresence_Localised_Set_Request_o *__this,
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
  this->super._UniqueId_k__BackingField = (System_String_o *)TVar3.fields.UniqueId;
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


