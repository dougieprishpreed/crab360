// RVA 0x807c60


void EIC_Analytics_RunStartedEvent___ctor
               (EIC_Analytics_RunStartedEvent_o *__this,int32_t runIDSession,bool isTutorialEnabled,
               System_String_o *runSeed,float seedHeatValue,float seedHumidityValue,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__double__o *__this_00;
  code *pcVar1;
  Il2CppObject *key;
  undefined8 unaff_RDI;
  undefined4 unaff_XMM6_Da;
  undefined4 unaff_XMM6_Db;
  undefined4 unaff_XMM6_Dc;
  undefined4 unaff_XMM6_Dd;
  
  EIC_Analytics_AEICGameplayEvent___ctor
            ((EIC_Analytics_AEICGameplayEvent_o *)__this,_Str_runStarted);
  Unity_Services_Analytics_Event__SetParameter
            ((Unity_Services_Analytics_Event_o *)__this,_Str_runID_Session,runIDSession);
  Unity_Services_Analytics_Event__SetParameter
            ((Unity_Services_Analytics_Event_o *)__this,_Str_isTutorialEnabled,isTutorialEnabled);
  Unity_Services_Analytics_Event__SetParameter
            ((Unity_Services_Analytics_Event_o *)__this,_Str_runSeed,runSeed);
  Unity_Services_Analytics_Event__SetParameter
            ((Unity_Services_Analytics_Event_o *)__this,_Str_seedHeatValue,seedHeatValue);
  key = _Str_seedHumidityValue;
  if (DAT_184bef013 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<string__double>_set_Item__,
                  _Str_seedHumidityValue,seedHumidityValue,0,CONCAT44(unaff_XMM6_Db,unaff_XMM6_Da),
                  CONCAT44(unaff_XMM6_Dd,unaff_XMM6_Dc),unaff_RDI);
    DAT_184bef013 = '\x01';
  }
  __this_00 = this->super.super.super.m_Floats;
  if (__this_00 != (System_Collections_Generic_Dictionary_string__double__o *)0x0) {
    System_Collections_Generic_Dictionary<object__double>__TryInsert
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,key,
               (double)seedHumidityValue,1,
               *(MethodInfo_18539F0 **)
                (*(longlong *)
                  (*(longlong *)
                    (_Method_System_Collections_Generic_Dictionary<string__double>_set_Item__ + 0x20
                    ) + 0xc0) + 0x118));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x807b00


void EIC_Analytics_RunStartedEvent__Record
               (int32_t runIDSession,bool isTutorialEnabled,System_String_o *runSeed,
               float seedHeatValue,float seedHumidityValue,MethodInfo *method)

{
  ushort uVar1;
  Unity_Services_Analytics_IAnalyticsService_c *pUVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  code *pcVar4;
  ushort uVar5;
  VirtualInvokeData *pVVar6;
  Unity_Services_Analytics_Event_o *__this;
  Unity_Services_Analytics_IAnalyticsService_o *pUVar7;
  undefined8 unaff_RDI;
  
  __this = (Unity_Services_Analytics_Event_o *)
           func_0x00018044fd60(EIC_Analytics_RunStartedEvent_TypeInfo);
  EIC_Analytics_AEICGameplayEvent___ctor
            ((EIC_Analytics_AEICGameplayEvent_o *)__this,_Str_runStarted);
  Unity_Services_Analytics_Event__SetParameter
            (__this,_Str_runID_Session,runIDSession);
  Unity_Services_Analytics_Event__SetParameter
            (__this,_Str_isTutorialEnabled,isTutorialEnabled);
  Unity_Services_Analytics_Event__SetParameter(__this,_Str_runSeed,runSeed);
  Unity_Services_Analytics_Event__SetParameter
            (__this,_Str_seedHeatValue,seedHeatValue);
  Unity_Services_Analytics_Event__SetParameter
            (__this,_Str_seedHumidityValue,seedHumidityValue);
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
  pVVar6 = (VirtualInvokeData *)
           FUN_18044cf50(pUVar7,Unity_Services_Analytics_IAnalyticsService_TypeInfo,5,__this,
                         unaff_RDI);
LAB_180004410:
                                          (*pVVar6->methodPtr)(pUVar7,__this,pVVar6->method);
  return;
}


