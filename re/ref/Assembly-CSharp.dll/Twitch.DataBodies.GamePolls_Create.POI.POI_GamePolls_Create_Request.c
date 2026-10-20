// RVA 0x5e2220


int32_t Twitch_DataBodies_GamePolls_Create_POI_POI_GamePolls_Create_Request__get_EventType
                  (QFSW_QC_Grammar_MultiplyOperatorGrammar_o *__this,MethodInfo *method)

{
  return 2;
}


// RVA 0x6dd2d0


void Twitch_DataBodies_GamePolls_Create_POI_POI_GamePolls_Create_Request___ctor
               (Twitch_DataBodies_GamePolls_Create_POI_POI_GamePolls_Create_Request_o *__this,
               int32_t controlMode,
               Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *pollEventIdentifier,
               int32_t durationSeconds,
               System_Collections_Generic_List_APointOfInterestChoiceData__o *choices,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  Twitch_DataBodies_GamePolls_Create_POI_POI_GamePoll_ChoiceData_array *pTVar3;
  World_POIs_APointOfInterestChoiceData_o *poiChoiceData;
  Twitch_DataBodies_GamePolls_Create_POI_POI_GamePoll_ChoiceData_o *__this_00;
  Twitch_DataBodies_GamePolls_Create_POI_POI_GamePoll_ChoiceData_c *pTVar4;
  longlong lVar5;
  undefined8 uVar6;
  uint index;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_28;
  
  if (cRam0000000184bde63f == '\0') {
    il2cpp_init_metadata(&
                  Method_Twitch_DataBodies_GamePolls_Create_AGamePolls_Create_Request<POI_GamePoll_ChoiceData__POI_GamePoll_ChoiceMetadata>__ctor__
                 );
    il2cpp_init_metadata(&
                  Method_Twitch_DataBodies_GamePolls_Create_AGamePolls_Create_Request<POI_GamePoll_ChoiceData__POI_GamePoll_ChoiceMetadata>_get_Choices__
                 );
    il2cpp_init_metadata(&
                  Method_Twitch_DataBodies_GamePolls_Create_AGamePolls_Create_Request<POI_GamePoll_ChoiceData__POI_GamePoll_ChoiceMetadata>_set_Choices__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<APointOfInterestChoiceData>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<APointOfInterestChoiceData>_get_Item__);
    il2cpp_init_metadata(&Twitch_DataBodies_GamePolls_Create_POI_POI_GamePoll_ChoiceData___TypeInfo);
    il2cpp_init_metadata(&Twitch_DataBodies_GamePolls_Create_POI_POI_GamePoll_ChoiceData_TypeInfo);
    il2cpp_init_metadata(&Twitch_DataBodies_GamePolls_Create_POI_POI_Localised_GamePoll_ChoiceData_TypeInfo
                 );
    il2cpp_init_metadata(&RemoteConfigManager_TypeInfo);
    cRam0000000184bde63f = '\x01';
  }
  TStack_28.fields._UniqueId_k__BackingField =
       (pollEventIdentifier->fields)._UniqueId_k__BackingField;
  TStack_28.fields._RunId_k__BackingField = (pollEventIdentifier->fields)._RunId_k__BackingField;
  TStack_28.fields._EventId_k__BackingField = (pollEventIdentifier->fields)._EventId_k__BackingField
  ;
  Twitch_DataBodies_GamePolls_Create_AGamePolls_Create_Request<object__object>___ctor
            ((Twitch_DataBodies_GamePolls_Create_AGamePolls_Create_Request_TChoiceData__TChoiceMetadata__o
              *)__this,controlMode,&TStack_28,durationSeconds,
             _Method_Twitch_DataBodies_GamePolls_Create_AGamePolls_Create_Request<POI_GamePoll_ChoiceData__POI_GamePoll_ChoiceMetadata>__ctor__
            );
  if (choices != (System_Collections_Generic_List_APointOfInterestChoiceData__o *)0x0) {
    pTVar3 = (Twitch_DataBodies_GamePolls_Create_POI_POI_GamePoll_ChoiceData_array *)
             func_0x00018044ee90(Twitch_DataBodies_GamePolls_Create_POI_POI_GamePoll_ChoiceData___TypeInfo
                                 ,(choices->fields)._size);
    this->super._Choices_k__BackingField = pTVar3;
    func_0x00018044ee10(&this->super._Choices_k__BackingField,pTVar3);
    index = 0;
    do {
      if ((choices->fields)._size <= (int)index) {
        return;
      }
      poiChoiceData =
           (World_POIs_APointOfInterestChoiceData_o *)
           System_Collections_Generic_List<DataPoint<int>>__get_Item
                     ((System_Collections_Generic_List_object__o *)choices,index,
                      _Method_System_Collections_Generic_List<APointOfInterestChoiceData>_get_Item__
                     );
      pTVar3 = this->super._Choices_k__BackingField;
      bVar2 = RemoteConfigManager__get_EnableTwitchLocalisation();
      if (bVar2) {
        __this_00 = (Twitch_DataBodies_GamePolls_Create_POI_POI_GamePoll_ChoiceData_o *)
                    func_0x00018044fd60(
                                       Twitch_DataBodies_GamePolls_Create_POI_POI_Localised_GamePoll_ChoiceData_TypeInfo
                                       );
        Twitch_DataBodies_GamePolls_Create_POI_POI_GamePoll_ChoiceData___ctor
                  (__this_00,poiChoiceData);
        if (poiChoiceData == (World_POIs_APointOfInterestChoiceData_o *)0x0) break;
        pTVar4 = (Twitch_DataBodies_GamePolls_Create_POI_POI_GamePoll_ChoiceData_c *)
                 LocalizedStringExt__GetLocKeyId
                           ((poiChoiceData->fields)._nameLocKey);
        __this_00[1].klass = pTVar4;
        func_0x00018044ee10(__this_00 + 1,pTVar4);
      }
      else {
        __this_00 = (Twitch_DataBodies_GamePolls_Create_POI_POI_GamePoll_ChoiceData_o *)
                    func_0x00018044fd60(
                                       Twitch_DataBodies_GamePolls_Create_POI_POI_GamePoll_ChoiceData_TypeInfo
                                       );
        Twitch_DataBodies_GamePolls_Create_POI_POI_GamePoll_ChoiceData___ctor
                  (__this_00,poiChoiceData);
      }
      if (pTVar3 == (Twitch_DataBodies_GamePolls_Create_POI_POI_GamePoll_ChoiceData_array *)0x0)
      break;
      if (__this_00 != (Twitch_DataBodies_GamePolls_Create_POI_POI_GamePoll_ChoiceData_o *)0x0) {
        lVar5 = func_0x00018044ee30(__this_00,(((pTVar3->obj).klass)->_1).element_class);
        if (lVar5 == 0) {
          uVar6 = func_0x00018044f6f0();
          FUN_18044fd80(uVar6,0);
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
      }
      if ((uint)pTVar3->max_length <= index) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      pTVar3->m_Items[(int)index] = __this_00;
      func_0x00018044ee10(pTVar3->m_Items + (int)index,__this_00);
      index = index + 1;
    } while( true );
  }
  /*NullRef*/ THROW();
  return;
}


