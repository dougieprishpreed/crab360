// RVA 0x7fc850


void EIC_Analytics_GameCrashedEvent___ctor
               (EIC_Analytics_GameCrashedEvent_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  code *pcVar1;
  Il2CppObject *key;
  int32_t platformType;
  System_String_o *value;
  MethodInfo *method_00;
  undefined8 unaff_RDI;
  
  method_00 = _Str_gameCrashed;
  Unity_Services_Analytics_Event___ctor
            ((Unity_Services_Analytics_Event_o *)__this,(System_String_o *)method_00);
  platformType = SteamManager__get_PlatformType((AK_Wwise_Event_o *)0x0,method_00);
  value = PlatformSupport_PlatformTypeExt__ToStringFast(platformType);
  key = _Str_currentPlatform;
  if (DAT_184bef010 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<string__string>_set_Item__,
                  _Str_currentPlatform,value,0,unaff_RDI);
    DAT_184bef010 = '\x01';
  }
  __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
              this->super.super.m_Strings;
  if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    System_Collections_Generic_Dictionary<object__object>__TryInsert
              (__this_00,key,(Il2CppObject *)value,1,
               *(MethodInfo_1863910 **)
                (*(longlong *)
                  (*(longlong *)
                    (_Method_System_Collections_Generic_Dictionary<string__string>_set_Item__ + 0x20
                    ) + 0xc0) + 0x118));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7fc7b0


void EIC_Analytics_GameCrashedEvent__Record(MethodInfo *method)

{
  ushort uVar1;
  Unity_Services_Analytics_IAnalyticsService_c *pUVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  code *pcVar4;
  ushort uVar5;
  VirtualInvokeData *pVVar6;
  EIC_Analytics_AEICEvent_o *__this;
  Unity_Services_Analytics_IAnalyticsService_o *pUVar7;
  
  __this = (EIC_Analytics_AEICEvent_o *)func_0x00018044fd60(EIC_Analytics_GameCrashedEvent_TypeInfo)
  ;
  EIC_Analytics_AEICEvent___ctor(__this,_Str_gameCrashed);
  pUVar7 = Unity_Services_Analytics_AnalyticsService__get_Instance();
  if (pUVar7 == (Unity_Services_Analytics_IAnalyticsService_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  uVar5 = 0;
  pUVar2 = pUVar7->klass;
  uVar1._0_1_ = (pUVar2->_2).rank;
  uVar1._1_1_ = (pUVar2->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar3 = (pUVar2->_1).interfaceOffsets;
    do {
      if (pIVar3[uVar5].interfaceType ==
          (Il2CppClass *)Unity_Services_Analytics_IAnalyticsService_TypeInfo) {
        pVVar6 = pUVar2->vtable + (pIVar3[uVar5].offset + 5);
        goto LAB_180004410;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar1);
  }
  pVVar6 = (VirtualInvokeData *)FUN_18044cf50(pUVar7);
LAB_180004410:
                                          (*pVVar6->methodPtr)(pUVar7,__this,pVVar6->method);
  return;
}


