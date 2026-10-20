// RVA 0x7efdb0


void EIC_Analytics_BossFightEndedEvent___ctor
               (EIC_Analytics_BossFightEndedEvent_o *__this,System_Nullable_EBoss__o firstBossName,
               System_Nullable_EBoss__o secondBossName,int32_t fightIndex,float fightTime,
               int32_t bossFightEndedState,MethodInfo *method)

{
  System_String_o *pSVar1;
  System_Nullable_EBoss__Fields SStackX_10;
  System_Nullable_EBoss__Fields aSStackX_18 [2];
  System_Enum_o SStack_28;
  int32_t iStack_18;
  
  SStackX_10 = firstBossName.fields;
  aSStackX_18[0] = secondBossName.fields;
  EIC_Analytics_AEICGameplayEvent___ctor
            ((EIC_Analytics_AEICGameplayEvent_o *)__this,_Str_bossFightEnded);
  pSVar1 = System_Nullable<Int32Enum>__ToString
                     ((System_Nullable_T__o *)&SStackX_10,_Method_System_Nullable<EBoss>_ToString__)
  ;
  Unity_Services_Analytics_Event__SetParameter
            ((Unity_Services_Analytics_Event_o *)__this,_Str_firstBossName,pSVar1)
  ;
  pSVar1 = System_Nullable<Int32Enum>__ToString
                     ((System_Nullable_T__o *)aSStackX_18,_Method_System_Nullable<EBoss>_ToString__)
  ;
  Unity_Services_Analytics_Event__SetParameter
            ((Unity_Services_Analytics_Event_o *)__this,_Str_secondBossName,pSVar1,(MethodInfo *)0x0
            );
  Unity_Services_Analytics_Event__SetParameter
            ((Unity_Services_Analytics_Event_o *)__this,_Str_fightIndex,fightIndex,(MethodInfo *)0x0
            );
  Unity_Services_Analytics_Event__SetParameter
            ((Unity_Services_Analytics_Event_o *)__this,_Str_fightTime,fightTime);
  SStack_28.klass = (System_Enum_c *)World_Characters_Bosses_EBossFightEndedState_TypeInfo;
  iStack_18 = bossFightEndedState;
  SStack_28.monitor = (void *)0xffffffffffffffff;
  pSVar1 = System_Enum__ToString(&SStack_28);
  Unity_Services_Analytics_Event__SetParameter
            ((Unity_Services_Analytics_Event_o *)__this,_Str_bossFightEndedState,pSVar1);
  return;
}


// RVA 0x7efac0


void EIC_Analytics_BossFightEndedEvent__Record
               (System_Collections_Generic_IReadOnlyList_BossSpawnInfo__o *bossesNames,
               int32_t fightIndex,float fightTime,int32_t bossFightEndedState,MethodInfo *method)

{
  ushort uVar1;
  System_Collections_Generic_IReadOnlyList_BossSpawnInfo__c *pSVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  code *pcVar4;
  int iVar5;
  int32_t value;
  VirtualInvokeData *pVVar6;
  Unity_Services_Analytics_Event_o *__this;
  System_String_o *pSVar7;
  Unity_Services_Analytics_IAnalyticsService_o *pUVar8;
  ushort uVar9;
  Unity_Cinemachine_PrioritySettings_Fields __this_00;
  int iVar10;
  undefined8 uStackX_8;
  Il2CppObject *pIStack_58;
  undefined1 auStack_50 [16];
  System_Enum_o SStack_40;
  int32_t iStack_30;
  
  uStackX_8._0_1_ = false;
  uStackX_8._1_7_ = 0;
  iVar10 = 0;
  pIStack_58 = (Il2CppObject *)0x0;
  if (bossesNames != (System_Collections_Generic_IReadOnlyList_BossSpawnInfo__o *)0x0) {
    do {
      pSVar2 = bossesNames->klass;
      uVar1._0_1_ = (pSVar2->_2).rank;
      uVar1._1_1_ = (pSVar2->_2).minimumAlignment;
      if (uVar1 != 0) {
        pIVar3 = (pSVar2->_1).interfaceOffsets;
        uVar9 = 0;
        do {
          if (pIVar3[uVar9].interfaceType ==
              (Il2CppClass *)System_Collections_Generic_IReadOnlyCollection<BossSpawnInfo>_TypeInfo)
          {
            pVVar6 = pSVar2->vtable + pIVar3[uVar9].offset;
            goto code_r0x0001807efb95;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < uVar1);
      }
      pVVar6 = (VirtualInvokeData *)
               FUN_18044cf50(bossesNames,
                             System_Collections_Generic_IReadOnlyCollection<BossSpawnInfo>_TypeInfo)
      ;
code_r0x0001807efb95:
      iVar5 = (*pVVar6->methodPtr)(bossesNames,pVVar6->method);
      auStack_50._8_8_ = pIStack_58;
      auStack_50._0_8_ = uStackX_8;
      if (iVar5 <= iVar10) goto code_r0x0001807efc13;
      if (iVar10 == 0) {
        value = FUN_180004190(0,System_Collections_Generic_IReadOnlyList<BossSpawnInfo>_TypeInfo,
                              bossesNames,0);
        __this_00 = (Unity_Cinemachine_PrioritySettings_Fields)&uStackX_8;
code_r0x0001807efbfc:
        System_Nullable<EventToken>___ctor
                  ((Unity_Cinemachine_PrioritySettings_o)__this_00,value,
                   _Method_System_Nullable<EBoss>__ctor__);
      }
      else if (iVar10 == 1) {
        value = FUN_180004190(0,System_Collections_Generic_IReadOnlyList<BossSpawnInfo>_TypeInfo,
                              bossesNames,1);
        __this_00 = (Unity_Cinemachine_PrioritySettings_Fields)&pIStack_58;
        goto code_r0x0001807efbfc;
      }
      iVar10 = iVar10 + 1;
    } while( true );
  }
code_r0x0001807efda8:
  /*NullRef*/ THROW();
  return;
code_r0x0001807efc13:
  __this = (Unity_Services_Analytics_Event_o *)
           func_0x00018044fd60(EIC_Analytics_BossFightEndedEvent_TypeInfo);
  EIC_Analytics_AEICGameplayEvent___ctor
            ((EIC_Analytics_AEICGameplayEvent_o *)__this,_Str_bossFightEnded);
  pSVar7 = System_Nullable<Int32Enum>__ToString
                     ((System_Nullable_T__o *)auStack_50,_Method_System_Nullable<EBoss>_ToString__);
  Unity_Services_Analytics_Event__SetParameter(__this,_Str_firstBossName,pSVar7);
  pSVar7 = System_Nullable<Int32Enum>__ToString
                     ((System_Nullable_T__o *)(auStack_50 + 8),
                      _Method_System_Nullable<EBoss>_ToString__);
  Unity_Services_Analytics_Event__SetParameter(__this,_Str_secondBossName,pSVar7);
  Unity_Services_Analytics_Event__SetParameter(__this,_Str_fightIndex,fightIndex);
  Unity_Services_Analytics_Event__SetParameter(__this,_Str_fightTime,fightTime);
  SStack_40.klass = (System_Enum_c *)World_Characters_Bosses_EBossFightEndedState_TypeInfo;
  SStack_40.monitor = (void *)0xffffffffffffffff;
  iStack_30 = bossFightEndedState;
  pSVar7 = System_Enum__ToString(&SStack_40);
  Unity_Services_Analytics_Event__SetParameter
            (__this,_Str_bossFightEndedState,pSVar7);
  pUVar8 = Unity_Services_Analytics_AnalyticsService__get_Instance();
  if (pUVar8 != (Unity_Services_Analytics_IAnalyticsService_o *)0x0) {
    FUN_1800043c0(5,Unity_Services_Analytics_IAnalyticsService_TypeInfo,pUVar8,__this);
    return;
  }
  goto code_r0x0001807efda8;
}


