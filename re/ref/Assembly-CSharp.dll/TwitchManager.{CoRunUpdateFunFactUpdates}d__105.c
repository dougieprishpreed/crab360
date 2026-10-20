// RVA 0x5d93a0


bool Twitch_TwitchManager_<CoRunUpdateFunFactUpdates>d__105__MoveNext
               (Twitch_TwitchManager__CoRunUpdateFunFactUpdates_d__105_o *__this,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  UnityEngine_WaitForSecondsRealtime_o *pUVar5;
  float fVar6;
  
  iVar1 = this->__1__state;
  if (iVar1 == 0) {
    this->__1__state = -1;
    this->__2__current = (Il2CppObject *)0x0;
    func_0x00018044ee10(&this->__2__current,0);
    this->__1__state = 1;
    return true;
  }
  if (iVar1 == 1) {
    this->__1__state = -1;
    pUVar5 = (UnityEngine_WaitForSecondsRealtime_o *)
             func_0x00018044fd60(UnityEngine_WaitForSecondsRealtime_TypeInfo);
    UnityEngine_WaitForSecondsRealtime___ctor(pUVar5,15.0);
    this->_waitTimeBetweenQueries_5__2 = pUVar5;
    func_0x00018044ee10(&this->_waitTimeBetweenQueries_5__2,pUVar5);
  }
  else {
    if (iVar1 != 2) {
      return false;
    }
    this->__1__state = -1;
  }
  if (Twitch_TwitchManager_TypeInfo->static_fields->_updateFunFactCoroutine !=
      (UnityEngine_Coroutine_o *)0x0) {
    bVar3 = Twitch_TwitchManager__get_IsConnected();
    if (bVar3) {
      fVar6 = UnityEngine_Time__get_unscaledTime();
      if (Twitch_TwitchManager_TypeInfo->static_fields->_timeToNextUpdateFunFacts <= fVar6) {
        bVar3 = Twitch_TwitchManager__get_IsInPlayablePartOfRun();
        if (!bVar3) {
          Twitch_TwitchManager__SetRichPresence_FunFact();
        }
      }
      pUVar5 = this->_waitTimeBetweenQueries_5__2;
      if (pUVar5 == (UnityEngine_WaitForSecondsRealtime_o *)0x0) {
        /*NullRef*/ THROW();
        return (bool)uVar4;
      }
      (*(pUVar5->klass->vtable)._8_Reset.methodPtr)(pUVar5,(pUVar5->klass->vtable)._8_Reset.method);
      this->__2__current = (Il2CppObject *)this->_waitTimeBetweenQueries_5__2;
      func_0x00018044ee10(&this->__2__current);
      this->__1__state = 2;
      return true;
    }
  }
  return false;
}


// RVA 0x5d9570


void Twitch_TwitchManager_<CoRunUpdateFunFactUpdates>d__105__System_Collections_IEnumerator_Reset
               (Twitch_TwitchManager__CoRunUpdateFunFactUpdates_d__105_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_Twitch_TwitchManager_<CoRunUpdateFunFactUpdates>d__105_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


