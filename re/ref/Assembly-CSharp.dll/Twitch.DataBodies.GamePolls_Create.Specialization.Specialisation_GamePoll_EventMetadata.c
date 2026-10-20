// RVA 0x6e05e0


void Twitch_DataBodies_GamePolls_Create_Specialization_Specialisation_GamePoll_EventMetadata___ctor
               (Twitch_DataBodies_GamePolls_Create_Specialization_Specialisation_GamePoll_EventMetadata_o
                *__this,bool allowSkipping,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_00;
  System_Configuration_ConfigurationCollectionAttribute_c *__this_01;
  ulonglong uVar3;
  bool bVar4;
  
  if (cRam0000000184bde63c == '\0') {
    il2cpp_init_metadata(&
                  Twitch_DataBodies_GamePolls_Create_Specialization_Specialisation_GamePoll_EventMetadataInternal_TypeInfo
                 );
    cRam0000000184bde63c = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method);
  __this_00 = (System_Configuration_ConfigurationCollectionAttribute_o *)
              func_0x00018044fd60(
                                 Twitch_DataBodies_GamePolls_Create_Specialization_Specialisation_GamePoll_EventMetadataInternal_TypeInfo
                                 );
  if (cRam0000000184bde63d == '\0') {
    il2cpp_init_metadata(&
                  Twitch_DataBodies_GamePolls_Create_Specialization_SpecialisationSkip_GamePollEventMetadataInternalInfo_TypeInfo
                 );
    cRam0000000184bde63d = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this_00,(System_Type_o *)0x0,method);
  __this_01 = (System_Configuration_ConfigurationCollectionAttribute_c *)
              func_0x00018044fd60(
                                 Twitch_DataBodies_GamePolls_Create_Specialization_SpecialisationSkip_GamePollEventMetadataInternalInfo_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_01,
             (System_Type_o *)0x0,method);
  *(bool *)&(__this_01->_1).name = allowSkipping;
  __this_00[1].klass = __this_01;
  if (_DAT_184bfa5b8 != 0) {
    uVar3 = (ulonglong)((uint)((ulonglong)(__this_00 + 1) >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar3 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar3 * 8 + 0x184c42760);
      LOCK();
      bVar4 = uVar2 == *puVar1;
      if (bVar4) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)(__this_00 + 1) >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar4);
  }
  return;
}


