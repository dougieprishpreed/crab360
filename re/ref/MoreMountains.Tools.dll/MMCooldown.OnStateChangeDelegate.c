// RVA 0x2070800


System_IAsyncResult_o *
MoreMountains_Tools_MMCooldown_OnStateChangeDelegate__BeginInvoke
          (MoreMountains_Tools_MMCooldown_OnStateChangeDelegate_o *__this,int32_t newState,
          System_AsyncCallback_o *callback,Il2CppObject *object,MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  int32_t aiStackX_10 [2];
  undefined8 uStack_18;
  undefined8 uStack_10;
  
  aiStackX_10[0] = newState;
  uStack_18 = 0;
  uStack_10 = 0;
  uStack_18 = func_0x00018044ede0(MoreMountains_Tools_MMCooldown_CooldownStates_TypeInfo,aiStackX_10
                                 );
  pSVar1 = (System_IAsyncResult_o *)func_0x00018044f6b0(__this,&uStack_18,callback,object);
  return pSVar1;
}


