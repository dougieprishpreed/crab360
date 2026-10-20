// RVA 0x7e17c0


System_String_o *
PlatformSupport_PlatformTypeExt__ToStringFast(int32_t platformType,MethodInfo *method)

{
  byte bVar1;
  undefined8 uVar3;
  Il2CppObject *arg1;
  Il2CppObject *arg0;
  System_String_o *pSVar4;
  System_NotImplementedException_o *__this;
  uint *puVar5;
  byte *unaff_RSI;
  byte unaff_R15B;
  bool bVar6;
  int32_t aiStackX_8 [2];
  byte bVar2;
  
  switch(platformType) {
  case 0:
    return _Str_Unknown;
  case 1:
    return _Str_DrmFree;
  case 2:
    return _Str_UnityEditor;
  case 3:
    return _Str_Steam;
  case 4:
    return _Str_Epic;
  case 5:
    return _Str_Stove;
  default:
    aiStackX_8[0] = platformType;
    uVar3 = func_0x00018044faf0(&PlatformSupport_EPlatformType_TypeInfo);
    arg1 = (Il2CppObject *)func_0x00018044ede0(uVar3,aiStackX_8);
    arg0 = (Il2CppObject *)func_0x00018044faf0(&Str_EPlatformType);
    pSVar4 = (System_String_o *)func_0x00018044faf0(&Str_Unsupported__0___1_);
    pSVar4 = System_String__Format(pSVar4,arg0,arg1);
    uVar3 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
    __this = (System_NotImplementedException_o *)func_0x00018044fd60(uVar3);
    System_NotImplementedException___ctor(__this,pSVar4);
    uVar3 = func_0x00018044faf0(&Method_PlatformSupport_PlatformTypeExt_ToStringFast__);
    puVar5 = (uint *)FUN_18044fd80(__this,uVar3);
    bVar6 = *puVar5 < (uint)pSVar4;
    bVar1 = *unaff_RSI;
    bVar2 = *unaff_RSI;
    *unaff_RSI = (bVar2 - unaff_R15B) - bVar6;
    *unaff_RSI = (*unaff_RSI - (char)((ulonglong)pSVar4 >> 8)) -
                 (bVar1 < unaff_R15B || (byte)(bVar2 - unaff_R15B) < bVar6);
                        halt_baddata();
  }
}


