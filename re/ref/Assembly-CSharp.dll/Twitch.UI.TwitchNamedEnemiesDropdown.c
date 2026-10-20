// RVA 0x5d7600


int32_t Twitch_UI_TwitchNamedEnemiesDropdown__DoGetValue
                  (Twitch_UI_TwitchNamedEnemiesDropdown_o *__this,MethodInfo *method)

{
  return (int32_t)(GameSettings_Settings_TypeInfo->static_fields->__isNamedViewersEnabled != false);
}


// RVA 0x5d7690


void Twitch_UI_TwitchNamedEnemiesDropdown__DoSetValue
               (Twitch_UI_TwitchNamedEnemiesDropdown_o *__this,int32_t value,MethodInfo *method)

{
  Helpers_Events_Event_bool__o *__this_00;
  
  if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameSettings_Settings_TypeInfo);
  }
  GameSettings_Settings_TypeInfo->static_fields->__isNamedViewersEnabled = value == 1;
  BetterPrefs__SetBool(_Str_EIC_PrefsTwitch_NamedViewers,value == 1,true);
  __this_00 = GameSettings_Settings_TypeInfo->static_fields->OnNamedViewersChanged;
  if (__this_00 != (Helpers_Events_Event_bool__o *)0x0) {
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    (__this_00->fields)._arg0 =
         GameSettings_Settings_TypeInfo->static_fields->__isNamedViewersEnabled;
    Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_00);
    (__this_00->fields)._arg0 = false;
    return;
  }
  return;
}


// RVA 0x5d76e0


void Twitch_UI_TwitchNamedEnemiesDropdown___ctor
               (Twitch_UI_TwitchNamedEnemiesDropdown_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Twitch_UI_TwitchNamedEnemiesDropdown_EState_array *pTVar2;
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  pTVar2 = (Twitch_UI_TwitchNamedEnemiesDropdown_EState_array *)
           func_0x00018044ee90(Twitch_UI_TwitchNamedEnemiesDropdown_EState___TypeInfo,2);
  if (pTVar2 != (Twitch_UI_TwitchNamedEnemiesDropdown_EState_array *)0x0) {
    if (1 < (uint)pTVar2->max_length) {
      pTVar2->m_Items[1] = 1;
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


