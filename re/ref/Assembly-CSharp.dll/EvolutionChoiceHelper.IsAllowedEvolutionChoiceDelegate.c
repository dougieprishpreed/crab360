// RVA 0x649f10


void World_Evolutions_EvolutionChoiceHelper_IsAllowedEvolutionChoiceDelegate___ctor(void)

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
        pcVar4 = FUN_180006560;
      }
      else {
        cVar2 = func_0x00018044fd10();
        if (cVar2 == '\0') {
          cVar2 = FUN_18044fd20();
          pcVar4 = FUN_180006670;
          if (cVar2 != '\0') {
            pcVar4 = FUN_180006590;
          }
        }
        else {
          cVar2 = FUN_18044fd20();
          pcVar4 = FUN_180006450;
          if (cVar2 == '\0') {
            pcVar4 = FUN_180006510;
          }
        }
      }
      goto code_r0x000180649fc9;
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
    pcVar4 = (code *)&UNK_180006650;
    goto code_r0x000180649fc9;
  }
  pcVar4 = *(code **)(in_RCX + 0x10);
  *(undefined8 *)(in_RCX + 0x40) = *(undefined8 *)(in_RCX + 0x20);
code_r0x000180649fc9:
  *(code **)(in_RCX + 0x18) = pcVar4;
  *(code **)(in_RCX + 0x38) = FUN_1800063e0;
  return;
}


// RVA 0x589000


void World_Evolutions_EvolutionChoiceHelper_IsAllowedEvolutionChoiceDelegate__Invoke
               (UnityEngineInternal_Input_NativeUpdateCallback_o *__this,int32_t updateType,
               UnityEngineInternal_Input_NativeInputEventBuffer_o *buffer,MethodInfo *method)

{
                                          (*(code *)this->super.super.invoke_impl)
            (this->super.super.method_code,updateType,buffer,
             this->super.super.method);
  return;
}


// RVA 0x649e80


System_IAsyncResult_o *
World_Evolutions_EvolutionChoiceHelper_IsAllowedEvolutionChoiceDelegate__BeginInvoke
          (World_Evolutions_EvolutionChoiceHelper_IsAllowedEvolutionChoiceDelegate_o *__this,
          EvolutionHandler_o *evolutionHandler,int32_t abilityId,System_AsyncCallback_o *callback,
          Il2CppObject *object,MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  int32_t aiStackX_18 [4];
  EvolutionHandler_o *pEStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  aiStackX_18[0] = abilityId;
  uStack_20 = 0;
  uStack_18 = 0;
  pEStack_28 = evolutionHandler;
  uStack_20 = func_0x00018044ede0(World_Evolutions_EEvolutionAbilityId_TypeInfo,aiStackX_18);
  pSVar1 = (System_IAsyncResult_o *)func_0x00018044f6b0(__this,&pEStack_28,callback,object);
  return pSVar1;
}


