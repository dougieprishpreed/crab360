// RVA 0x804ff0


void Cheats_ListenForCheats__Start(Cheats_ListenForCheats_o *__this,MethodInfo *method)

{
  QFSW_QC_QuantumConsole_o *pQVar1;
  code *pcVar2;
  System_Action_string__o *pSVar3;
  bool bVar4;
  
  pQVar1 = this->_quantumConsole;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pQVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar4) {
    return;
  }
  pQVar1 = this->_quantumConsole;
  pSVar3 = (System_Action_string__o *)func_0x00018044fd60(System_Action<string>_TypeInfo);
  System_Action<object>___ctor();
  if (pQVar1 != (QFSW_QC_QuantumConsole_o *)0x0) {
    QFSW_QC_QuantumConsole__remove_OnPreInvoke(pQVar1,pSVar3);
    pQVar1 = this->_quantumConsole;
    pSVar3 = (System_Action_string__o *)func_0x00018044fd60(System_Action<string>_TypeInfo);
    System_Action<object>___ctor();
    if (pQVar1 != (QFSW_QC_QuantumConsole_o *)0x0) {
      QFSW_QC_QuantumConsole__add_OnPreInvoke(pQVar1,pSVar3);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x804f20


void Cheats_ListenForCheats__OnDestroy(Cheats_ListenForCheats_o *__this,MethodInfo *method)

{
  QFSW_QC_QuantumConsole_o *pQVar1;
  code *pcVar2;
  System_Action_string__o *value;
  bool bVar3;
  
  pQVar1 = this->_quantumConsole;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pQVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pQVar1 = this->_quantumConsole;
    value = (System_Action_string__o *)func_0x00018044fd60(System_Action<string>_TypeInfo);
    System_Action<object>___ctor();
    if (pQVar1 == (QFSW_QC_QuantumConsole_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    QFSW_QC_QuantumConsole__remove_OnPreInvoke(pQVar1,value);
  }
  return;
}


// RVA 0x804eb0


void Cheats_ListenForCheats__OnCommandPreInvoke
               (Cheats_ListenForCheats_o *__this,System_String_o *command,MethodInfo *method)

{
  UnityEngine_ILogger_o *pUVar1;
  code *pcVar2;
  System_String_o *pSVar3;
  
  pSVar3 = System_String__Concat(_Str__CheatListener__Executing_command__,command)
  ;
  pUVar1 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
  if (pUVar1 != (UnityEngine_ILogger_o *)0x0) {
    FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar1,3,pSVar3);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


