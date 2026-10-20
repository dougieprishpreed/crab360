// RVA 0x6d3730


void Twitch_DataBodies_GameLink_GameLink_Start_Request___ctor
               (Twitch_DataBodies_GameLink_GameLink_Start_Request_o *__this,
               System_String_o *deviceName,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  code *pcVar3;
  uint platformType;
  System_String_o *pSVar4;
  MethodInfo *method_00;
  ulonglong uVar5;
  bool bVar6;
  
  method_00 = (MethodInfo *)0x0;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method);
  platformType = SteamManager__get_PlatformType((AK_Wwise_Event_o *)0x0,method_00);
  pSVar4 = _Str_other;
  if (2 < platformType) {
    pSVar4 = PlatformSupport_PlatformTypeExt__ToStringFast(platformType);
    if (pSVar4 == (System_String_o *)0x0) goto code_r0x0001806d37c7;
    pSVar4 = System_String__ToLowerInvariant(pSVar4);
  }
  if (__this != (Twitch_DataBodies_GameLink_GameLink_Start_Request_o *)0x0) {
    this->_platform_k__BackingField = pSVar4;
    if (_DAT_184bfa5b8 != 0) {
      uVar5 = (ulonglong)((uint)((ulonglong)&__this->fields >> 0x12) & 0x7fff);
      do {
        uVar2 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
        puVar1 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
        LOCK();
        bVar6 = uVar2 == *puVar1;
        if (bVar6) {
          *puVar1 = uVar2 | 1L << ((uint)((ulonglong)&__this->fields >> 0xc) & 0x3f);
        }
        UNLOCK();
      } while (!bVar6);
    }
    return;
  }
code_r0x0001806d37c7:
  /*NullRef*/ THROW();
  return;
}


