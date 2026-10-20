// RVA 0x7e9df0


void General_SetTelemetryUserId__OnEnable(General_SetTelemetryUserId_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_o *source;
  TMPro_TextMeshProUGUI_o *__this_01;
  code *pcVar1;
  System_Action_o *listener;
  System_String_o *sourceText;
  MethodInfo *method_00;
  
  __this_00 = this->_eventBinder;
  if (*(int *)&(EIC_Analytics_UgsAnalytics_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(EIC_Analytics_UgsAnalytics_TypeInfo);
  }
  source = EIC_Analytics_UgsAnalytics_TypeInfo->static_fields->AnalyticsStateChanged;
  listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    method_00 = (MethodInfo *)0x0;
    Helpers_Events_EventBinder__Bind(__this_00,source,listener,false,1000);
    __this_01 = this->_text;
    sourceText = EIC_Analytics_UgsAnalytics__get_TelemetryId();
    if (__this_01 != (TMPro_TextMeshProUGUI_o *)0x0) {
      TMPro_TMP_Text__SetText((TMPro_TMP_Text_o *)__this_01,sourceText,false,method_00);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7e9ed0


void General_SetTelemetryUserId__UpdateText(General_SetTelemetryUserId_o *__this,MethodInfo *method)

{
  TMPro_TextMeshProUGUI_o *__this_00;
  code *pcVar1;
  System_String_o *sourceText;
  MethodInfo *in_R9;
  
  __this_00 = this->_text;
  sourceText = EIC_Analytics_UgsAnalytics__get_TelemetryId();
  if (__this_00 != (TMPro_TextMeshProUGUI_o *)0x0) {
    TMPro_TMP_Text__SetText((TMPro_TMP_Text_o *)__this_00,sourceText,false,in_R9);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7e9f70


void General_SetTelemetryUserId___ctor(General_SetTelemetryUserId_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  return;
}


