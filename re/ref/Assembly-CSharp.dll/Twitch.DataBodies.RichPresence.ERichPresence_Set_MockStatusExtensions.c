// RVA 0x6cfaa0


System_String_o *
Twitch_DataBodies_RichPresence_ERichPresence_Set_MockStatusExtensions__ToAuthCode
          (int32_t orDeleteMockResponseType,MethodInfo *method)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  char cVar3;
  code *pcVar4;
  byte extraout_AH;
  undefined8 uVar5;
  Il2CppObject *arg1;
  Il2CppObject *arg0;
  System_String_o *pSVar6;
  System_NotImplementedException_o *__this;
  char *pcVar7;
  undefined2 uVar8;
  undefined1 *unaff_RDI;
  int32_t aiStackX_8 [2];
  
  switch(orDeleteMockResponseType) {
  case 0:
    return (System_String_o *)0x0;
  case 1:
    return _Str_Bearer_mock_idempotent;
  case 2:
    return _Str_Bearer_mock_invalid;
  case 3:
    return _Str_Bearer_mock_expired;
  case 4:
    return _Str_Bearer_mock_unlinked;
  case 5:
    return _Str_Bearer_mock_stale;
  default:
    aiStackX_8[0] = orDeleteMockResponseType;
    uVar5 = func_0x00018044faf0(&
                                Twitch_DataBodies_RichPresence_ERichPresence_SetOrDelete_MockStatus_TypeInfo
                               );
    arg1 = (Il2CppObject *)func_0x00018044ede0(uVar5,aiStackX_8);
    arg0 = (Il2CppObject *)func_0x00018044faf0(&Str_ERichPresence_SetOrDelete_MockStatus);
    pSVar6 = (System_String_o *)func_0x00018044faf0(&Str__0__not_implemented___1_);
    pSVar6 = System_String__Format(pSVar6,arg0,arg1);
    uVar5 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
    __this = (System_NotImplementedException_o *)func_0x00018044fd60(uVar5);
    System_NotImplementedException___ctor(__this,pSVar6);
    pcVar7 = (char *)func_0x00018044faf0(&
                                         Method_Twitch_DataBodies_RichPresence_ERichPresence_Set_MockStatusExtensions_ToAuthCode__
                                        );
    FUN_18044fd80();
    uVar8 = SUB82(pcVar7,0);
    uVar2 = in(uVar8);
    *unaff_RDI = uVar2;
    *pcVar7 = *pcVar7 + (extraout_AH | 0x6c);
    pcVar7 = unaff_RDI + 2;
    uVar2 = in(uVar8);
    unaff_RDI[1] = uVar2;
    *pcVar7 = *pcVar7 + (char)((ulonglong)__this >> 8);
    puVar1 = unaff_RDI + 3;
    cVar3 = in(uVar8);
    *pcVar7 = cVar3;
    *(char *)(&pSVar6->klass + (longlong)puVar1) =
         *(char *)(&pSVar6->klass + (longlong)puVar1) + (char)((ulonglong)pSVar6 >> 8);
    uVar2 = in(uVar8);
    *puVar1 = uVar2;
    pcVar7 = (char *)((longlong)&__this[-1].fields.super.super.caught_in_unmanaged + 3);
    *pcVar7 = *pcVar7 + (char)__this;
    uVar2 = in(uVar8);
    unaff_RDI[4] = uVar2;
    pcVar4 = (code *)swi(3);
    pSVar6 = (System_String_o *)(*pcVar4)();
    return pSVar6;
  }
}


