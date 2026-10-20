// RVA 0x2027900


void MoreMountains_Tools_MMDebugMenuItemValue__set_Level
               (MoreMountains_Tools_MMDebugMenuItemValue_o *__this,float value,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  code *pcVar2;
  System_String_o *pSVar3;
  float in_XMM0_Da;
  
  if (cRam0000000184be6e20 == '\0') {
    in_XMM0_Da = (float)il2cpp_init_metadata(&Str_F2);
    cRam0000000184be6e20 = '\x01';
  }
  this->_level = value;
  pUVar1 = this->ValueText;
  pSVar3 = System_Single__ToString(in_XMM0_Da,_Str_F2);
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,pSVar3,(pUVar1->klass->vtable)._75_set_text.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


