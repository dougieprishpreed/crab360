// RVA 0x8294e0


void World_UI_ProgressScreen_ChallengeProgressUnlockUI__SetChallenge
               (World_UI_ProgressScreen_ChallengeProgressUnlockUI_o *__this,int32_t challenge,
               MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  
  if (cRam0000000184bdf51e == '\0') {
    il2cpp_init_metadata(&
                  Method_World_UI_ProgressScreen_AGenericProgressUnlockUI<ChallengeProgressUnlockUI>_Setup__
                 );
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__);
    cRam0000000184bdf51e = '\x01';
  }
  lVar3 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  plVar1 = (longlong *)**(longlong **)(lVar3 + 0xb8);
  if (plVar1 != (longlong *)0x0) {
    lVar3 = (**(code **)(*plVar1 + 0x1d8))(plVar1,challenge,*(undefined8 *)(*plVar1 + 0x1e0));
    this->_Challenge_k__BackingField = challenge;
    if (lVar3 != 0) {
      World_UI_ProgressScreen_AGenericProgressUnlockUI<object>__Setup
                ((World_UI_ProgressScreen_AGenericProgressUnlockUI_T__o *)__this,
                 *(UnityEngine_Localization_LocalizedString_o **)(lVar3 + 0x10),
                 *(UnityEngine_Localization_LocalizedString_o **)(lVar3 + 0x18),
                 *(UnityEngine_Sprite_o **)(lVar3 + 0x30),false,
                 _Method_World_UI_ProgressScreen_AGenericProgressUnlockUI<ChallengeProgressUnlockUI>_Setup__
                );
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8295c0


void World_UI_ProgressScreen_ChallengeProgressUnlockUI___ctor
               (World_UI_ProgressScreen_ChallengeProgressUnlockUI_o *__this,MethodInfo *method)

{
  longlong lVar1;
  Helpers_Events_EventBinder_o *__this_00;
  longlong lVar2;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar3;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bdf51f == '\0') {
    il2cpp_init_metadata(&
                  Method_World_UI_ProgressScreen_AGenericProgressUnlockUI<ChallengeProgressUnlockUI>__ctor__
                 );
    il2cpp_init_metadata(&
                  World_UI_ProgressScreen_AGenericProgressUnlockUI<ChallengeProgressUnlockUI>_TypeInfo
                 );
    cRam0000000184bdf51f = '\x01';
  }
  if (*(int *)&(World_UI_ProgressScreen_AGenericProgressUnlockUI<ChallengeProgressUnlockUI>_TypeInfo
               ->_2).field_0x1c == 0) {
    func_0x00018044fe60();
  }
  lVar1 = 
  _Method_World_UI_ProgressScreen_AGenericProgressUnlockUI<ChallengeProgressUnlockUI>__ctor__;
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->super._eventBinder = __this_00;
  func_0x00018044ee10(&this->super._eventBinder,__this_00);
  lVar2 = *(longlong *)(*(longlong *)(*(longlong *)(lVar1 + 0x20) + 0xc0) + 0x38);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)func_0x00018044fd60(lVar2);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar3,*(MethodInfo_1B61BF0 **)
                     (*(longlong *)(*(longlong *)(lVar1 + 0x20) + 0xc0) + 0x58));
  this->super.OnHoverStarted = (Helpers_Events_Event_T__o *)pHVar3;
  func_0x00018044ee10(&this->super.OnHoverStarted,pHVar3);
  lVar2 = *(longlong *)(*(longlong *)(*(longlong *)(lVar1 + 0x20) + 0xc0) + 0x38);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)func_0x00018044fd60(lVar2);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar3,*(MethodInfo_1B61BF0 **)
                     (*(longlong *)(*(longlong *)(lVar1 + 0x20) + 0xc0) + 0x58));
  this->super.OnHoverFinished = (Helpers_Events_Event_T__o *)pHVar3;
  func_0x00018044ee10(&this->super.OnHoverFinished,pHVar3);
  lVar2 = *(longlong *)(*(longlong *)(*(longlong *)(lVar1 + 0x20) + 0xc0) + 0x38);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)func_0x00018044fd60(lVar2);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar3,*(MethodInfo_1B61BF0 **)
                     (*(longlong *)(*(longlong *)(lVar1 + 0x20) + 0xc0) + 0x58));
  this->super.OnProgressBarHoverStarted = (Helpers_Events_Event_T__o *)pHVar3;
  func_0x00018044ee10(&this->super.OnProgressBarHoverStarted,pHVar3);
  lVar2 = *(longlong *)(*(longlong *)(*(longlong *)(lVar1 + 0x20) + 0xc0) + 0x38);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)func_0x00018044fd60(lVar2);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar3,*(MethodInfo_1B61BF0 **)
                     (*(longlong *)(*(longlong *)(lVar1 + 0x20) + 0xc0) + 0x58));
  this->super.OnProgressBarHoverFinished = (Helpers_Events_Event_T__o *)pHVar3;
  func_0x00018044ee10(&this->super.OnProgressBarHoverFinished,pHVar3);
  return;
}


