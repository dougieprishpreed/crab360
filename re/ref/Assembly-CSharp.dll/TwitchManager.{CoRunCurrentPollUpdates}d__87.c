// RVA 0x5d8dc0


bool Twitch_TwitchManager_<CoRunCurrentPollUpdates>d__87__MoveNext
               (Twitch_TwitchManager__CoRunCurrentPollUpdates_d__87_o *__this,MethodInfo *method)

{
  System_Nullable_PollEventIdentifier__o *pSVar1;
  int iVar2;
  Twitch_TwitchManager_StaticFields *pTVar3;
  code *pcVar4;
  bool bVar5;
  undefined1 uVar6;
  UnityEngine_WaitForSecondsRealtime_o *pUVar7;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_38;
  undefined1 auStack_28 [8];
  UnityEngine_InputSystem_InputRemoting_Message_Fields UStack_20;
  
  iVar2 = this->__1__state;
  UStack_20.data = (System_Byte_array *)0x0;
  auStack_28 = (undefined1  [8])0x0;
  UStack_20.participantId = 0;
  UStack_20.type = 0;
  if (iVar2 == 0) {
    this->__1__state = -1;
    this->__2__current = (Il2CppObject *)0x0;
    func_0x00018044ee10(&this->__2__current,0);
    this->__1__state = 1;
    return true;
  }
  if (iVar2 == 1) {
    this->__1__state = -1;
    pUVar7 = (UnityEngine_WaitForSecondsRealtime_o *)
             func_0x00018044fd60(UnityEngine_WaitForSecondsRealtime_TypeInfo);
    UnityEngine_WaitForSecondsRealtime___ctor(pUVar7,1.0);
    this->_waitTimeBetweenQueries_5__2 = pUVar7;
    func_0x00018044ee10(&this->_waitTimeBetweenQueries_5__2,pUVar7);
  }
  else {
    if (iVar2 != 2) {
      return false;
    }
    this->__1__state = -1;
  }
  if (Twitch_TwitchManager_TypeInfo->static_fields->_pollCoroutine != (UnityEngine_Coroutine_o *)0x0
     ) {
    bVar5 = Twitch_TwitchManager__get_IsConnected();
    if (bVar5) {
      pTVar3 = Twitch_TwitchManager_TypeInfo->static_fields;
      pSVar1 = &pTVar3->_CurrentActivePoll_k__BackingField;
      auStack_28[0] = (pSVar1->fields).hasValue;
      auStack_28._1_7_ = *(undefined7 *)&(pSVar1->fields).field_0x1;
      UStack_20._0_8_ =
           (pTVar3->_CurrentActivePoll_k__BackingField).fields.value.fields.
           _UniqueId_k__BackingField;
      UStack_20.data =
           *(System_Byte_array **)
            &(pTVar3->_CurrentActivePoll_k__BackingField).fields.value.fields._RunId_k__BackingField
      ;
      if ((char)*(undefined4 *)&pSVar1->fields != '\0') {
        pTVar3 = Twitch_TwitchManager_TypeInfo->static_fields;
        auStack_28[0] = (pTVar3->_CurrentActivePoll_k__BackingField).fields.hasValue;
        auStack_28._1_7_ =
             *(undefined7 *)&(pTVar3->_CurrentActivePoll_k__BackingField).fields.field_0x1;
        UStack_20._0_8_ =
             (pTVar3->_CurrentActivePoll_k__BackingField).fields.value.fields.
             _UniqueId_k__BackingField;
        UStack_20.data =
             *(System_Byte_array **)
              &(pTVar3->_CurrentActivePoll_k__BackingField).fields.value.fields.
               _RunId_k__BackingField;
        System_Nullable<ArraySegment<byte>>__get_Value
                  ((UnityEngine_InputSystem_InputRemoting_Message_o *)&TStack_38,
                   (System_Nullable_InputRemoting_Message__o *)auStack_28,
                   _Method_System_Nullable<PollEventIdentifier>_get_Value__);
        Twitch_TwitchManager__GamePolls_Status(0,&TStack_38);
      }
      pUVar7 = this->_waitTimeBetweenQueries_5__2;
      if (pUVar7 == (UnityEngine_WaitForSecondsRealtime_o *)0x0) {
        /*NullRef*/ THROW();
        return (bool)uVar6;
      }
      (*(pUVar7->klass->vtable)._8_Reset.methodPtr)(pUVar7,(pUVar7->klass->vtable)._8_Reset.method);
      this->__2__current = (Il2CppObject *)this->_waitTimeBetweenQueries_5__2;
      func_0x00018044ee10(&this->__2__current);
      this->__1__state = 2;
      return true;
    }
  }
  return false;
}


// RVA 0x5d9040


void Twitch_TwitchManager_<CoRunCurrentPollUpdates>d__87__System_Collections_IEnumerator_Reset
               (Twitch_TwitchManager__CoRunCurrentPollUpdates_d__87_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_Twitch_TwitchManager_<CoRunCurrentPollUpdates>d__87_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


