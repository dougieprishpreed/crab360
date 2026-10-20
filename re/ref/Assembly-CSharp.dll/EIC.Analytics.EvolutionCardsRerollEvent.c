// RVA 0x7fb620


void EIC_Analytics_EvolutionCardsRerollEvent___ctor
               (EIC_Analytics_EvolutionCardsRerollEvent_o *__this,int32_t evolutionName1,
               int32_t evolutionRarity1,int32_t evolutionLevel1,int32_t evolutionName2,
               int32_t evolutionRarity2,int32_t evolutionLevel2,int32_t evolutionName3,
               int32_t evolutionRarity3,int32_t evolutionLevel3,int32_t numOfMutagens,
               int32_t numOfRerolls,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  code *pcVar2;
  int iVar3;
  System_String_o *pSVar4;
  System_Enum_o SStack_b8;
  int32_t iStack_a8;
  System_Enum_o SStack_a0;
  int32_t iStack_90;
  System_Enum_o SStack_88;
  int32_t iStack_78;
  System_Enum_o SStack_70;
  int32_t iStack_60;
  System_Enum_o SStack_58;
  int32_t iStack_48;
  System_Enum_o SStack_40;
  int32_t iStack_30;
  
  EIC_Analytics_AEICGameplayEvent___ctor
            ((EIC_Analytics_AEICGameplayEvent_o *)__this,_Str_evolutionCardsReroll,(MethodInfo *)0x0
            );
  SStack_b8.klass = (System_Enum_c *)World_Evolutions_EEvolutionAbilityId_TypeInfo;
  SStack_b8.monitor = (void *)0xffffffffffffffff;
  iStack_a8 = evolutionName1;
  pSVar4 = System_Enum__ToString(&SStack_b8);
  Unity_Services_Analytics_Event__SetParameter
            ((Unity_Services_Analytics_Event_o *)__this,_Str_evolutionName_1,pSVar4);
  SStack_a0.klass = (System_Enum_c *)General_ERarity_TypeInfo;
  SStack_a0.monitor = (void *)0xffffffffffffffff;
  iStack_90 = evolutionRarity1;
  pSVar4 = System_Enum__ToString(&SStack_a0);
  Unity_Services_Analytics_Event__SetParameter
            ((Unity_Services_Analytics_Event_o *)__this,_Str_evolutionRarity_1,pSVar4);
  Unity_Services_Analytics_Event__SetParameter
            ((Unity_Services_Analytics_Event_o *)__this,_Str_evolutionLevel_1,evolutionLevel1);
  SStack_88.klass = (System_Enum_c *)World_Evolutions_EEvolutionAbilityId_TypeInfo;
  iStack_78 = evolutionName2;
  SStack_88.monitor = (void *)0xffffffffffffffff;
  pSVar4 = System_Enum__ToString(&SStack_88);
  Unity_Services_Analytics_Event__SetParameter
            ((Unity_Services_Analytics_Event_o *)__this,_Str_evolutionName_2,pSVar4);
  SStack_70.klass = (System_Enum_c *)General_ERarity_TypeInfo;
  iStack_60 = evolutionRarity2;
  SStack_70.monitor = (void *)0xffffffffffffffff;
  pSVar4 = System_Enum__ToString(&SStack_70);
  Unity_Services_Analytics_Event__SetParameter
            ((Unity_Services_Analytics_Event_o *)__this,_Str_evolutionRarity_2,pSVar4);
  Unity_Services_Analytics_Event__SetParameter
            ((Unity_Services_Analytics_Event_o *)__this,_Str_evolutionLevel_2,evolutionLevel2);
  SStack_58.klass = (System_Enum_c *)World_Evolutions_EEvolutionAbilityId_TypeInfo;
  iStack_48 = evolutionName3;
  SStack_58.monitor = (void *)0xffffffffffffffff;
  pSVar4 = System_Enum__ToString(&SStack_58);
  Unity_Services_Analytics_Event__SetParameter
            ((Unity_Services_Analytics_Event_o *)__this,_Str_evolutionName_3,pSVar4);
  SStack_40.klass = (System_Enum_c *)General_ERarity_TypeInfo;
  SStack_40.monitor = (void *)0xffffffffffffffff;
  iStack_30 = evolutionRarity3;
  pSVar4 = System_Enum__ToString(&SStack_40);
  Unity_Services_Analytics_Event__SetParameter
            ((Unity_Services_Analytics_Event_o *)__this,_Str_evolutionRarity_3,pSVar4);
  Unity_Services_Analytics_Event__SetParameter
            ((Unity_Services_Analytics_Event_o *)__this,_Str_evolutionLevel_3,evolutionLevel3);
  Unity_Services_Analytics_Event__SetParameter
            ((Unity_Services_Analytics_Event_o *)__this,_Str_numberOfMutagens,numOfMutagens);
  Unity_Services_Analytics_Event__SetParameter
            ((Unity_Services_Analytics_Event_o *)__this,_Str_numberOfRerolls,numOfRerolls);
  pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) {
    iVar3 = (*(pWVar1->klass->vtable)._106_get_EvolutionLevel.methodPtr)
                      (pWVar1,(pWVar1->klass->vtable)._106_get_EvolutionLevel.method);
    Unity_Services_Analytics_Event__SetParameter
              ((Unity_Services_Analytics_Event_o *)__this,_Str_playerLevel,iVar3 + 1);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7fb400


void EIC_Analytics_EvolutionCardsRerollEvent__Record
               (World_Evolutions_EvolutionUpgradeData_o *evolutionData1,
               World_Evolutions_EvolutionUpgradeData_o *evolutionData2,
               World_Evolutions_EvolutionUpgradeData_o *evolutionData3,int32_t numOfMutagens,
               int32_t numberOfRerolls,MethodInfo *method)

{
  ushort uVar1;
  int32_t evolutionName1;
  int32_t evolutionName2;
  int32_t evolutionName3;
  Unity_Services_Analytics_IAnalyticsService_c *pUVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  World_Characters_PlayerCharacter_o *pWVar4;
  code *pcVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  VirtualInvokeData *pVVar10;
  longlong lVar11;
  EIC_Analytics_EvolutionCardsRerollEvent_o *__this;
  Unity_Services_Analytics_IAnalyticsService_o *pUVar12;
  
  pWVar4 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (pWVar4 != (World_Characters_PlayerCharacter_o *)0x0) {
    lVar11 = (*(pWVar4->klass->vtable)._105_get_EvolutionHandler.methodPtr)
                       (pWVar4,(pWVar4->klass->vtable)._105_get_EvolutionHandler.method);
    if (lVar11 != 0) {
      evolutionName1 = (evolutionData1->fields).EvolutionAbilityId;
      iVar7 = FUN_180004190(6,World_Evolutions_IEvolutionHandler_TypeInfo,lVar11,evolutionName1);
      evolutionName2 = (evolutionData2->fields).EvolutionAbilityId;
      iVar8 = FUN_180004190(6,World_Evolutions_IEvolutionHandler_TypeInfo,lVar11,evolutionName2);
      evolutionName3 = (evolutionData3->fields).EvolutionAbilityId;
      iVar9 = FUN_180004190(6,World_Evolutions_IEvolutionHandler_TypeInfo,lVar11,evolutionName3);
      __this = (EIC_Analytics_EvolutionCardsRerollEvent_o *)
               func_0x00018044fd60(EIC_Analytics_EvolutionCardsRerollEvent_TypeInfo);
      EIC_Analytics_EvolutionCardsRerollEvent___ctor
                (__this,evolutionName1,(evolutionData1->fields).Rarity,iVar7 + 1,evolutionName2,
                 (evolutionData2->fields).Rarity,iVar8 + 1,evolutionName3,
                 (evolutionData3->fields).Rarity,iVar9 + 1,numOfMutagens,numberOfRerolls);
      pUVar12 = Unity_Services_Analytics_AnalyticsService__get_Instance();
      if (pUVar12 != (Unity_Services_Analytics_IAnalyticsService_o *)0x0) {
        uVar6 = 0;
        pUVar2 = pUVar12->klass;
        uVar1._0_1_ = (pUVar2->_2).rank;
        uVar1._1_1_ = (pUVar2->_2).minimumAlignment;
        if (uVar1 != 0) {
          pIVar3 = (pUVar2->_1).interfaceOffsets;
          do {
            if (pIVar3[uVar6].interfaceType ==
                (Il2CppClass *)Unity_Services_Analytics_IAnalyticsService_TypeInfo) {
              pVVar10 = pUVar2->vtable + (pIVar3[uVar6].offset + 5);
              goto LAB_180004410;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar1);
        }
        pVVar10 = (VirtualInvokeData *)FUN_18044cf50(pUVar12);
LAB_180004410:
                                                (*pVVar10->methodPtr)(pUVar12,__this,pVVar10->method);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


