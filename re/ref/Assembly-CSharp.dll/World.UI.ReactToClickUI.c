// RVA 0x83b750


void World_UI_ReactToClickUI__OnPointerClick
               (World_UI_ReactToClickUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  AK_Wwise_Event_o *pAVar1;
  code *pcVar2;
  char cVar3;
  UnityEngine_GameObject_o *pUVar4;
  UnityEngine_Events_UnityEvent_o *__this_00;
  
  if (eventData != (UnityEngine_EventSystems_PointerEventData_o *)0x0) {
    if ((eventData->fields)._button_k__BackingField == 0) {
      pAVar1 = this->_onLeftClickedSfx;
      if (pAVar1 == (AK_Wwise_Event_o *)0x0) goto code_r0x00018083b819;
      cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)();
      if ((cVar3 != '\0') &&
         (pAVar1 = this->_onLeftClickedSfx, pAVar1 != (AK_Wwise_Event_o *)0x0)) {
        pUVar4 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
        AK_Wwise_Event__Post(pAVar1,pUVar4);
      }
      __this_00 = this->_onLeftClicked;
    }
    else {
      if ((eventData->fields)._button_k__BackingField != 1) {
        return;
      }
      pAVar1 = this->_onRightClickedSfx;
      if (pAVar1 == (AK_Wwise_Event_o *)0x0) goto code_r0x00018083b819;
      cVar3 = (*(pAVar1->klass->vtable)._8_IsValid.methodPtr)();
      if ((cVar3 != '\0') &&
         (pAVar1 = this->_onRightClickedSfx, pAVar1 != (AK_Wwise_Event_o *)0x0)) {
        pUVar4 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
        AK_Wwise_Event__Post(pAVar1,pUVar4);
      }
      __this_00 = this->_onRightClicked;
    }
    if (__this_00 != (UnityEngine_Events_UnityEvent_o *)0x0) {
      UnityEngine_Events_UnityEvent__Invoke(__this_00);
      return;
    }
  }
code_r0x00018083b819:
  /*NullRef*/ THROW();
  return;
}


