// RVA 0x5d8cc0


bool Twitch_TwitchManager_<CoRetryGameLinkPollAfterDelay>d__130__MoveNext
               (Twitch_TwitchManager__CoRetryGameLinkPollAfterDelay_d__130_o *__this,
               MethodInfo *method)

{
  int iVar1;
  UnityEngine_WaitForSecondsRealtime_o *__this_00;
  
  iVar1 = this->__1__state;
  if (iVar1 == 0) {
    this->__1__state = -1;
    __this_00 = (UnityEngine_WaitForSecondsRealtime_o *)
                func_0x00018044fd60(UnityEngine_WaitForSecondsRealtime_TypeInfo);
    UnityEngine_WaitForSecondsRealtime___ctor(__this_00,5.0);
    this->__2__current = (Il2CppObject *)__this_00;
    func_0x00018044ee10(&this->__2__current,__this_00);
    this->__1__state = 1;
    return true;
  }
  if (iVar1 == 1) {
    this->__1__state = -1;
    Twitch_TwitchManager__DoTryPollForGameLink(0);
  }
  return false;
}


// RVA 0x5d8d80


void Twitch_TwitchManager_<CoRetryGameLinkPollAfterDelay>d__130__System_Collections_IEnumerator_Reset
               (Twitch_TwitchManager__CoRetryGameLinkPollAfterDelay_d__130_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_Twitch_TwitchManager_<CoRetryGameLinkPollAfterDelay>d__130_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


