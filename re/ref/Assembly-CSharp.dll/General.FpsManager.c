// RVA 0x7dadf0


int32_t General_FpsManager__get_FPS(MethodInfo *method)

{
  if (*(int *)&(General_FpsManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(General_FpsManager_TypeInfo);
  }
  return General_FpsManager_TypeInfo->static_fields->__fps;
}


// RVA 0x7dae90


void General_FpsManager__set_FPS(int32_t value,MethodInfo *method)

{
  bool bVar1;
  int32_t value_00;
  
  if (*(int *)&(General_FpsManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(General_FpsManager_TypeInfo);
  }
  General_FpsManager_TypeInfo->static_fields->__fps = value;
  BetterPrefs__SetEnum<Int32Enum>
            (_Str_EIC_PrefsSettings_FPS,value,true,_Method_BetterPrefs_SetEnum<EFps>__);
  value_00 = General_FpsManager_TypeInfo->static_fields->__fps;
  UnityEngine_Application__set_targetFrameRate(value_00);
  if (*(int *)&(General_FpsManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(General_FpsManager_TypeInfo);
  }
  bVar1 = General_FpsManager_TypeInfo->static_fields->__vsync;
  if (pcRam0000000184bf1f10 == (code *)0x0) {
    pcRam0000000184bf1f10 = (code *)FUN_18044fe30(&UNK_183ac4e38,0);
  }
                                          (*pcRam0000000184bf1f10)(bVar1 != false);
  return;
}


// RVA 0x7dae40


bool General_FpsManager__get_VSync(MethodInfo *method)

{
  if (*(int *)&(General_FpsManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(General_FpsManager_TypeInfo);
  }
  return General_FpsManager_TypeInfo->static_fields->__vsync;
}


// RVA 0x7daf40


void General_FpsManager__set_VSync(bool value,MethodInfo *method)

{
  bool bVar1;
  int32_t value_00;
  
  if (*(int *)&(General_FpsManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(General_FpsManager_TypeInfo);
  }
  General_FpsManager_TypeInfo->static_fields->__vsync = value;
  BetterPrefs__SetBool(_Str_EIC_PrefsSettings_VSYNC,value,true);
  value_00 = General_FpsManager_TypeInfo->static_fields->__fps;
  UnityEngine_Application__set_targetFrameRate(value_00);
  if (*(int *)&(General_FpsManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(General_FpsManager_TypeInfo);
  }
  bVar1 = General_FpsManager_TypeInfo->static_fields->__vsync;
  if (pcRam0000000184bf1f10 == (code *)0x0) {
    pcRam0000000184bf1f10 = (code *)FUN_18044fe30(&UNK_183ac4e38,0);
  }
                                          (*pcRam0000000184bf1f10)(bVar1 != false);
  return;
}


// RVA 0x7dac30


void General_FpsManager___cctor(MethodInfo *method)

{
  bool bVar1;
  int32_t iVar2;
  
  iVar2 = BetterPrefs__GetEnum<Int32Enum>
                    (_Str_EIC_PrefsSettings_FPS,0x3c,true,_Method_BetterPrefs_GetEnum<EFps>__);
  if (*(int *)&(General_FpsManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(General_FpsManager_TypeInfo);
  }
  General_FpsManager_TypeInfo->static_fields->__fps = iVar2;
  BetterPrefs__SetEnum<Int32Enum>
            (_Str_EIC_PrefsSettings_FPS,iVar2,true,_Method_BetterPrefs_SetEnum<EFps>__);
  General_FpsManager__RefreshFPS();
  bVar1 = BetterPrefs__GetBool(_Str_EIC_PrefsSettings_VSYNC,false,true);
  if (*(int *)&(General_FpsManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(General_FpsManager_TypeInfo);
  }
  General_FpsManager_TypeInfo->static_fields->__vsync = bVar1;
  BetterPrefs__SetBool(_Str_EIC_PrefsSettings_VSYNC,bVar1,true);
  iVar2 = General_FpsManager_TypeInfo->static_fields->__fps;
  UnityEngine_Application__set_targetFrameRate(iVar2);
  if (*(int *)&(General_FpsManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(General_FpsManager_TypeInfo);
  }
  bVar1 = General_FpsManager_TypeInfo->static_fields->__vsync;
  if (pcRam0000000184bf1f10 == (code *)0x0) {
    pcRam0000000184bf1f10 = (code *)FUN_18044fe30(&UNK_183ac4e38,0);
  }
                                          (*pcRam0000000184bf1f10)(bVar1 != false);
  return;
}


// RVA 0x7dab30


void General_FpsManager__RefreshFPS(MethodInfo *method)

{
  bool bVar1;
  int32_t value;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  value = General_FpsManager_TypeInfo->static_fields->__fps;
  UnityEngine_Application__set_targetFrameRate(value);
  if (*(int *)&(General_FpsManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(General_FpsManager_TypeInfo);
  }
  bVar1 = General_FpsManager_TypeInfo->static_fields->__vsync;
  if (pcRam0000000184bf1f10 == (code *)0x0) {
    pcRam0000000184bf1f10 = (code *)FUN_18044fe30(&UNK_183ac4e38,0,in_R8,in_R9,unaff_RBX);
  }
                                          (*pcRam0000000184bf1f10)(bVar1 != false);
  return;
}


// RVA 0x7daa00


int64_t General_FpsManager__CalculateTimePerFrameInMs(int32_t fps,MethodInfo *method)

{
  code *pcVar1;
  System_RuntimeTypeHandle_o handle;
  System_Type_o *arg0;
  undefined8 uVar2;
  Il2CppObject *arg2;
  Il2CppObject *arg1;
  System_String_o *pSVar3;
  System_NotImplementedException_o *__this;
  int64_t iVar4;
  int32_t aiStackX_8 [2];
  
  if (fps == -1) {
    return 1;
  }
  if (fps < 0x3d) {
    if (fps == 0x1e) {
      return 0x21;
    }
    if (fps == 0x3c) {
      return 0x10;
    }
  }
  else {
    if (fps == 0x5a) {
      return 0xb;
    }
    if (fps == 0x78) {
      return 8;
    }
  }
  handle.fields.value =
       (System_RuntimeTypeHandle_Fields)func_0x00018044faf0(&General_FpsManager_var);
  func_0x0001800021b0(_DAT_184bf8bd0);
  arg0 = System_Type__GetTypeFromHandle(handle);
  aiStackX_8[0] = fps;
  uVar2 = func_0x00018044faf0(&General_EFps_TypeInfo);
  arg2 = (Il2CppObject *)func_0x00018044ede0(uVar2,aiStackX_8);
  arg1 = (Il2CppObject *)func_0x00018044faf0(&Str_EFps);
  pSVar3 = (System_String_o *)func_0x00018044faf0(&Str___0___Unsupported_FPS___1___2_);
  pSVar3 = System_String__Format(pSVar3,(Il2CppObject *)arg0,arg1,arg2);
  uVar2 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
  __this = (System_NotImplementedException_o *)func_0x00018044fd60(uVar2);
  System_NotImplementedException___ctor(__this,pSVar3);
  uVar2 = func_0x00018044faf0(&Method_General_FpsManager_CalculateTimePerFrameInMs__);
  FUN_18044fd80(__this,uVar2);
  pcVar1 = (code *)swi(3);
  iVar4 = (*pcVar1)();
  return iVar4;
}


