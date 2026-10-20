// RVA 0x743e10


void World_AI_AIDetectionController_GetCurrentFoodItemOverrideCallbackDelegate___ctor(void)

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
    if (cVar2 == '\x01') {
      if (*(char *)(in_RCX + 0x70) == '\0') {
        pcVar4 = FUN_1800087a0;
      }
      else {
        cVar2 = func_0x00018044fd10();
        if (cVar2 == '\0') {
          cVar2 = FUN_18044fd20();
          pcVar4 = FUN_1800088a0;
          if (cVar2 != '\0') {
            pcVar4 = FUN_1800087d0;
          }
        }
        else {
          cVar2 = FUN_18044fd20();
          pcVar4 = FUN_180008690;
          if (cVar2 == '\0') {
            pcVar4 = FUN_180008750;
          }
        }
      }
      goto code_r0x000180743ec9;
    }
    if (in_RDX == 0) {
      uVar3 = func_0x00018044f6d0(0,&UNK_18395eba0);
      FUN_18044fd80(uVar3,0);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  else if (cVar2 == '\x02') {
    pcVar4 = (code *)&UNK_180008890;
    goto code_r0x000180743ec9;
  }
  pcVar4 = *(code **)(in_RCX + 0x10);
  *(undefined8 *)(in_RCX + 0x40) = *(undefined8 *)(in_RCX + 0x20);
code_r0x000180743ec9:
  *(code **)(in_RCX + 0x18) = pcVar4;
  *(code **)(in_RCX + 0x38) = FUN_180008630;
  return;
}


// RVA 0x743db0


System_IAsyncResult_o *
World_AI_AIDetectionController_GetCurrentFoodItemOverrideCallbackDelegate__BeginInvoke
          (MoreMountains_Tools_MMBeatEvent_Delegate_o *__this,System_String_o *name,float value,
          System_AsyncCallback_o *callback,Il2CppObject *object,MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  float afStackX_18 [4];
  System_String_o *pSStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  uStack_20 = 0;
  uStack_18 = 0;
  afStackX_18[0] = value;
  pSStack_28 = name;
  uStack_20 = func_0x00018044ede0(_DAT_184bf8b68,afStackX_18);
  pSVar1 = (System_IAsyncResult_o *)func_0x00018044f6b0(__this,&pSStack_28,callback,object);
  return pSVar1;
}


