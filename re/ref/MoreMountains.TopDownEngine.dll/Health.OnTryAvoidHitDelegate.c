// RVA 0x20cdf00


void MoreMountains_TopDownEngine_Health_OnTryAvoidHitDelegate___ctor(void)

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
  else if (cVar1 == '\x04') {
    puVar4 = &UNK_18033f530;
    goto code_r0x0001820cdf5f;
  }
  *(undefined8 *)(in_RCX + 0x40) = *(undefined8 *)(in_RCX + 0x20);
  puVar4 = *(undefined **)(in_RCX + 0x10);
code_r0x0001820cdf5f:
  *(undefined **)(in_RCX + 0x18) = puVar4;
  *(code **)(in_RCX + 0x38) = FUN_18033f4a0;
  return;
}


// RVA 0x20cdee0


bool MoreMountains_TopDownEngine_Health_OnTryAvoidHitDelegate__Invoke
               (MoreMountains_TopDownEngine_Health_OnTryAvoidHitDelegate_o *__this,float damage,
               UnityEngine_GameObject_o *instigator,
               System_Collections_Generic_List_TypedDamage__o *typedDamages,int32_t damageMode,
               MethodInfo *method)

{
  undefined1 uVar1;
  
                                          uVar1 = (*(code *)this->super.super.invoke_impl)
                    (this->super.super.method_code);
  return (bool)uVar1;
}


// RVA 0x20cde20


System_IAsyncResult_o *
MoreMountains_TopDownEngine_Health_OnTryAvoidHitDelegate__BeginInvoke
          (MoreMountains_TopDownEngine_Health_OnTryAvoidHitDelegate_o *__this,float damage,
          UnityEngine_GameObject_o *instigator,
          System_Collections_Generic_List_TypedDamage__o *typedDamages,int32_t damageMode,
          System_AsyncCallback_o *callback,Il2CppObject *object,MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  float afStackX_10 [2];
  undefined8 uStack_38;
  UnityEngine_GameObject_o *pUStack_30;
  System_Collections_Generic_List_TypedDamage__o *pSStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  afStackX_10[0] = damage;
  uStack_38 = 0;
  pUStack_30 = (UnityEngine_GameObject_o *)0x0;
  uStack_18 = 0;
  pSStack_28 = (System_Collections_Generic_List_TypedDamage__o *)0x0;
  uStack_20 = 0;
  uStack_38 = func_0x00018044ede0(_DAT_184bf8b68,afStackX_10);
  pUStack_30 = instigator;
  pSStack_28 = typedDamages;
  uStack_20 = func_0x00018044ede0(MoreMountains_TopDownEngine_EDamageMode_TypeInfo,&damageMode);
  pSVar1 = (System_IAsyncResult_o *)func_0x00018044f6b0(__this,&uStack_38,callback,object);
  return pSVar1;
}


