// RVA 0x7eb420


int32_t PlatformSupport_SteamConsts__GetLinkedSteamAppId(MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  int32_t aiStackX_10 [6];
  Helpers_CommandLineArguments_CommandLineArgumentData_o HStack_18;
  
  HStack_18.fields.Flag = (System_String_o *)0x0;
  HStack_18.fields.ArgumentsData = (System_String_array *)0x0;
  aiStackX_10[0] = 0;
  if (*(int *)&(Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo->_2).field_0x1c ==
      0) {
    func_0x00018044fe60();
  }
  bVar2 = Helpers_CommandLineArguments_CommandLineArgumentsHelper__TryGetFlagData
                    (_Str_forceappid,&HStack_18,false);
  if (bVar2) {
    if (HStack_18.fields.ArgumentsData == (System_String_array *)0x0) {
      /*NullRef*/ THROW();
      return iVar3;
    }
    if ((HStack_18.fields.ArgumentsData)->max_length != 0) {
      if ((int)(HStack_18.fields.ArgumentsData)->max_length == 0) {
        /*IndexOutOfRange*/ THROW();
        return iVar3;
      }
      bVar2 = System_Int32__TryParse
                        ((HStack_18.fields.ArgumentsData)->m_Items[0],aiStackX_10)
      ;
      if (bVar2) {
        return aiStackX_10[0];
      }
    }
  }
  return 0x35d036;
}


// RVA 0x7eb550


System_String_o * PlatformSupport_SteamConsts__get_STEAM_EIC_PAGE_URL(MethodInfo *method)

{
  System_String_o *pSVar1;
  int32_t aiStackX_10 [6];
  
  aiStackX_10[0] = 0;
  aiStackX_10[0] = PlatformSupport_SteamConsts__GetLinkedSteamAppId();
  pSVar1 = System_Int32__ToString((int32_t)aiStackX_10);
  pSVar1 = System_String__Concat
                     (_Str_https___store_steampowered_com_app_,pSVar1,_Str__Everything_is_Crab_);
  return pSVar1;
}


// RVA 0x7eb4e0


System_String_o *
PlatformSupport_SteamConsts__get_STEAM_CLIENT_EIC_PAGE_DEEPLINK(MethodInfo *method)

{
  System_String_o *pSVar1;
  int32_t aiStackX_10 [6];
  
  aiStackX_10[0] = 0;
  aiStackX_10[0] = PlatformSupport_SteamConsts__GetLinkedSteamAppId();
  pSVar1 = System_Int32__ToString((int32_t)aiStackX_10);
  pSVar1 = System_String__Concat
                     (_Str_steam___openurl_https___store_steampowered_com_app_,pSVar1,
                      _Str__Everything_is_Crab_);
  return pSVar1;
}


