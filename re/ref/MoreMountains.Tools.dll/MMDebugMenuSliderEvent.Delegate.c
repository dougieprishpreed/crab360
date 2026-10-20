// RVA 0x200d5e0


void MoreMountains_Tools_MMDebugMenuSliderEvent_Delegate___ctor(void)

{
  char cVar1;
  char cVar2;
  code *pcVar3;
  undefined8 uVar4;
  longlong in_RCX;
  longlong in_RDX;
  longlong in_R8;
  
  *(undefined8 *)(in_RCX + 0x10) = *(undefined8 *)(in_R8 + 8);
  *(longlong *)(in_RCX + 0x28) = in_R8;
  *(longlong *)(in_RCX + 0x20) = in_RDX;
  func_0x00018044ee10(in_RCX + 0x20);
  cVar1 = *(char *)(in_R8 + 0x52);
  *(longlong *)(in_RCX + 0x40) = in_RCX;
  cVar2 = FUN_18044ee40();
  if (cVar2 == '\0') {
    if (cVar1 == '\x02') {
      pcVar3 = FUN_18033d520;
      goto code_r0x00018200d64e;
    }
    if (in_RDX == 0) {
      uVar4 = func_0x00018044f6d0(0,&UNK_18395eba0);
      FUN_18044fd80(uVar4,0);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
  }
  else if (cVar1 == '\x03') {
    pcVar3 = (code *)&UNK_18033d550;
    goto code_r0x00018200d64e;
  }
  *(undefined8 *)(in_RCX + 0x40) = *(undefined8 *)(in_RCX + 0x20);
  pcVar3 = *(code **)(in_RCX + 0x10);
code_r0x00018200d64e:
  *(code **)(in_RCX + 0x18) = pcVar3;
  *(code **)(in_RCX + 0x38) = FUN_18033d4b0;
  return;
}


// RVA 0x200d510


System_IAsyncResult_o *
MoreMountains_Tools_MMDebugMenuSliderEvent_Delegate__BeginInvoke
          (MoreMountains_Tools_MMDebugMenuSliderEvent_Delegate_o *__this,
          System_String_o *sliderEventName,float value,int32_t eventMode,
          System_AsyncCallback_o *callback,Il2CppObject *object,MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  float afStackX_18 [2];
  int32_t aiStackX_20 [2];
  System_String_o *pSStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  
  afStackX_18[0] = value;
  aiStackX_20[0] = eventMode;
  uStack_10 = 0;
  uStack_20 = 0;
  uStack_18 = 0;
  pSStack_28 = sliderEventName;
  uStack_20 = func_0x00018044ede0(_DAT_184bf8b68,afStackX_18);
  uStack_18 = func_0x00018044ede0(MoreMountains_Tools_MMDebugMenuSliderEvent_EventModes_TypeInfo,
                                  aiStackX_20);
  pSVar1 = (System_IAsyncResult_o *)func_0x00018044f6b0(__this,&pSStack_28,callback,object);
  return pSVar1;
}


