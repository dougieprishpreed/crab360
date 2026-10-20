// RVA 0x6dd1e0


void Twitch_DataBodies_GamePolls_Create_POI_POI_GamePoll_ChoiceData___ctor
               (Twitch_DataBodies_GamePolls_Create_POI_POI_GamePoll_ChoiceData_o *__this,
               World_POIs_APointOfInterestChoiceData_o *poiChoiceData,MethodInfo *method)

{
  Twitch_DataBodies_GamePolls_Create_POI_POI_GamePoll_ChoiceMetadata_o **ppTVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_00;
  ulonglong uVar4;
  bool bVar5;
  
  if (cRam0000000184bde640 == '\0') {
    il2cpp_init_metadata(&
                  Method_Twitch_DataBodies_GamePolls_Create_AGamePollChoiceData<POI_GamePoll_ChoiceMetadata>__ctor__
                 );
    il2cpp_init_metadata(&
                  Method_Twitch_DataBodies_GamePolls_Create_AGamePollChoiceData<POI_GamePoll_ChoiceMetadata>_set_ChoiceId__
                 );
    il2cpp_init_metadata(&
                  Method_Twitch_DataBodies_GamePolls_Create_AGamePollChoiceData<POI_GamePoll_ChoiceMetadata>_set_Metadata__
                 );
    il2cpp_init_metadata(&
                  Method_Twitch_DataBodies_GamePolls_Create_AGamePollChoiceData<POI_GamePoll_ChoiceMetadata>_set_TitleRaw__
                 );
    il2cpp_init_metadata(&Twitch_DataBodies_GamePolls_Create_POI_POI_GamePoll_ChoiceMetadata_TypeInfo);
    cRam0000000184bde640 = '\x01';
  }
  ExampleSceneManagerController_<>c___ctor
            ((Unity_Services_Core_Environments_Internal_Environments_o *)__this,
             _Method_Twitch_DataBodies_GamePolls_Create_AGamePollChoiceData<POI_GamePoll_ChoiceMetadata>__ctor__
            );
  __this_00 = (System_Configuration_ConfigurationCollectionAttribute_o *)
              func_0x00018044fd60(
                                 Twitch_DataBodies_GamePolls_Create_POI_POI_GamePoll_ChoiceMetadata_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this_00,(System_Type_o *)0x0,method);
  ppTVar1 = &this->super._Metadata_k__BackingField;
  this->super._Metadata_k__BackingField =
       (Twitch_DataBodies_GamePolls_Create_POI_POI_GamePoll_ChoiceMetadata_o *)__this_00;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppTVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar2;
      if (bVar5) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppTVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


