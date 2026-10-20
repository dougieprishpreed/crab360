// RVA 0x719390


void World_Characters_TriggerPlayerReady__Start
               (World_Characters_TriggerPlayerReady_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  System_Collections_Generic_List_Action__o *__this_00;
  World_Characters_PlayerCharacter_o *pWVar2;
  Helpers_Events_Event_PlayerCharacter__o *__this_01;
  TriggerWhenReadyEvent_o *pTVar3;
  code *pcVar4;
  System_Collections_Generic_List_Action__o *pSVar5;
  Il2CppObject *pIVar6;
  int index;
  
  pWVar2 = this->_playerCharacter;
  if (pWVar2 != (World_Characters_PlayerCharacter_o *)0x0) {
    if ((pWVar2->fields)._IsDaytimePlayer_k__BackingField == false) {
      return;
    }
    __this_01 = World_WorldEvents_TypeInfo->static_fields->PlayerSpawned;
    if (__this_01 != (Helpers_Events_Event_PlayerCharacter__o *)0x0) {
      Helpers_Events_Event<object>__Invoke
                ((Helpers_Events_Event_T0__o *)__this_01,
                 (Il2CppObject *)this->_playerCharacter,
                 _Method_Helpers_Events_Event<PlayerCharacter>_Invoke__);
    }
    pTVar3 = World_WorldEvents_TypeInfo->static_fields->TriggerWhenPlayerExistsEvent;
    if (pTVar3 != (TriggerWhenReadyEvent_o *)0x0) {
      if ((pTVar3->fields).super._IsReady_k__BackingField != false) {
        return;
      }
      pSVar5 = (pTVar3->fields)._callbacks;
      index = 0;
      (pTVar3->fields).super._IsReady_k__BackingField = true;
      if (pSVar5 != (System_Collections_Generic_List_Action__o *)0x0) {
        while (__this_00 = (pTVar3->fields)._callbacks, index < (pSVar5->fields)._size) {
          if ((__this_00 == (System_Collections_Generic_List_Action__o *)0x0) ||
             (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                 ((System_Collections_Generic_List_object__o *)__this_00,index,
                                  _Method_System_Collections_Generic_List<Action>_get_Item__),
             pIVar6 == (Il2CppObject *)0x0)) goto DAT_1805cd1dc;
          (*(code *)pIVar6[1].monitor)(pIVar6[4].klass,pIVar6[2].monitor);
          pSVar5 = (pTVar3->fields)._callbacks;
          index = index + 1;
          if (pSVar5 == (System_Collections_Generic_List_Action__o *)0x0) goto DAT_1805cd1dc;
        }
        if (__this_00 != (System_Collections_Generic_List_Action__o *)0x0) {
          length = (__this_00->fields)._size;
          piVar1 = &(__this_00->fields)._version;
          *piVar1 = *piVar1 + 1;
          (__this_00->fields)._size = 0;
          if (length < 1) {
            return;
          }
          System_Array__Clear((System_Array_o *)(__this_00->fields)._items,0,length);
          return;
        }
      }
DAT_1805cd1dc:
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


