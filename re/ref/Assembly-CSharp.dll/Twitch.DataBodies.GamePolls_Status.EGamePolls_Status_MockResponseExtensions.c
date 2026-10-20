// RVA 0x6cf780


System_String_o *
Twitch_DataBodies_GamePolls_Status_EGamePolls_Status_MockResponseExtensions__ToAuthCode
          (int32_t mockResponseType,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  Il2CppObject *arg1;
  Il2CppObject *arg0;
  System_String_o *pSVar3;
  System_NotImplementedException_o *__this;
  int32_t aiStackX_8 [2];
  
  if (mockResponseType == 0) {
    return (System_String_o *)0x0;
  }
  if (mockResponseType == 1) {
    return _Str_Bearer_mock_expired;
  }
  if (mockResponseType != 2) {
    if (mockResponseType == 3) {
      return _Str_Bearer_mock_not_found;
    }
    if (mockResponseType == 4) {
      return _Str_Bearer_mock_poll_expired;
    }
    aiStackX_8[0] = mockResponseType;
    uVar2 = func_0x00018044faf0(&
                                Twitch_DataBodies_GamePolls_Status_EGamePolls_Status_MockResponse_TypeInfo
                               );
    arg1 = (Il2CppObject *)func_0x00018044ede0(uVar2,aiStackX_8);
    arg0 = (Il2CppObject *)func_0x00018044faf0(&Str_EGamePolls_Status_MockResponse);
    pSVar3 = (System_String_o *)func_0x00018044faf0(&Str__0__not_implemented___1_);
    pSVar3 = System_String__Format(pSVar3,arg0,arg1);
    uVar2 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
    __this = (System_NotImplementedException_o *)func_0x00018044fd60(uVar2);
    System_NotImplementedException___ctor(__this,pSVar3);
    uVar2 = func_0x00018044faf0(&
                                Method_Twitch_DataBodies_GamePolls_Status_EGamePolls_Status_MockResponseExtensions_ToAuthCode__
                               );
    FUN_18044fd80(__this,uVar2);
    pcVar1 = (code *)swi(3);
    pSVar3 = (System_String_o *)(*pcVar1)();
    return pSVar3;
  }
  return _Str_Bearer_mock_unlinked;
}


