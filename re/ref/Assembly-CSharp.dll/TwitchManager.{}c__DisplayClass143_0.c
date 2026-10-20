// RVA 0x5da330


void Twitch_TwitchManager_<>c__DisplayClass143_0__<GamePolls_Cancel>b__0
               (Twitch_TwitchManager___c__DisplayClass143_0_o *__this,
               CI_HttpClient_HttpResponseMessage_o *response,MethodInfo *method)

{
  System_String_o *pSVar1;
  undefined8 uVar2;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o aTStack_28 [2];
  
  pSVar1 = this->pollEventIdentifier.fields._UniqueId_k__BackingField;
  uVar2._0_4_ = this->pollEventIdentifier.fields._RunId_k__BackingField;
  uVar2._4_4_ = this->pollEventIdentifier.fields._EventId_k__BackingField;
  aTStack_28[0].fields._UniqueId_k__BackingField = pSVar1;
  aTStack_28[0].fields._8_8_ = uVar2;
  Twitch_TwitchManager__GamePolls_Cancel_ResponseReceived(response,aTStack_28);
  return;
}


