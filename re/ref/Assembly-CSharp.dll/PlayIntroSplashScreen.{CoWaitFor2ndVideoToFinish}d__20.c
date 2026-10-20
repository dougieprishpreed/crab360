// RVA 0x808a90


bool GameFlow_PlayIntroSplashScreen_<CoWaitFor2ndVideoToFinish>d__20__MoveNext
               (GameFlow_PlayIntroSplashScreen__CoWaitFor2ndVideoToFinish_d__20_o *__this,
               MethodInfo *method)

{
  float *pfVar1;
  int iVar2;
  GameFlow_PlayIntroSplashScreen_o *__this_00;
  UnityEngine_Camera_o *__this_01;
  UnityEngine_Video_VideoPlayer_o *pUVar3;
  AK_Wwise_Event_o *__this_02;
  code *pcVar4;
  bool bVar5;
  undefined1 uVar6;
  UnityEngine_Video_VideoPlayer_EventHandler_o *pUVar7;
  UnityEngine_GameObject_o *gameObject;
  float fVar8;
  UnityEngine_Color_Fields UStack_38;
  
  __this_00 = this->__4__this;
  iVar2 = this->__1__state;
  if (iVar2 == 0) {
    this->__1__state = -1;
    if (__this_00 != (GameFlow_PlayIntroSplashScreen_o *)0x0) {
      pUVar3 = (__this_00->fields)._smVideoPlayer;
      pUVar7 = (UnityEngine_Video_VideoPlayer_EventHandler_o *)
               func_0x00018044fd60(UnityEngine_Video_VideoPlayer_EventHandler_TypeInfo);
      System_Globalization_CultureInfo_OnCultureInfoChangedDelegate___ctor();
      if (pUVar3 != (UnityEngine_Video_VideoPlayer_o *)0x0) {
        UnityEngine_Video_VideoPlayer__remove_loopPointReached(pUVar3,pUVar7);
        pUVar3 = (__this_00->fields)._smVideoPlayer;
        pUVar7 = (UnityEngine_Video_VideoPlayer_EventHandler_o *)
                 func_0x00018044fd60(UnityEngine_Video_VideoPlayer_EventHandler_TypeInfo);
        System_Globalization_CultureInfo_OnCultureInfoChangedDelegate___ctor();
        if (pUVar3 != (UnityEngine_Video_VideoPlayer_o *)0x0) {
          UnityEngine_Video_VideoPlayer__add_loopPointReached(pUVar3,pUVar7);
          GameFlow_PlayIntroSplashScreen__set_CurrentState(__this_00,3);
          __this_01 = (__this_00->fields)._renderingCamera;
          if (__this_01 != (UnityEngine_Camera_o *)0x0) {
            UStack_38.r = (__this_00->fields)._backgroundColourDuringSMVideo.fields.r;
            UStack_38.g = (__this_00->fields)._backgroundColourDuringSMVideo.fields.g;
            UStack_38.b = (__this_00->fields)._backgroundColourDuringSMVideo.fields.b;
            UStack_38.a = (__this_00->fields)._backgroundColourDuringSMVideo.fields.a;
            UnityEngine_Camera__set_backgroundColor
                      (__this_01,(UnityEngine_Color_o *)&UStack_38);
            pUVar3 = (__this_00->fields)._smVideoPlayer;
            if (pUVar3 == (UnityEngine_Video_VideoPlayer_o *)0x0) goto code_r0x000180808d90;
            UnityEngine_Video_VideoPlayer__Prepare(pUVar3);
            fVar8 = UnityEngine_Time__get_realtimeSinceStartup();
            this->_timeOut_5__2 =
                 fVar8 + (__this_00->fields)._timeToWaitForVideoPreparation;
            goto code_r0x000180808c14;
          }
          FUN_18044fdc0();
        }
      }
    }
code_r0x000180808d7f:
    FUN_18044fdc0();
code_r0x000180808d85:
    FUN_18044fdc0();
  }
  else {
    if (iVar2 != 1) {
      if (iVar2 != 2) {
        return false;
      }
      this->__1__state = -1;
      if (__this_00 != (GameFlow_PlayIntroSplashScreen_o *)0x0) goto code_r0x000180808cd9;
      goto code_r0x000180808d7f;
    }
    this->__1__state = -1;
    if (__this_00 == (GameFlow_PlayIntroSplashScreen_o *)0x0) goto code_r0x000180808d7f;
code_r0x000180808c14:
    pUVar3 = (__this_00->fields)._smVideoPlayer;
    if (pUVar3 == (UnityEngine_Video_VideoPlayer_o *)0x0) goto code_r0x000180808d7f;
    bVar5 = UnityEngine_Video_VideoPlayer__get_isPrepared(pUVar3);
    if (!bVar5) {
      fVar8 = UnityEngine_Time__get_realtimeSinceStartup();
      pfVar1 = &this->_timeOut_5__2;
      if (*pfVar1 <= fVar8 && fVar8 != *pfVar1) {
        UnityEngine_Debug__LogError
                  (_Str__PlayIntroSplashScreen__Unable_to_prepare_2nd_video_within_t);
        return false;
      }
      this->__2__current = (Il2CppObject *)0x0;
      func_0x00018044ee10(&this->__2__current,0);
      this->__1__state = 1;
      return true;
    }
    __this_02 = (__this_00->fields)._smAudioSfx;
    gameObject = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this_00);
    if (__this_02 != (AK_Wwise_Event_o *)0x0) {
      AK_Wwise_Event__Post(__this_02,gameObject);
      pUVar3 = (__this_00->fields)._smVideoPlayer;
      if (pUVar3 != (UnityEngine_Video_VideoPlayer_o *)0x0) {
        UnityEngine_Video_VideoPlayer__Play(pUVar3);
        fVar8 = UnityEngine_Time__get_realtimeSinceStartup();
        this->_timeOut_5__2 = fVar8 + (__this_00->fields)._timeToWaitForVideoToPlay;
code_r0x000180808cd9:
        if ((__this_00->fields).__currentState != 3) {
          return false;
        }
        fVar8 = UnityEngine_Time__get_realtimeSinceStartup();
        pfVar1 = &this->_timeOut_5__2;
        if (fVar8 < *pfVar1 || fVar8 == *pfVar1) {
          this->__2__current = (Il2CppObject *)0x0;
          func_0x00018044ee10(&this->__2__current,0);
          this->__1__state = 2;
          return true;
        }
        UnityEngine_Debug__LogError
                  (_Str__PlayIntroSplashScreen__Unable_to_finish_playing_2nd_video_w);
        return false;
      }
      goto code_r0x000180808d85;
    }
  }
  FUN_18044fdc0();
code_r0x000180808d90:
  /*NullRef*/ THROW();
  return (bool)uVar6;
}


// RVA 0x808da0


void GameFlow_PlayIntroSplashScreen_<CoWaitFor2ndVideoToFinish>d__20__System_Collections_IEnumerator_Reset
               (GameFlow_PlayIntroSplashScreen__CoWaitFor2ndVideoToFinish_d__20_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_GameFlow_PlayIntroSplashScreen_<CoWaitFor2ndVideoToFinish>d__20_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


