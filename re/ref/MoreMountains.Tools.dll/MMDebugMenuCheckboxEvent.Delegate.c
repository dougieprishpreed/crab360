// RVA 0x200d3d0


System_IAsyncResult_o *
MoreMountains_Tools_MMDebugMenuCheckboxEvent_Delegate__BeginInvoke
          (MoreMountains_Tools_MMDebugMenuCheckboxEvent_Delegate_o *__this,
          System_String_o *checkboxEventName,bool value,int32_t eventMode,
          System_AsyncCallback_o *callback,Il2CppObject *object,MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  undefined1 auStackX_18 [8];
  int32_t aiStackX_20 [2];
  System_String_o *pSStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  
  auStackX_18[0] = value;
  aiStackX_20[0] = eventMode;
  uStack_10 = 0;
  uStack_20 = 0;
  uStack_18 = 0;
  pSStack_28 = checkboxEventName;
  uStack_20 = func_0x00018044ede0(_DAT_184bf8b18,auStackX_18);
  uStack_18 = func_0x00018044ede0(MoreMountains_Tools_MMDebugMenuCheckboxEvent_EventModes_TypeInfo,
                                  aiStackX_20);
  pSVar1 = (System_IAsyncResult_o *)func_0x00018044f6b0(__this,&pSStack_28,callback,object);
  return pSVar1;
}


