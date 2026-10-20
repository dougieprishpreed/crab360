// RVA 0x7edeb0


bool PlatformSupport_UnityEditorSink__TryLogin
               (PlatformSupport_UnityEditorSink_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  System_String_o *message;
  bool bVar3;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  message = (System_String_o *)
            func_0x00018044faf0(&Str__UnityEditorSink__Trying_to_login_to_UnityEditorSink_);
  System_NotSupportedException___ctor(__this_00,message);
  uVar2 = func_0x00018044faf0(&Method_PlatformSupport_UnityEditorSink_TryLogin__);
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  bVar3 = (bool)(*pcVar1)();
  return bVar3;
}


// RVA 0x7ede00


void PlatformSupport_UnityEditorSink__HandleAboutToCloseDueToInvalidLauncher
               (PlatformSupport_UnityEditorSink_o *__this,System_Action_o *closeAction,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotImplementedException_o *__this_00;
  System_String_o *message;
  
  uVar2 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
  __this_00 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar2);
  message = (System_String_o *)
            func_0x00018044faf0(&Str__UnityEditorSink__Unable_to_call_HandleAboutToCloseDueToInva);
  System_NotImplementedException___ctor(__this_00,message);
  uVar2 = func_0x00018044faf0(&
                              Method_PlatformSupport_UnityEditorSink_HandleAboutToCloseDueToInvalidLauncher__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x7eddb0


void PlatformSupport_UnityEditorSink__ContinueClosingGameDueToInvalidLauncherPopup
               (PlatformSupport_UnityEditorSink_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotImplementedException_o *__this_00;
  System_String_o *message;
  
  uVar2 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
  __this_00 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar2);
  message = (System_String_o *)
            func_0x00018044faf0(&Str__UnityEditorSink__Unable_to_call_ContinueClosingGameDueToInv);
  System_NotImplementedException___ctor(__this_00,message);
  uVar2 = func_0x00018044faf0(&
                              Method_PlatformSupport_UnityEditorSink_ContinueClosingGameDueToInvalidLauncherPopup__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x7ede50


void PlatformSupport_UnityEditorSink__HandleUnableToConnectToPlatform
               (PlatformSupport_UnityEditorSink_o *__this,MethodInfo *method)

{
  UnityEngine_ILogger_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  uVar3 = _Str__UnityEditorSink__Unable_to_call_HandleUnableToConnectToPlat;
  pUVar1 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
  if (pUVar1 != (UnityEngine_ILogger_o *)0x0) {
    FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar1,0,uVar3);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


