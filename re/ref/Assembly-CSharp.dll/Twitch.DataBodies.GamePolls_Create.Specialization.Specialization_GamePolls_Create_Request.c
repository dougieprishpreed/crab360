// RVA 0x548070


int32_t Twitch_DataBodies_GamePolls_Create_Specialization_Specialization_GamePolls_Create_Request__get_EventType
                  (AK_Wwise_AuxBus_o *__this,MethodInfo *method)

{
  return 1;
}


// RVA 0x6e07b0


void Twitch_DataBodies_GamePolls_Create_Specialization_Specialization_GamePolls_Create_Request___ctor
               (Twitch_DataBodies_GamePolls_Create_Specialization_Specialization_GamePolls_Create_Request_o
                *__this,int32_t controlMode,
               Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *pollEventIdentifier,
               int32_t durationSeconds,
               System_Collections_Generic_List_ESpecializationAbilityId__o *choices,
               bool allowSkipping,MethodInfo *method)

{
  Twitch_DataBodies_GamePolls_Create_Specialization_Specialisation_GamePoll_ChoiceData_array
  **ppTVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  Twitch_DataBodies_GamePolls_Create_Specialization_Specialisation_GamePoll_ChoiceData_array *pTVar5
  ;
  ulonglong uVar6;
  bool bVar7;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_28;
  
  if (cRam0000000184bde63a == '\0') {
    il2cpp_init_metadata(&
                  Method_Twitch_DataBodies_GamePolls_Create_AGamePolls_Create_Request<Specialisation_GamePoll_ChoiceData__Specialisation_GamePoll_ChoiceMetadata>__ctor__
                 );
    il2cpp_init_metadata(&
                  Method_Twitch_DataBodies_GamePolls_Create_AGamePolls_Create_Request<Specialisation_GamePoll_ChoiceData__Specialisation_GamePoll_ChoiceMetadata>_get_Choices__
                 );
    il2cpp_init_metadata(&
                  Method_Twitch_DataBodies_GamePolls_Create_AGamePolls_Create_Request<Specialisation_GamePoll_ChoiceData__Specialisation_GamePoll_ChoiceMetadata>_set_Choices__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<ESpecializationAbilityId>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<ESpecializationAbilityId>_get_Item__);
    il2cpp_init_metadata(&RemoteConfigManager_TypeInfo);
    il2cpp_init_metadata(&
                  Twitch_DataBodies_GamePolls_Create_Specialization_Specialisation_GamePoll_ChoiceData___TypeInfo
                 );
    il2cpp_init_metadata(&
                  Twitch_DataBodies_GamePolls_Create_Specialization_Specialisation_GamePoll_ChoiceData_TypeInfo
                 );
    il2cpp_init_metadata(&
                  Twitch_DataBodies_GamePolls_Create_Specialization_Specialisation_GamePoll_EventMetadata_TypeInfo
                 );
    il2cpp_init_metadata(&
                  Twitch_DataBodies_GamePolls_Create_Specialization_Specialisation_Localised_GamePoll_ChoiceData_TypeInfo
                 );
    cRam0000000184bde63a = '\x01';
  }
  TStack_28.fields._UniqueId_k__BackingField =
       (pollEventIdentifier->fields)._UniqueId_k__BackingField;
  TStack_28.fields._RunId_k__BackingField = (pollEventIdentifier->fields)._RunId_k__BackingField;
  TStack_28.fields._EventId_k__BackingField = (pollEventIdentifier->fields)._EventId_k__BackingField
  ;
  Twitch_DataBodies_GamePolls_Create_AGamePolls_Create_Request<object__object>___ctor
            ((Twitch_DataBodies_GamePolls_Create_AGamePolls_Create_Request_TChoiceData__TChoiceMetadata__o
              *)__this,controlMode,&TStack_28,durationSeconds,
             _Method_Twitch_DataBodies_GamePolls_Create_AGamePolls_Create_Request<Specialisation_GamePoll_ChoiceData__Specialisation_GamePoll_ChoiceMetadata>__ctor__
            );
  if (choices == (System_Collections_Generic_List_ESpecializationAbilityId__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pTVar5 = (Twitch_DataBodies_GamePolls_Create_Specialization_Specialisation_GamePoll_ChoiceData_array
            *)func_0x00018044ee90(Twitch_DataBodies_GamePolls_Create_Specialization_Specialisation_GamePoll_ChoiceData___TypeInfo
                                  ,(choices->fields)._size);
  ppTVar1 = &this->super._Choices_k__BackingField;
  this->super._Choices_k__BackingField = pTVar5;
  if (_DAT_184bfa5b8 != 0) {
    uVar6 = (ulonglong)((uint)((ulonglong)ppTVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
      LOCK();
      bVar7 = uVar3 == *puVar2;
      if (bVar7) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppTVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar7);
  }
  return;
}


