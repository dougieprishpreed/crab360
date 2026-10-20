// RVA 0x6d1ef0


void Twitch_DataBodies_GamePolls_Create_Evolution_Evolution_GamePoll_EventMetadata___ctor
               (Twitch_DataBodies_GamePolls_Create_Evolution_Evolution_GamePoll_EventMetadata_o
                *__this,System_Nullable_int__o rerollCost,System_Nullable_int__o upgradeCost,
               bool allowSkipping,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  uint32_t uVar3;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_00;
  System_Configuration_ConfigurationCollectionAttribute_c *__this_01;
  ulonglong uVar4;
  System_Nullable_int__Fields method_00;
  MethodInfo *method_01;
  undefined7 in_register_00000089;
  bool bVar5;
  System_Nullable_int__Fields SStackX_8;
  System_Nullable_int__Fields SStackX_10;
  
  method_00 = upgradeCost.fields;
  if (cRam0000000184bde645 == '\0') {
    il2cpp_init_metadata(&
                  Twitch_DataBodies_GamePolls_Create_Evolution_Evolution_GamePoll_EventMetadataInternal_TypeInfo
                  ,rerollCost.fields,upgradeCost.fields,CONCAT71(in_register_00000089,allowSkipping)
                 );
    cRam0000000184bde645 = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             (MethodInfo *)method_00);
  __this_00 = (System_Configuration_ConfigurationCollectionAttribute_o *)
              func_0x00018044fd60(
                                 Twitch_DataBodies_GamePolls_Create_Evolution_Evolution_GamePoll_EventMetadataInternal_TypeInfo
                                 );
  SStackX_8 = rerollCost.fields;
  SStackX_10 = upgradeCost.fields;
  if (cRam0000000184bde646 == '\0') {
    il2cpp_init_metadata(&
                  Twitch_DataBodies_GamePolls_Create_Evolution_EvolutionSkip_GamePollEventMetadataInternalInfo_TypeInfo
                 );
    il2cpp_init_metadata(&
                  Twitch_DataBodies_GamePolls_Create_Evolution_Evolution_GamePoll_EventMetadataInternalInfo_TypeInfo
                 );
    il2cpp_init_metadata(&Method_System_Nullable<int>_GetValueOrDefault__);
    il2cpp_init_metadata(&Method_System_Nullable<int>_get_HasValue__);
    cRam0000000184bde646 = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this_00,(System_Type_o *)0x0,(MethodInfo *)method_00);
  bVar5 = SStackX_8.hasValue;
  method_01 = _Method_System_Nullable<int>_GetValueOrDefault__;
  uVar3 = System_Nullable<EventToken>__GetValueOrDefault
                    ((System_Nullable_uint__o)&SStackX_8,0,
                     (MethodInfo_10927D0 *)_Method_System_Nullable<int>_GetValueOrDefault__);
  __this_01 = (System_Configuration_ConfigurationCollectionAttribute_c *)
              func_0x00018044fd60(
                                 Twitch_DataBodies_GamePolls_Create_Evolution_Evolution_GamePoll_EventMetadataInternalInfo_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_01,
             (System_Type_o *)0x0,method_01);
  *(bool *)&(__this_01->_1).name = bVar5;
  *(uint32_t *)((longlong)&(__this_01->_1).name + 4) = uVar3;
  __this_00[1].klass = __this_01;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)(__this_00 + 1) >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)(__this_00 + 1) >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


