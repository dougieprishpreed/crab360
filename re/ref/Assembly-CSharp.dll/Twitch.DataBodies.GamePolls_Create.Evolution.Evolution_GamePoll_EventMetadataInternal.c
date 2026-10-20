// RVA 0x6d1da0


void Twitch_DataBodies_GamePolls_Create_Evolution_Evolution_GamePoll_EventMetadataInternal___ctor
               (Twitch_DataBodies_GamePolls_Create_Evolution_Evolution_GamePoll_EventMetadataInternal_o
                *__this,System_Nullable_int__o rerollCost,System_Nullable_int__o upgradeCost,
               bool allowSkipping,MethodInfo *method)

{
  bool bVar1;
  uint32_t uVar2;
  Twitch_DataBodies_GamePolls_Create_Evolution_Evolution_GamePoll_EventMetadataInternalInfo_o
  *pTVar3;
  Twitch_DataBodies_GamePolls_Create_Evolution_EvolutionSkip_GamePollEventMetadataInternalInfo_o
  *__this_00;
  MethodInfo *pMVar4;
  System_Nullable_int__Fields SStackX_10;
  System_Nullable_int__Fields SStackX_18;
  
  SStackX_10 = rerollCost.fields;
  SStackX_18 = upgradeCost.fields;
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
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             (MethodInfo *)upgradeCost.fields);
  bVar1 = SStackX_10.hasValue;
  pMVar4 = _Method_System_Nullable<int>_GetValueOrDefault__;
  uVar2 = System_Nullable<EventToken>__GetValueOrDefault
                    ((System_Nullable_uint__o)&SStackX_10,0,
                     (MethodInfo_10927D0 *)_Method_System_Nullable<int>_GetValueOrDefault__);
  pTVar3 = (Twitch_DataBodies_GamePolls_Create_Evolution_Evolution_GamePoll_EventMetadataInternalInfo_o
            *)func_0x00018044fd60(
                                 Twitch_DataBodies_GamePolls_Create_Evolution_Evolution_GamePoll_EventMetadataInternalInfo_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)pTVar3,(System_Type_o *)0x0,
             pMVar4);
  (pTVar3->fields)._isAllowed_k__BackingField = bVar1;
  (pTVar3->fields)._cost_k__BackingField = uVar2;
  this->_reroll_k__BackingField = pTVar3;
  func_0x00018044ee10(&__this->fields);
  bVar1 = SStackX_18.hasValue;
  pMVar4 = _Method_System_Nullable<int>_GetValueOrDefault__;
  uVar2 = System_Nullable<EventToken>__GetValueOrDefault
                    ((System_Nullable_uint__o)&SStackX_18,0,
                     (MethodInfo_10927D0 *)_Method_System_Nullable<int>_GetValueOrDefault__);
  pTVar3 = (Twitch_DataBodies_GamePolls_Create_Evolution_Evolution_GamePoll_EventMetadataInternalInfo_o
            *)func_0x00018044fd60(
                                 Twitch_DataBodies_GamePolls_Create_Evolution_Evolution_GamePoll_EventMetadataInternalInfo_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)pTVar3,(System_Type_o *)0x0,
             pMVar4);
  (pTVar3->fields)._isAllowed_k__BackingField = bVar1;
  (pTVar3->fields)._cost_k__BackingField = uVar2;
  this->_upgrade_k__BackingField = pTVar3;
  func_0x00018044ee10(&this->_upgrade_k__BackingField);
  __this_00 = (Twitch_DataBodies_GamePolls_Create_Evolution_EvolutionSkip_GamePollEventMetadataInternalInfo_o
               *)func_0x00018044fd60(
                                    Twitch_DataBodies_GamePolls_Create_Evolution_EvolutionSkip_GamePollEventMetadataInternalInfo_TypeInfo
                                    );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,pMVar4);
  (__this_00->fields)._isAllowed_k__BackingField = allowSkipping;
  this->_skip_k__BackingField = __this_00;
  func_0x00018044ee10(&this->_skip_k__BackingField,__this_00);
  return;
}


