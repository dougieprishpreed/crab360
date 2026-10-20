// RVA 0x1ffce90


void MoreMountains_Tools_MMInputExecutionBinding__ProcessInput
               (MoreMountains_Tools_MMInputExecutionBinding_o *__this,MethodInfo *method)

{
  UnityEngine_InputSystem_Keyboard_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  UnityEngine_InputSystem_Controls_KeyControl_o *pUVar6;
  
  pUVar1 = UnityEngine_InputSystem_Keyboard_TypeInfo->static_fields->_current_k__BackingField;
  if (pUVar1 != (UnityEngine_InputSystem_Keyboard_o *)0x0) {
    pUVar6 = UnityEngine_InputSystem_Keyboard__get_Item
                       (pUVar1,this->TargetInputKey);
    if (pUVar6 != (UnityEngine_InputSystem_Controls_KeyControl_o *)0x0) {
      bVar3 = UnityEngine_InputSystem_Controls_ButtonControl__get_isPressed
                        ((UnityEngine_InputSystem_Controls_ButtonControl_o *)pUVar6);
      pUVar1 = UnityEngine_InputSystem_Keyboard_TypeInfo->static_fields->_current_k__BackingField;
      if (pUVar1 != (UnityEngine_InputSystem_Keyboard_o *)0x0) {
        pUVar6 = UnityEngine_InputSystem_Keyboard__get_Item
                           (pUVar1,this->TargetInputKey);
        if (pUVar6 != (UnityEngine_InputSystem_Controls_KeyControl_o *)0x0) {
          bVar4 = UnityEngine_InputSystem_Controls_ButtonControl__get_wasPressedThisFrame
                            ((UnityEngine_InputSystem_Controls_ButtonControl_o *)pUVar6);
          pUVar1 = UnityEngine_InputSystem_Keyboard_TypeInfo->static_fields->
                   _current_k__BackingField;
          if (pUVar1 != (UnityEngine_InputSystem_Keyboard_o *)0x0) {
            pUVar6 = UnityEngine_InputSystem_Keyboard__get_Item
                               (pUVar1,this->TargetInputKey);
            if (pUVar6 != (UnityEngine_InputSystem_Controls_KeyControl_o *)0x0) {
              bVar5 = UnityEngine_InputSystem_Controls_ButtonControl__get_wasReleasedThisFrame
                                ((UnityEngine_InputSystem_Controls_ButtonControl_o *)pUVar6);
              if ((this->OnKey != (UnityEngine_Events_UnityEvent_o *)0x0) && (bVar3)) {
                UnityEngine_Events_UnityEvent__Invoke(this->OnKey);
              }
              if ((this->OnKeyDown != (UnityEngine_Events_UnityEvent_o *)0x0) && (bVar4))
              {
                UnityEngine_Events_UnityEvent__Invoke(this->OnKeyDown);
              }
              if ((this->OnKeyUp != (UnityEngine_Events_UnityEvent_o *)0x0) && (bVar5)) {
                UnityEngine_Events_UnityEvent__Invoke(this->OnKeyUp);
              }
              return;
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


