// RVA 0x915280


void System_Action<int>___ctor
               (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o
                *__this,Il2CppObject *param_2,intptr_t param_3,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  char cVar3;
  undefined *puVar4;
  undefined8 uVar5;
  
  this->super.super.method_ptr = *(intptr_t *)(param_3 + 8);
  this->super.super.method = param_3;
  this->super.super.m_target = param_2;
  func_0x00018044ee10(&this->super.super.m_target);
  cVar1 = *(char *)(param_3 + 0x52);
  this->super.super.method_code = (intptr_t)__this;
  cVar3 = FUN_18044ee40(param_3);
  if (cVar3 == '\0') {
    if (param_2 == (Il2CppObject *)0x0) {
      uVar5 = func_0x00018044f6d0(0,&UNK_18395eba0);
      FUN_18044fd80(uVar5,0);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  else if (cVar1 == '\x01') {
    puVar4 = &UNK_18000dab0;
    goto code_r0x0001809152df;
  }
  this->super.super.method_code = (intptr_t)this->super.super.m_target;
  puVar4 = (undefined *)this->super.super.method_ptr;
code_r0x0001809152df:
  this->super.super.invoke_impl = (intptr_t)puVar4;
  this->super.super.extra_arg = (intptr_t)FUN_18000da60;
  return;
}


// RVA 0x915220


System_IAsyncResult_o *
MoreMountains_Tools_MMPlaylistPlayEvent_Delegate__BeginInvoke
          (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *__this,
          int32_t bits,System_AsyncCallback_o *param_3,Il2CppObject *param_4,MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  int32_t aiStackX_10 [2];
  undefined8 uStack_18;
  undefined8 uStack_10;
  
  uStack_18 = 0;
  uStack_10 = 0;
  aiStackX_10[0] = bits;
  uStack_18 = func_0x00018044ede0(_DAT_184bf8b38,aiStackX_10);
  pSVar1 = (System_IAsyncResult_o *)func_0x00018044f6b0(__this,&uStack_18,param_3,param_4);
  return pSVar1;
}


