// RVA 0x6cf220


System_String_o *
Twitch_DataBodies_GamePolls_Create_EEGamePolls_Create_MockResponseExtensions__ToAuthCode
          (int32_t mockResponseType,MethodInfo *method)

{
  undefined8 uVar1;
  Il2CppObject *arg1;
  Il2CppObject *arg0;
  System_String_o *pSVar2;
  System_NotImplementedException_o *__this;
  int32_t aiStackX_8 [2];
  
  switch(mockResponseType) {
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
    aiStackX_8[0] = mockResponseType;
    uVar1 = func_0x00018044faf0(&
                                Twitch_DataBodies_GamePolls_Create_EGamePolls_Create_MockResponse_TypeInfo
                               );
    arg1 = (Il2CppObject *)func_0x00018044ede0(uVar1,aiStackX_8);
    arg0 = (Il2CppObject *)func_0x00018044faf0(&Str_EGamePolls_Create_MockResponse);
    pSVar2 = (System_String_o *)func_0x00018044faf0(&Str__0__not_implemented___1_);
    pSVar2 = System_String__Format(pSVar2,arg0,arg1);
    uVar1 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
    __this = (System_NotImplementedException_o *)func_0x00018044fd60(uVar1);
    System_NotImplementedException___ctor(__this,pSVar2);
    uVar1 = func_0x00018044faf0(&
                                Method_Twitch_DataBodies_GamePolls_Create_EEGamePolls_Create_MockResponseExtensions_ToAuthCode__
                               );
    FUN_18044fd80(__this,uVar1);
                        halt_baddata();
  }
}


