// RVA 0x6c0980


void Tutorial_TutorialManager_OnTutorialCompleteDelegate___ctor(void)

{
  char cVar1;
  char cVar2;
  undefined8 uVar3;
  longlong in_RCX;
  code *pcVar4;
  longlong in_RDX;
  longlong in_R8;
  
  *(undefined8 *)(in_RCX + 0x10) = *(undefined8 *)(in_R8 + 8);
  *(longlong *)(in_RCX + 0x28) = in_R8;
  *(longlong *)(in_RCX + 0x20) = in_RDX;
  func_0x00018044ee10(in_RCX + 0x20);
  cVar2 = *(char *)(in_R8 + 0x52);
  *(longlong *)(in_RCX + 0x40) = in_RCX;
  cVar1 = FUN_18044ee40();
  if (cVar1 == '\0') {
    if (cVar2 == '\0') {
      if (*(char *)(in_RCX + 0x70) == '\0') {
        pcVar4 = FUN_180002120;
      }
      else {
        cVar2 = func_0x00018044fd10();
        if (cVar2 == '\0') {
          cVar2 = FUN_18044fd20();
          pcVar4 = FUN_1800071a0;
          if (cVar2 != '\0') {
            pcVar4 = FUN_180007160;
          }
        }
        else {
          cVar2 = FUN_18044fd20();
          pcVar4 = FUN_180007070;
          if (cVar2 == '\0') {
            pcVar4 = FUN_180007120;
          }
        }
      }
      goto code_r0x0001806c0a38;
    }
    if (in_RDX == 0) {
      uVar3 = func_0x00018044f6d0(0,&UNK_18395eba0);
      FUN_18044fd80(uVar3,0);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  else if (cVar2 == '\x01') {
    pcVar4 = (code *)&UNK_180002150;
    goto code_r0x0001806c0a38;
  }
  pcVar4 = *(code **)(in_RCX + 0x10);
  *(undefined8 *)(in_RCX + 0x40) = *(undefined8 *)(in_RCX + 0x20);
code_r0x0001806c0a38:
  *(code **)(in_RCX + 0x18) = pcVar4;
  *(code **)(in_RCX + 0x38) = FUN_1800020d0;
  return;
}


// RVA 0x516f80


void Tutorial_TutorialManager_OnTutorialCompleteDelegate__Invoke
               (UnityEngine_Analytics_AnalyticsSessionInfo_IdentityTokenChanged_o *__this,
               System_String_o *token,MethodInfo *method)

{
                                          (*(code *)this->super.super.invoke_impl)
            (this->super.super.method_code,token,this->super.super.method);
  return;
}


// RVA 0x516f50


System_IAsyncResult_o *
Tutorial_TutorialManager_OnTutorialCompleteDelegate__BeginInvoke
          (Unity_Services_Core_UnityServicesBuilder_CreationDelegate_o *__this,
          System_String_o *servicesId,System_AsyncCallback_o *callback,Il2CppObject *object,
          MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  System_String_o *pSStack_18;
  undefined8 uStack_10;
  
  uStack_10 = 0;
  pSStack_18 = servicesId;
  pSVar1 = (System_IAsyncResult_o *)func_0x00018044f6b0(__this,&pSStack_18);
  return pSVar1;
}


