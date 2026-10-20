// RVA 0x5d8580


int32_t Twitch_UI_TwitchViewerPollControlModeDropdown__DoGetValue
                  (Twitch_UI_TwitchViewerPollControlModeDropdown_o *__this,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  int32_t iVar3;
  undefined8 uVar4;
  Il2CppObject *arg1;
  Il2CppObject *arg0;
  System_String_o *pSVar5;
  System_NotImplementedException_o *__this_00;
  int32_t aiStackX_8 [2];
  
  iVar1 = this->_associatedPollType;
  if (iVar1 == 0) {
    return GameSettings_Settings_TypeInfo->static_fields->__evolutionsTwitchControlMode;
  }
  if (iVar1 == 1) {
    return GameSettings_Settings_TypeInfo->static_fields->__specialisationsTwitchControlMode;
  }
  if (iVar1 == 2) {
    return GameSettings_Settings_TypeInfo->static_fields->__poisTwitchControlMode;
  }
  aiStackX_8[0] = this->_associatedPollType;
  uVar4 = func_0x00018044faf0(&Twitch_DataBodies_GamePolls_Create_EPollType_TypeInfo);
  arg1 = (Il2CppObject *)func_0x00018044ede0(uVar4,aiStackX_8);
  arg0 = (Il2CppObject *)func_0x00018044faf0(&Str_TwitchViewerPollControlModeDropdown);
  pSVar5 = (System_String_o *)func_0x00018044faf0(&Str___0___Unsupported_control_mode___1_);
  pSVar5 = System_String__Format(pSVar5,arg0,arg1);
  uVar4 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
  __this_00 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar4);
  System_NotImplementedException___ctor(__this_00,pSVar5);
  uVar4 = func_0x00018044faf0(&
                              Method_Twitch_UI_TwitchViewerPollControlModeDropdown_get_AssociatedControlMode__
                             );
  FUN_18044fd80(__this_00,uVar4);
  pcVar2 = (code *)swi(3);
  iVar3 = (*pcVar2)();
  return iVar3;
}


// RVA 0x5d8780


void Twitch_UI_TwitchViewerPollControlModeDropdown__DoSetValue
               (Twitch_UI_TwitchViewerPollControlModeDropdown_o *__this,int32_t value,
               MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  undefined8 uVar3;
  Il2CppObject *arg1;
  Il2CppObject *arg0;
  System_String_o *pSVar4;
  System_NotImplementedException_o *__this_00;
  Helpers_Events_Event_EControlMode__o *__this_01;
  int32_t iVar5;
  int32_t aiStackX_10 [6];
  
  iVar1 = this->_associatedPollType;
  if (iVar1 == 0) {
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    GameSettings_Settings_TypeInfo->static_fields->__evolutionsTwitchControlMode = value;
    BetterPrefs__SetEnum<Int32Enum>
              (_Str_EIC_PrefsTwitch_ControlMode_Evolutions,value,true,
               _Method_BetterPrefs_SetEnum<EControlMode>__);
    __this_01 = GameSettings_Settings_TypeInfo->static_fields->OnEvolutionTwitchControlModeChanged;
    if (__this_01 == (Helpers_Events_Event_EControlMode__o *)0x0) {
      return;
    }
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    iVar5 = GameSettings_Settings_TypeInfo->static_fields->__evolutionsTwitchControlMode;
  }
  else if (iVar1 == 1) {
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    GameSettings_Settings_TypeInfo->static_fields->__specialisationsTwitchControlMode = value;
    BetterPrefs__SetEnum<Int32Enum>
              (_Str_EIC_PrefsTwitch_ControlMode_Specialisations,value,true,
               _Method_BetterPrefs_SetEnum<EControlMode>__);
    __this_01 = GameSettings_Settings_TypeInfo->static_fields->
                OnSpecialisationsTwitchControlModeChanged;
    if (__this_01 == (Helpers_Events_Event_EControlMode__o *)0x0) {
      return;
    }
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    iVar5 = GameSettings_Settings_TypeInfo->static_fields->__specialisationsTwitchControlMode;
  }
  else {
    if (iVar1 != 2) {
      aiStackX_10[0] = this->_associatedPollType;
      uVar3 = func_0x00018044faf0(&Twitch_DataBodies_GamePolls_Create_EPollType_TypeInfo);
      arg1 = (Il2CppObject *)func_0x00018044ede0(uVar3,aiStackX_10);
      arg0 = (Il2CppObject *)func_0x00018044faf0(&Str_TwitchViewerPollControlModeDropdown);
      pSVar4 = (System_String_o *)func_0x00018044faf0(&Str___0___Unsupported_control_mode___1_);
      pSVar4 = System_String__Format(pSVar4,arg0,arg1);
      uVar3 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
      __this_00 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar3);
      System_NotImplementedException___ctor(__this_00,pSVar4);
      uVar3 = func_0x00018044faf0(&
                                  Method_Twitch_UI_TwitchViewerPollControlModeDropdown_set_AssociatedControlMode__
                                 );
      FUN_18044fd80(__this_00,uVar3);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    GameSettings_Settings_TypeInfo->static_fields->__poisTwitchControlMode = value;
    BetterPrefs__SetEnum<Int32Enum>
              (_Str_EIC_PrefsTwitch_ControlMode_POIs,value,true,
               _Method_BetterPrefs_SetEnum<EControlMode>__);
    __this_01 = GameSettings_Settings_TypeInfo->static_fields->OnPOIsTwitchControlModeChanged;
    if (__this_01 == (Helpers_Events_Event_EControlMode__o *)0x0) {
      return;
    }
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    iVar5 = GameSettings_Settings_TypeInfo->static_fields->__poisTwitchControlMode;
  }
  (__this_01->fields)._arg0 = iVar5;
  Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_01);
  (__this_01->fields)._arg0 = 0;
  return;
}


// RVA 0x5d8970


int32_t Twitch_UI_TwitchViewerPollControlModeDropdown__get_AssociatedControlMode
                  (Twitch_UI_TwitchViewerPollControlModeDropdown_o *__this,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  int32_t iVar3;
  undefined8 uVar4;
  Il2CppObject *arg1;
  Il2CppObject *arg0;
  System_String_o *pSVar5;
  System_NotImplementedException_o *__this_00;
  int32_t aiStackX_8 [2];
  
  iVar1 = this->_associatedPollType;
  if (iVar1 == 0) {
    return GameSettings_Settings_TypeInfo->static_fields->__evolutionsTwitchControlMode;
  }
  if (iVar1 == 1) {
    return GameSettings_Settings_TypeInfo->static_fields->__specialisationsTwitchControlMode;
  }
  if (iVar1 == 2) {
    return GameSettings_Settings_TypeInfo->static_fields->__poisTwitchControlMode;
  }
  aiStackX_8[0] = this->_associatedPollType;
  uVar4 = func_0x00018044faf0(&Twitch_DataBodies_GamePolls_Create_EPollType_TypeInfo);
  arg1 = (Il2CppObject *)func_0x00018044ede0(uVar4,aiStackX_8);
  arg0 = (Il2CppObject *)func_0x00018044faf0(&Str_TwitchViewerPollControlModeDropdown);
  pSVar5 = (System_String_o *)func_0x00018044faf0(&Str___0___Unsupported_control_mode___1_);
  pSVar5 = System_String__Format(pSVar5,arg0,arg1);
  uVar4 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
  __this_00 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar4);
  System_NotImplementedException___ctor(__this_00,pSVar5);
  uVar4 = func_0x00018044faf0(&
                              Method_Twitch_UI_TwitchViewerPollControlModeDropdown_get_AssociatedControlMode__
                             );
  FUN_18044fd80(__this_00,uVar4);
  pcVar2 = (code *)swi(3);
  iVar3 = (*pcVar2)();
  return iVar3;
}


// RVA 0x5d8b70


void Twitch_UI_TwitchViewerPollControlModeDropdown__set_AssociatedControlMode
               (Twitch_UI_TwitchViewerPollControlModeDropdown_o *__this,int32_t value,
               MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  undefined8 uVar3;
  Il2CppObject *arg1;
  Il2CppObject *arg0;
  System_String_o *pSVar4;
  System_NotImplementedException_o *__this_00;
  Helpers_Events_Event_EControlMode__o *__this_01;
  int32_t iVar5;
  int32_t aiStackX_8 [2];
  
  iVar1 = this->_associatedPollType;
  if (iVar1 == 0) {
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    GameSettings_Settings_TypeInfo->static_fields->__evolutionsTwitchControlMode = value;
    BetterPrefs__SetEnum<Int32Enum>
              (_Str_EIC_PrefsTwitch_ControlMode_Evolutions,value,true,
               _Method_BetterPrefs_SetEnum<EControlMode>__);
    __this_01 = GameSettings_Settings_TypeInfo->static_fields->OnEvolutionTwitchControlModeChanged;
    if (__this_01 == (Helpers_Events_Event_EControlMode__o *)0x0) {
      return;
    }
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    iVar5 = GameSettings_Settings_TypeInfo->static_fields->__evolutionsTwitchControlMode;
  }
  else if (iVar1 == 1) {
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    GameSettings_Settings_TypeInfo->static_fields->__specialisationsTwitchControlMode = value;
    BetterPrefs__SetEnum<Int32Enum>
              (_Str_EIC_PrefsTwitch_ControlMode_Specialisations,value,true,
               _Method_BetterPrefs_SetEnum<EControlMode>__);
    __this_01 = GameSettings_Settings_TypeInfo->static_fields->
                OnSpecialisationsTwitchControlModeChanged;
    if (__this_01 == (Helpers_Events_Event_EControlMode__o *)0x0) {
      return;
    }
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    iVar5 = GameSettings_Settings_TypeInfo->static_fields->__specialisationsTwitchControlMode;
  }
  else {
    if (iVar1 != 2) {
      aiStackX_8[0] = this->_associatedPollType;
      uVar3 = func_0x00018044faf0(&Twitch_DataBodies_GamePolls_Create_EPollType_TypeInfo);
      arg1 = (Il2CppObject *)func_0x00018044ede0(uVar3,aiStackX_8);
      arg0 = (Il2CppObject *)func_0x00018044faf0(&Str_TwitchViewerPollControlModeDropdown);
      pSVar4 = (System_String_o *)func_0x00018044faf0(&Str___0___Unsupported_control_mode___1_);
      pSVar4 = System_String__Format(pSVar4,arg0,arg1);
      uVar3 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
      __this_00 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar3);
      System_NotImplementedException___ctor(__this_00,pSVar4);
      uVar3 = func_0x00018044faf0(&
                                  Method_Twitch_UI_TwitchViewerPollControlModeDropdown_set_AssociatedControlMode__
                                 );
      FUN_18044fd80(__this_00,uVar3);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    GameSettings_Settings_TypeInfo->static_fields->__poisTwitchControlMode = value;
    BetterPrefs__SetEnum<Int32Enum>
              (_Str_EIC_PrefsTwitch_ControlMode_POIs,value,true,
               _Method_BetterPrefs_SetEnum<EControlMode>__);
    __this_01 = GameSettings_Settings_TypeInfo->static_fields->OnPOIsTwitchControlModeChanged;
    if (__this_01 == (Helpers_Events_Event_EControlMode__o *)0x0) {
      return;
    }
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    iVar5 = GameSettings_Settings_TypeInfo->static_fields->__poisTwitchControlMode;
  }
  (__this_01->fields)._arg0 = iVar5;
  Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_01);
  (__this_01->fields)._arg0 = 0;
  return;
}


// RVA 0x5d88d0


void Twitch_UI_TwitchViewerPollControlModeDropdown___ctor
               (Twitch_UI_TwitchViewerPollControlModeDropdown_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Twitch_EControlMode_array *pTVar2;
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  pTVar2 = (Twitch_EControlMode_array *)func_0x00018044ee90(Twitch_EControlMode___TypeInfo,3);
  if (pTVar2 != (Twitch_EControlMode_array *)0x0) {
    if ((1 < (uint)pTVar2->max_length) && (pTVar2->m_Items[1] = 1, 2 < (uint)pTVar2->max_length)) {
      pTVar2->m_Items[2] = 2;
      this->_supportedControlModes = pTVar2;
      func_0x00018044ee10(&this->_supportedControlModes,pTVar2);
      __this_00 = (Helpers_Events_EventBinder_o *)
                  func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
      Helpers_Events_EventBinder___ctor(__this_00);
      this->super._whileVisibleEventBinder = __this_00;
      func_0x00018044ee10(&this->super._whileVisibleEventBinder,__this_00);
      return;
    }
    /*IndexOutOfRange*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


