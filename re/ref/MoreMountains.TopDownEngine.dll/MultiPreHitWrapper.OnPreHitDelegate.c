// RVA 0x208a3d0


void TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_OnPreHitDelegate___ctor(void)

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
  else if (cVar1 == '\x03') {
    puVar4 = &UNK_18033e7c0;
    goto code_r0x00018208a42f;
  }
  *(undefined8 *)(in_RCX + 0x40) = *(undefined8 *)(in_RCX + 0x20);
  puVar4 = *(undefined **)(in_RCX + 0x10);
code_r0x00018208a42f:
  *(undefined **)(in_RCX + 0x18) = puVar4;
  *(code **)(in_RCX + 0x38) = FUN_18033e750;
  return;
}


// RVA 0x208a3b0


void TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_OnPreHitDelegate__Invoke
               (MoreMountains_TopDownEngine_Health_OnSuccessfulDodgeDelegate_o *__this,float damage,
               UnityEngine_GameObject_o *instigator,
               System_Collections_Generic_List_TypedDamage__o *typedDamages,MethodInfo *method)

{
                                          (*(code *)this->super.super.invoke_impl)(this->super.super.method_code);
  return;
}


// RVA 0x208a330


System_IAsyncResult_o *
TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_OnPreHitDelegate__BeginInvoke
          (TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_OnPreHitDelegate_o *__this,
          float originalDamage,float currentDamage,UnityEngine_GameObject_o *instigator,
          System_AsyncCallback_o *callback,Il2CppObject *object,MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  float afStackX_10 [2];
  float afStackX_18 [4];
  undefined8 uStack_28;
  undefined8 uStack_20;
  UnityEngine_GameObject_o *pUStack_18;
  undefined8 uStack_10;
  
  uStack_28 = 0;
  uStack_20 = 0;
  pUStack_18 = (UnityEngine_GameObject_o *)0x0;
  uStack_10 = 0;
  afStackX_10[0] = originalDamage;
  afStackX_18[0] = currentDamage;
  uStack_28 = func_0x00018044ede0(_DAT_184bf8b68,afStackX_10);
  uStack_20 = func_0x00018044ede0(_DAT_184bf8b68,afStackX_18);
  pUStack_18 = instigator;
  pSVar1 = (System_IAsyncResult_o *)func_0x00018044f6b0(__this,&uStack_28,callback,object);
  return pSVar1;
}


