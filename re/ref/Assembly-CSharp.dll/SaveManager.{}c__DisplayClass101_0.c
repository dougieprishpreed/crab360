// RVA 0x7edcc0


void SaveSystem_SaveManager_<>c__DisplayClass101_0__<TryShowFailedToLoadNotification>b__0
               (SaveSystem_SaveManager___c__DisplayClass101_0_o *__this,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  UnityEngine_Localization_LocalizedString_o *questionLocKey;
  UnityEngine_Localization_LocalizedString_o *answerLocKey;
  longlong lVar3;
  System_String_o *locKey;
  
  if (this->__4__this == (SaveSystem_SaveManager_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  iVar1 = this->loadStatus;
  locKey = _Str_POPUP_LOAD_SAVEFILE_ERROR_UNABLE_TO_RECOVER;
  if (iVar1 == 2) {
    locKey = _Str_POPUP_LOAD_SAVEFILE_ERROR_LOADED_BACKUP;
  }
  questionLocKey = ODD_Localization_Localization__GetLocKey(0,locKey);
  answerLocKey = ODD_Localization_Localization__GetLocKey(0,_Str_TXT_OK);
  lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<GenericPopupUI>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  if ((World_UI_GenericPopupUI_o *)**(undefined8 **)(lVar3 + 0xb8) !=
      (World_UI_GenericPopupUI_o *)0x0) {
    World_UI_GenericPopupUI__ShowGenericPopup1Answer
              ((World_UI_GenericPopupUI_o *)**(undefined8 **)(lVar3 + 0xb8),questionLocKey,
               answerLocKey,(System_Action_o *)0x0,false);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


