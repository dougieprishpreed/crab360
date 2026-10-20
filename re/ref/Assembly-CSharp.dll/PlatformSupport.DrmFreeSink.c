// RVA 0x7d8450


void PlatformSupport_DrmFreeSink___ctor
               (PlatformSupport_UnityEditorSink_o *__this,
               System_Action_EInitializationStatus__o *OnInitializationStatusChangedCallback,
               MethodInfo *method)

{
  System_Action_EInitializationStatus__o *pSVar1;
  code *pcVar2;
  
  this->__initializationStatus = 1;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method);
  if (this->__initializationStatus != 1) {
    pSVar1 = this->OnInitializationStatusChangedCallback;
    this->__initializationStatus = 1;
    if (pSVar1 == (System_Action_EInitializationStatus__o *)0x0) goto code_r0x0001807d84d5;
    (*(code *)(pSVar1->fields).super.super.invoke_impl)
              ((pSVar1->fields).super.super.method_code,1,(pSVar1->fields).super.super.method);
  }
  this->OnInitializationStatusChangedCallback = OnInitializationStatusChangedCallback;
  func_0x00018044ee10(&__this->fields,OnInitializationStatusChangedCallback);
  if (this->__initializationStatus != 2) {
    pSVar1 = this->OnInitializationStatusChangedCallback;
    this->__initializationStatus = 2;
    if (pSVar1 == (System_Action_EInitializationStatus__o *)0x0) {
code_r0x0001807d84d5:
      /*NullRef*/ THROW();
      return;
    }
    (*(code *)(pSVar1->fields).super.super.invoke_impl)
              ((pSVar1->fields).super.super.method_code,2,(pSVar1->fields).super.super.method);
  }
  return;
}


// RVA 0x7d8400


bool PlatformSupport_DrmFreeSink__TryLogin(PlatformSupport_DrmFreeSink_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  System_String_o *message;
  bool bVar3;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  message = (System_String_o *)func_0x00018044faf0(&Str__DrmFreeSink__Trying_to_login_to_DrmFree_);
  System_NotSupportedException___ctor(__this_00,message);
  uVar2 = func_0x00018044faf0(&Method_PlatformSupport_DrmFreeSink_TryLogin__);
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  bVar3 = (bool)(*pcVar1)();
  return bVar3;
}


// RVA 0x7d8350


void PlatformSupport_DrmFreeSink__HandleAboutToCloseDueToInvalidLauncher
               (PlatformSupport_DrmFreeSink_o *__this,System_Action_o *closeAction,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotImplementedException_o *__this_00;
  System_String_o *message;
  
  uVar2 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
  __this_00 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar2);
  message = (System_String_o *)
            func_0x00018044faf0(&Str__DrmFreeSink__Unable_to_call_HandleAboutToCloseDueToInvalidL);
  System_NotImplementedException___ctor(__this_00,message);
  uVar2 = func_0x00018044faf0(&
                              Method_PlatformSupport_DrmFreeSink_HandleAboutToCloseDueToInvalidLauncher__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x7d8300


void PlatformSupport_DrmFreeSink__ContinueClosingGameDueToInvalidLauncherPopup
               (PlatformSupport_DrmFreeSink_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotImplementedException_o *__this_00;
  System_String_o *message;
  
  uVar2 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
  __this_00 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar2);
  message = (System_String_o *)
            func_0x00018044faf0(&Str__DrmFreeSink__Unable_to_call_ContinueClosingGameDueToInvalid);
  System_NotImplementedException___ctor(__this_00,message);
  uVar2 = func_0x00018044faf0(&
                              Method_PlatformSupport_DrmFreeSink_ContinueClosingGameDueToInvalidLauncherPopup__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x7d83a0


void PlatformSupport_DrmFreeSink__HandleUnableToConnectToPlatform
               (PlatformSupport_DrmFreeSink_o *__this,MethodInfo *method)

{
  UnityEngine_ILogger_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  uVar3 = _Str__DrmFreeSink__Unable_to_call_HandleUnableToConnectToPlatform;
  pUVar1 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
  if (pUVar1 != (UnityEngine_ILogger_o *)0x0) {
    FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar1,0,uVar3);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


