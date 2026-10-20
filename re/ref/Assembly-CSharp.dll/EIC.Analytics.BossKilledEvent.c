// RVA 0x7f0090


void EIC_Analytics_BossKilledEvent___ctor
               (EIC_Analytics_BossKilledEvent_o *__this,int32_t bossName,float bossStartingHealth,
               int32_t bossTimeAlive,float bossDamageDealtByPlayer,MethodInfo *method)

{
  System_String_o *value;
  System_Enum_o SStack_38;
  int32_t iStack_28;
  
  EIC_Analytics_AEICGameplayEvent___ctor
            ((EIC_Analytics_AEICGameplayEvent_o *)__this,_Str_bossKilled);
  SStack_38.klass = (System_Enum_c *)World_Characters_Bosses_EBoss_TypeInfo;
  SStack_38.monitor = (void *)0xffffffffffffffff;
  iStack_28 = bossName;
  value = System_Enum__ToString(&SStack_38);
  Unity_Services_Analytics_Event__SetParameter
            ((Unity_Services_Analytics_Event_o *)__this,_Str_enemyName,value);
  Unity_Services_Analytics_Event__SetParameter
            ((Unity_Services_Analytics_Event_o *)__this,_Str_startingHealth,bossStartingHealth);
  Unity_Services_Analytics_Event__SetParameter
            ((Unity_Services_Analytics_Event_o *)__this,_Str_timeAlive,bossTimeAlive);
  Unity_Services_Analytics_Event__SetParameter
            ((Unity_Services_Analytics_Event_o *)__this,_Str_damageDealtByPlayer,
             bossDamageDealtByPlayer);
  return;
}


// RVA 0x7eff10


void EIC_Analytics_BossKilledEvent__Record
               (int32_t bossName,float bossStartingHealth,int32_t bossTimeAlive,
               float bossDamageDealtByPlayer,MethodInfo *method)

{
  ushort uVar1;
  Unity_Services_Analytics_IAnalyticsService_c *pUVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  code *pcVar4;
  ushort uVar5;
  VirtualInvokeData *pVVar6;
  Unity_Services_Analytics_Event_o *__this;
  System_String_o *value;
  Unity_Services_Analytics_IAnalyticsService_o *pUVar7;
  System_Enum_o SStack_48;
  int32_t iStack_38;
  undefined1 *puStack_30;
  
  __this = (Unity_Services_Analytics_Event_o *)
           func_0x00018044fd60(EIC_Analytics_BossKilledEvent_TypeInfo);
  EIC_Analytics_AEICGameplayEvent___ctor
            ((EIC_Analytics_AEICGameplayEvent_o *)__this,_Str_bossKilled);
  SStack_48.klass = (System_Enum_c *)World_Characters_Bosses_EBoss_TypeInfo;
  SStack_48.monitor = (void *)0xffffffffffffffff;
  iStack_38 = bossName;
  value = System_Enum__ToString(&SStack_48);
  Unity_Services_Analytics_Event__SetParameter(__this,_Str_enemyName,value);
  Unity_Services_Analytics_Event__SetParameter
            (__this,_Str_startingHealth,bossStartingHealth);
  Unity_Services_Analytics_Event__SetParameter
            (__this,_Str_timeAlive,bossTimeAlive);
  Unity_Services_Analytics_Event__SetParameter
            (__this,_Str_damageDealtByPlayer,bossDamageDealtByPlayer);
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
  puStack_30 = &LAB_180004410;
  pVVar6 = (VirtualInvokeData *)FUN_18044cf50(pUVar7);
LAB_180004410:
                                          (*pVVar6->methodPtr)(pUVar7,__this,pVVar6->method);
  return;
}


