// RVA 0x20cddb0


System_IAsyncResult_o *
MoreMountains_TopDownEngine_Health_OnTookHitDelegate__BeginInvoke
          (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *__this,
          MoreMountains_TopDownEngine_HitResponseInfo_o *hitResponseInfo,
          System_AsyncCallback_o *callback,Il2CppObject *object,MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  uStack_38 = 0;
  uStack_30 = 0;
  uStack_38 = func_0x00018044ede0(MoreMountains_TopDownEngine_HitResponseInfo_TypeInfo,
                                  hitResponseInfo);
  pSVar1 = (System_IAsyncResult_o *)func_0x00018044f6b0(__this,&uStack_38,callback,object);
  return pSVar1;
}


