// RVA 0x86ded0


void World_UI_Codex_MyStats_MyStatsBoxUI__OnPointerClick
               (World_UI_Codex_MyStats_MyStatsBoxUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  Helpers_Events_Event_MyStatsBoxUI__o *__this_00;
  undefined8 uVar1;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  
  uVar1 = _Method_Helpers_Events_Event<MyStatsBoxUI>_Invoke__;
  __this_00 = this->OnClicked;
  if (__this_00 != (Helpers_Events_Event_MyStatsBoxUI__o *)0x0) {
    (__this_00->fields)._arg0 = __this;
    func_0x00018044ee10(&(__this_00->fields)._arg0,__this,uVar1,in_R9,unaff_RBX);
    Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_00);
    (__this_00->fields)._arg0 = (World_UI_Codex_MyStats_MyStatsBoxUI_o *)0x0;
    return;
  }
  return;
}


// RVA 0x86df20


void World_UI_Codex_MyStats_MyStatsBoxUI__OnPointerEnter
               (World_UI_Codex_MyStats_MyStatsBoxUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  Helpers_Events_Event_MyStatsBoxUI__o *__this_00;
  undefined8 uVar1;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  
  uVar1 = _Method_Helpers_Events_Event<MyStatsBoxUI>_Invoke__;
  __this_00 = this->OnHoverStarted;
  if (__this_00 != (Helpers_Events_Event_MyStatsBoxUI__o *)0x0) {
    (__this_00->fields)._arg0 = __this;
    func_0x00018044ee10(&(__this_00->fields)._arg0,__this,uVar1,in_R9,unaff_RBX);
    Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_00);
    (__this_00->fields)._arg0 = (World_UI_Codex_MyStats_MyStatsBoxUI_o *)0x0;
    return;
  }
  return;
}


// RVA 0x86df70


void World_UI_Codex_MyStats_MyStatsBoxUI___ctor
               (World_UI_Codex_MyStats_MyStatsBoxUI_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<MyStatsBoxUI>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<MyStatsBoxUI>__ctor__);
  this->OnClicked = (Helpers_Events_Event_MyStatsBoxUI__o *)pHVar1;
  func_0x00018044ee10(&this->OnClicked,pHVar1);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<MyStatsBoxUI>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<MyStatsBoxUI>__ctor__);
  this->OnHoverStarted = (Helpers_Events_Event_MyStatsBoxUI__o *)pHVar1;
  func_0x00018044ee10(&this->OnHoverStarted,pHVar1);
  return;
}


