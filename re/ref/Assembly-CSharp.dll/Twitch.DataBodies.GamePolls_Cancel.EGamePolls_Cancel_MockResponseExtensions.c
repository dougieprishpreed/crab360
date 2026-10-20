// RVA 0x6cf610

/* WARNING: Instruction at (ram,0x0001806cf754) overlaps instruction at (ram,0x0001806cf751)
    */

System_String_o *
Twitch_DataBodies_GamePolls_Cancel_EGamePolls_Cancel_MockResponseExtensions__ToAuthCode
          (int32_t mockResponseType,MethodInfo *method)

{
  undefined1 uVar1;
  code *pcVar2;
  char cVar3;
  undefined2 uVar4;
  undefined8 uVar5;
  Il2CppObject *arg1;
  Il2CppObject *arg0;
  System_NotImplementedException_o *__this;
  System_String_o *pSVar6;
  longlong unaff_RBP;
  undefined1 *unaff_RDI;
  char cVar7;
  char cVar8;
  undefined4 auStackX_8 [2];
  undefined1 *puStackX_10;
  
  pSVar6 = (System_String_o *)(longlong)mockResponseType;
  switch(mockResponseType) {
  case 0:
    return (System_String_o *)0x0;
  case 1:
    return _Str_Bearer_mock_unauthorized;
  case 2:
    return _Str_Bearer_mock_unlinked;
  case 3:
    return _Str_Bearer_mock_not_found;
  case 4:
    return _Str_Bearer_mock_stale;
  case 5:
    return _Str_Bearer_mock_poll_expired;
  default:
    do {
      auStackX_8[0] = SUB84(pSVar6,0);
      puStackX_10 = unaff_RDI;
      uVar5 = func_0x00018044faf0(&
                                  Twitch_DataBodies_GamePolls_Cancel_EGamePolls_Cancel_MockResponse_TypeInfo
                                 );
      arg1 = (Il2CppObject *)func_0x00018044ede0(uVar5,auStackX_8);
      arg0 = (Il2CppObject *)func_0x00018044faf0(&Str_EGamePolls_Cancel_MockResponse);
      pSVar6 = (System_String_o *)func_0x00018044faf0(&Str__0__not_implemented___1_);
      pSVar6 = System_String__Format(pSVar6,arg0,arg1);
      uVar5 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
      __this = (System_NotImplementedException_o *)func_0x00018044fd60(uVar5);
      cVar8 = '\0';
      cVar7 = '\0';
      System_NotImplementedException___ctor(__this,pSVar6);
      uVar4 = func_0x00018044faf0(&
                                  Method_Twitch_DataBodies_GamePolls_Cancel_EGamePolls_Cancel_MockResponseExtensions_ToAuthCode__
                                 );
      cVar3 = FUN_18044fd80(__this);
      unaff_RDI = puStackX_10;
    } while (cVar8 == cVar7);
    uVar1 = in(uVar4);
    *puStackX_10 = uVar1;
    *(char *)(unaff_RBP + -0x6dff930a) = *(char *)(unaff_RBP + -0x6dff930a) + cVar3;
    pcVar2 = (code *)swi(3);
    pSVar6 = (System_String_o *)(*pcVar2)();
    return pSVar6;
  }
}


