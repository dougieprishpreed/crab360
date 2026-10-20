// RVA 0x7dc0b0


void SaveSystem_SaveManager_GetFilePathDelegate___ctor(void)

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
    if (in_RDX == 0) {
      uVar4 = func_0x00018044f6d0(0,&UNK_18395eba0);
      FUN_18044fd80(uVar4,0);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
  }
  else if (cVar1 == '\x03') {
    pcVar3 = FUN_180003030;
    goto code_r0x0001807dc10f;
  }
  *(undefined8 *)(in_RCX + 0x40) = *(undefined8 *)(in_RCX + 0x20);
  pcVar3 = *(code **)(in_RCX + 0x10);
code_r0x0001807dc10f:
  *(code **)(in_RCX + 0x18) = pcVar3;
  *(code **)(in_RCX + 0x38) = FUN_18000b640;
  return;
}


// RVA 0x5891d0


void SaveSystem_SaveManager_GetFilePathDelegate__Invoke
               (Stove_PCSDK_NET_StovePCConfirmPurchaseDelegate_o *__this,
               Stove_PCSDK_NET_StovePCPurchaseProduct_array *products,bool status,
               System_String_o *shopKey,MethodInfo *method)

{
                                          (*(code *)this->super.super.invoke_impl)(this->super.super.method_code);
  return;
}


// RVA 0x7dbff0


System_IAsyncResult_o *
SaveSystem_SaveManager_GetFilePathDelegate__BeginInvoke
          (SaveSystem_SaveManager_GetFilePathDelegate_o *__this,int32_t slotId,int32_t saveType,
          System_Nullable_int__o versionOverride,System_AsyncCallback_o *callback,
          Il2CppObject *object,MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  int32_t aiStackX_10 [2];
  int32_t aiStackX_18 [2];
  System_Nullable_int__Fields SStackX_20;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  
  aiStackX_10[0] = slotId;
  aiStackX_18[0] = saveType;
  SStackX_20 = versionOverride.fields;
  uStack_28 = 0;
  uStack_20 = 0;
  uStack_18 = 0;
  uStack_10 = 0;
  uStack_28 = func_0x00018044ede0(SaveSystem_SaveManager_ESaveSlotId_TypeInfo,aiStackX_10);
  uStack_20 = func_0x00018044ede0(SaveSystem_SaveManager_ESaveType_TypeInfo,aiStackX_18);
  uStack_18 = func_0x00018044ede0(System_Nullable<int>_TypeInfo,&SStackX_20);
  pSVar1 = (System_IAsyncResult_o *)func_0x00018044f6b0(__this,&uStack_28,callback,object);
  return pSVar1;
}


