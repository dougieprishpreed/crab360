// RVA 0x516950


void Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor(void)

{
  char cVar1;
  code *pcVar2;
  char cVar3;
  undefined *puVar4;
  undefined8 uVar5;
  longlong in_RCX;
  longlong in_RDX;
  longlong in_R8;
  
  *(undefined8 *)(in_RCX + 0x10) = *(undefined8 *)(in_R8 + 8);
  *(longlong *)(in_RCX + 0x28) = in_R8;
  *(longlong *)(in_RCX + 0x20) = in_RDX;
  func_0x00018044ee10(in_RCX + 0x20);
  cVar1 = *(char *)(in_R8 + 0x52);
  *(longlong *)(in_RCX + 0x40) = in_RCX;
  cVar3 = FUN_18044ee40();
  if (cVar3 == '\0') {
    if (in_RDX == 0) {
      uVar5 = func_0x00018044f6d0(0,&UNK_18395eba0);
      FUN_18044fd80(uVar5,0);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  else if (cVar1 == '\0') {
    puVar4 = &UNK_180001fe0;
    goto LAB_1805169ae;
  }
  *(undefined8 *)(in_RCX + 0x40) = *(undefined8 *)(in_RCX + 0x20);
  puVar4 = *(undefined **)(in_RCX + 0x10);
LAB_1805169ae:
  *(undefined **)(in_RCX + 0x18) = puVar4;
  *(code **)(in_RCX + 0x38) = FUN_180001f80;
  return;
}


// RVA 0x516940


void Tutorial_ATutorialStep_OnFinishedCountdownDelegate__Invoke
               (UnityEngine_RemoteSettings_UpdatedEventHandler_o *__this,MethodInfo *method)

{
                                          (*(code *)this->super.super.invoke_impl)
            (this->super.super.method_code,this->super.super.method);
  return;
}


// RVA 0x516900


System_IAsyncResult_o *
Tutorial_ATutorialStep_OnFinishedCountdownDelegate__BeginInvoke
          (Stove_PCSDK_NET_StovePCInitializationCompleteDelegate_o *__this,
          System_AsyncCallback_o *callback,Il2CppObject *object,MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  undefined8 auStack_18 [3];
  
  auStack_18[0] = 0;
  pSVar1 = (System_IAsyncResult_o *)func_0x00018044f6b0(__this,auStack_18,callback,object);
  return pSVar1;
}


// RVA 0x516930


Unity_Services_Core_IUnityServices_o *
Tutorial_ATutorialStep_OnFinishedCountdownDelegate__EndInvoke
          (Unity_Services_Core_UnityServicesBuilder_CreationDelegate_o *__this,
          System_IAsyncResult_o *result,MethodInfo *method)

{
  code *pcVar1;
  Unity_Services_Core_IUnityServices_o *pUVar2;
  longlong lStackX_18;
  undefined1 auStackX_20 [8];
  
  pUVar2 = (Unity_Services_Core_IUnityServices_o *)FUN_18048b300(result,auStackX_20,&lStackX_18);
  if (lStackX_18 != 0) {
    il2cpp_raise_exception();
    pcVar1 = (code *)swi(3);
    pUVar2 = (Unity_Services_Core_IUnityServices_o *)(*pcVar1)();
    return pUVar2;
  }
  return pUVar2;
}


