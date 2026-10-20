// RVA 0x7c5ce0


void GameSettings_ResolutionMonitor__Awake
               (GameSettings_ResolutionMonitor_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Screen__get_width();
  this->_lastScreenWidth = iVar1;
  iVar1 = UnityEngine_Screen__get_height();
  this->_lastScreenHeight = iVar1;
  iVar1 = UnityEngine_Screen__get_fullScreenMode();
  this->_lastFullScreenMode = iVar1;
  return;
}


// RVA 0x7c5d30


void GameSettings_ResolutionMonitor__LateUpdate
               (GameSettings_ResolutionMonitor_o *__this,MethodInfo *method)

{
  int iVar1;
  Helpers_Events_Event_uint__o *__this_00;
  int32_t iVar2;
  uint32_t arg0;
  undefined8 unaff_RDI;
  undefined8 in_R9;
  
  iVar2 = UnityEngine_Screen__get_width();
  if (((iVar2 == this->_lastScreenWidth) &&
      (iVar2 = UnityEngine_Screen__get_height(),
      iVar2 == this->_lastScreenHeight)) &&
     (iVar1 = this->_lastFullScreenMode,
     iVar2 = UnityEngine_Screen__get_fullScreenMode(), iVar1 == iVar2)) {
    return;
  }
  iVar2 = UnityEngine_Screen__get_width();
  this->_lastScreenWidth = iVar2;
  iVar2 = UnityEngine_Screen__get_height();
  this->_lastScreenHeight = iVar2;
  iVar2 = UnityEngine_Screen__get_fullScreenMode();
  this->_lastFullScreenMode = iVar2;
  arg0 = UnityEngine_Screen__get_fullScreenMode();
  __this_00 = (Helpers_Events_Event_uint__o *)
              GameSettings_Settings_TypeInfo->static_fields->OnWindowSizeOrFullScreenModeChanged;
  if (__this_00 != (Helpers_Events_Event_uint__o *)0x0) {
    Helpers_Events_Event<int>__Invoke
              (__this_00,arg0,_Method_Helpers_Events_Event<FullScreenMode>_Invoke__);
  }
  return;
}


// RVA 0x7c5d90


void GameSettings_ResolutionMonitor__UpdateToLatestValues
               (GameSettings_ResolutionMonitor_o *__this,bool triggerChange,MethodInfo *method)

{
  Helpers_Events_Event_uint__o *__this_00;
  int32_t iVar1;
  uint32_t arg0;
  
  iVar1 = UnityEngine_Screen__get_width();
  this->_lastScreenWidth = iVar1;
  iVar1 = UnityEngine_Screen__get_height();
  this->_lastScreenHeight = iVar1;
  iVar1 = UnityEngine_Screen__get_fullScreenMode();
  this->_lastFullScreenMode = iVar1;
  if (triggerChange) {
    arg0 = UnityEngine_Screen__get_fullScreenMode();
    __this_00 = (Helpers_Events_Event_uint__o *)
                GameSettings_Settings_TypeInfo->static_fields->OnWindowSizeOrFullScreenModeChanged;
    if (__this_00 != (Helpers_Events_Event_uint__o *)0x0) {
      Helpers_Events_Event<int>__Invoke
                (__this_00,arg0,_Method_Helpers_Events_Event<FullScreenMode>_Invoke__);
    }
  }
  return;
}


