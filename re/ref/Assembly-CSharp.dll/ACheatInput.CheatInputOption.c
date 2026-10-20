// RVA 0x85d720


bool World_UI_MainMenuScreen_ACheatInput_CheatInputOption__IsValidInput
               (World_UI_MainMenuScreen_ACheatInput_CheatInputOption_o *__this,
               UnityEngine_InputSystem_InputControl_o *inputControl,MethodInfo *method)

{
  System_String_array *pSVar1;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  System_String_o *__this_00;
  uint uVar5;
  
  if (inputControl != (UnityEngine_InputSystem_InputControl_o *)0x0) {
    __this_00 = UnityEngine_InputSystem_InputControl__get_path(inputControl);
    uVar5 = 0;
    pSVar1 = this->_options;
    while (pSVar1 != (System_String_array *)0x0) {
      if ((int)pSVar1->max_length <= (int)uVar5) {
        return false;
      }
      pSVar1 = this->_options;
      if (pSVar1 == (System_String_array *)0x0) break;
      if ((uint)pSVar1->max_length <= uVar5) {
        /*IndexOutOfRange*/ THROW();
        return (bool)uVar4;
      }
      if (__this_00 == (System_String_o *)0x0) break;
      bVar3 = System_String__Contains(__this_00,pSVar1->m_Items[(int)uVar5],3);
      if (bVar3) {
        return true;
      }
      uVar5 = uVar5 + 1;
      pSVar1 = this->_options;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


