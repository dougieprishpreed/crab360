// RVA 0x856130


void World_UI_Genetics_RandomGeneticBoxUI__OnEnable
               (World_UI_Genetics_RandomGeneticBoxUI_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *__this_00;
  UnityEngine_Object_o *x;
  code *pcVar1;
  bool bVar2;
  UnityEngine_EventSystems_EventSystem_o *pUVar3;
  UnityEngine_Object_o *y;
  
  __this_00 = this->_button;
  if (__this_00 == (UnityEngine_UI_Button_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  bVar2 = UnityEngine_UI_SetPropertyUtility__SetStruct<bool>
                    (&(__this_00->fields).super.m_Interactable,true,
                     _Method_UnityEngine_UI_SetPropertyUtility_SetStruct<bool>__);
  if (bVar2) {
    if ((__this_00->fields).super.m_Interactable == false) {
      pUVar3 = UnityEngine_EventSystems_EventSystem__get_current();
      bVar2 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
      if (bVar2) {
        pUVar3 = UnityEngine_EventSystems_EventSystem__get_current();
        if (pUVar3 == (UnityEngine_EventSystems_EventSystem_o *)0x0) {
LAB_183814eb3:
          /*NullRef*/ THROW();
          return;
        }
        x = (UnityEngine_Object_o *)(pUVar3->fields).m_CurrentSelected;
        y = (UnityEngine_Object_o *)
            UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)__this_00);
        bVar2 = UnityEngine_Object__op_Equality(x,y);
        if (bVar2) {
          pUVar3 = UnityEngine_EventSystems_EventSystem__get_current();
          if (pUVar3 == (UnityEngine_EventSystems_EventSystem_o *)0x0) goto LAB_183814eb3;
          UnityEngine_EventSystems_EventSystem__SetSelectedGameObject
                    (pUVar3,(UnityEngine_GameObject_o *)0x0);
        }
      }
    }
    UnityEngine_UI_Selectable__OnDidApplyAnimationProperties
              ((UnityEngine_UI_Selectable_o *)__this_00);
  }
  return;
}


// RVA 0x856160


void World_UI_Genetics_RandomGeneticBoxUI__OnPointerClick
               (World_UI_Genetics_RandomGeneticBoxUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  Helpers_Events_Event_RandomGeneticBoxUI__o *__this_00;
  undefined8 uVar1;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  
  uVar1 = _Method_Helpers_Events_Event<RandomGeneticBoxUI>_Invoke__;
  __this_00 = this->OnClicked;
  if (__this_00 != (Helpers_Events_Event_RandomGeneticBoxUI__o *)0x0) {
    (__this_00->fields)._arg0 = __this;
    func_0x00018044ee10(&(__this_00->fields)._arg0,__this,uVar1,in_R9,unaff_RBX);
    Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_00);
    (__this_00->fields)._arg0 = (World_UI_Genetics_RandomGeneticBoxUI_o *)0x0;
    return;
  }
  return;
}


// RVA 0x8561b0


void World_UI_Genetics_RandomGeneticBoxUI__OnPointerEnter
               (World_UI_Genetics_RandomGeneticBoxUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  Helpers_Events_Event_RandomGeneticBoxUI__o *__this_00;
  undefined8 uVar1;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  
  uVar1 = _Method_Helpers_Events_Event<RandomGeneticBoxUI>_Invoke__;
  __this_00 = this->OnHoverStarted;
  if (__this_00 != (Helpers_Events_Event_RandomGeneticBoxUI__o *)0x0) {
    (__this_00->fields)._arg0 = __this;
    func_0x00018044ee10(&(__this_00->fields)._arg0,__this,uVar1,in_R9,unaff_RBX);
    Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_00);
    (__this_00->fields)._arg0 = (World_UI_Genetics_RandomGeneticBoxUI_o *)0x0;
    return;
  }
  return;
}


// RVA 0x856200


void World_UI_Genetics_RandomGeneticBoxUI__OnPointerExit
               (World_UI_Genetics_RandomGeneticBoxUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  Helpers_Events_Event_RandomGeneticBoxUI__o *__this_00;
  undefined8 uVar1;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  
  uVar1 = _Method_Helpers_Events_Event<RandomGeneticBoxUI>_Invoke__;
  __this_00 = this->OnHoverFinished;
  if (__this_00 != (Helpers_Events_Event_RandomGeneticBoxUI__o *)0x0) {
    (__this_00->fields)._arg0 = __this;
    func_0x00018044ee10(&(__this_00->fields)._arg0,__this,uVar1,in_R9,unaff_RBX);
    Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_00);
    (__this_00->fields)._arg0 = (World_UI_Genetics_RandomGeneticBoxUI_o *)0x0;
    return;
  }
  return;
}


// RVA 0x856250


void World_UI_Genetics_RandomGeneticBoxUI___ctor
               (World_UI_Genetics_RandomGeneticBoxUI_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<RandomGeneticBoxUI>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<RandomGeneticBoxUI>__ctor__);
  this->OnClicked = (Helpers_Events_Event_RandomGeneticBoxUI__o *)pHVar1;
  func_0x00018044ee10(&this->OnClicked,pHVar1);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<RandomGeneticBoxUI>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<RandomGeneticBoxUI>__ctor__);
  this->OnHoverStarted = (Helpers_Events_Event_RandomGeneticBoxUI__o *)pHVar1;
  func_0x00018044ee10(&this->OnHoverStarted,pHVar1);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<RandomGeneticBoxUI>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<RandomGeneticBoxUI>__ctor__);
  this->OnHoverFinished = (Helpers_Events_Event_RandomGeneticBoxUI__o *)pHVar1;
  func_0x00018044ee10(&this->OnHoverFinished,pHVar1);
  return;
}


