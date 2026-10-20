// RVA 0x7eb330


void Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate___ctor(void)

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
    if (cVar2 == '\x03') {
      if (*(char *)(in_RCX + 0x70) == '\0') {
        pcVar4 = FUN_18000ba30;
      }
      else {
        cVar2 = func_0x00018044fd10();
        if (cVar2 == '\0') {
          cVar2 = FUN_18044fd20();
          pcVar4 = FUN_18000bbe0;
          if (cVar2 != '\0') {
            pcVar4 = FUN_18000ba90;
          }
        }
        else {
          cVar2 = FUN_18044fd20();
          pcVar4 = FUN_18000b8a0;
          if (cVar2 == '\0') {
            pcVar4 = FUN_18000b9a0;
          }
        }
      }
      goto code_r0x0001807eb3e9;
    }
    if (in_RDX == 0) {
      uVar3 = func_0x00018044f6d0(0,&UNK_18395eba0);
      FUN_18044fd80(uVar3,0);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  else if (cVar2 == '\x04') {
    pcVar4 = FUN_18000bb80;
    goto code_r0x0001807eb3e9;
  }
  pcVar4 = *(code **)(in_RCX + 0x10);
  *(undefined8 *)(in_RCX + 0x40) = *(undefined8 *)(in_RCX + 0x20);
code_r0x0001807eb3e9:
  *(code **)(in_RCX + 0x18) = pcVar4;
  *(code **)(in_RCX + 0x38) = FUN_18000b800;
  return;
}


// RVA 0x7eb2e0


void Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate__Invoke
               (Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_o *__this,
               UnityEngine_Animator_o *animator,UnityEngine_AnimatorStateInfo_o *stateInfo,
               int32_t layerIndex,System_String_o *dataKeyword,MethodInfo *method)

{
  int32_t iStack_38;
  int32_t iStack_34;
  int32_t iStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  int32_t iStack_1c;
  int32_t iStack_18;
  
  iStack_18 = (stateInfo->fields).m_Loop;
  iStack_38 = (stateInfo->fields).m_Name;
  iStack_34 = (stateInfo->fields).m_Path;
  iStack_30 = (stateInfo->fields).m_FullPath;
  fStack_2c = (stateInfo->fields).m_NormalizedTime;
  fStack_28 = (stateInfo->fields).m_Length;
  fStack_24 = (stateInfo->fields).m_Speed;
  fStack_20 = (stateInfo->fields).m_SpeedMultiplier;
  iStack_1c = (stateInfo->fields).m_Tag;
  (*(code *)this->super.super.invoke_impl)
            (this->super.super.method_code,fStack_28,&iStack_38,layerIndex,dataKeyword,
             this->super.super.method);
  return;
}


// RVA 0x7eb220


System_IAsyncResult_o *
Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate__BeginInvoke
          (Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_o *__this,
          UnityEngine_Animator_o *animator,UnityEngine_AnimatorStateInfo_o *stateInfo,
          int32_t layerIndex,System_String_o *dataKeyword,System_AsyncCallback_o *callback,
          Il2CppObject *object,MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  int32_t aiStackX_20 [2];
  UnityEngine_Animator_o *pUStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  System_String_o *pSStack_20;
  undefined8 uStack_18;
  
  aiStackX_20[0] = layerIndex;
  uStack_30 = 0;
  uStack_28 = 0;
  pSStack_20 = (System_String_o *)0x0;
  uStack_18 = 0;
  pUStack_38 = animator;
  uStack_30 = func_0x00018044ede0(UnityEngine_AnimatorStateInfo_TypeInfo,stateInfo);
  uStack_28 = func_0x00018044ede0(_DAT_184bf8b38,aiStackX_20);
  pSStack_20 = dataKeyword;
  pSVar1 = (System_IAsyncResult_o *)func_0x00018044f6b0(__this,&pUStack_38,callback,object);
  return pSVar1;
}


