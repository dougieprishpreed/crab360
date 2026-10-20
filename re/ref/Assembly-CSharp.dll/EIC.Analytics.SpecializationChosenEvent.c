// RVA 0x807fe0


void EIC_Analytics_SpecializationChosenEvent___ctor
               (EIC_Analytics_SpecializationChosenEvent_o *__this,int32_t evolutionNameChosen,
               int32_t evolutionRarityChosen,int32_t evolutionLevelChosen,
               int32_t specializationNameChosen,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  code *pcVar1;
  Il2CppObject *key;
  System_String_o *pSVar2;
  undefined8 unaff_RDI;
  
  EIC_Analytics_AEICGameplayEvent___ctor
            ((EIC_Analytics_AEICGameplayEvent_o *)__this,_Str_specializationChosen,(MethodInfo *)0x0
            );
  pSVar2 = World_Evolutions_EEvolutionAbilityIdExt__ToStringFast
                     (evolutionNameChosen);
  Unity_Services_Analytics_Event__SetParameter
            ((Unity_Services_Analytics_Event_o *)__this,_Str_evolutionName_Chosen,pSVar2);
  pSVar2 = General_ERarityExt__ToStringFast(evolutionRarityChosen);
  Unity_Services_Analytics_Event__SetParameter
            ((Unity_Services_Analytics_Event_o *)__this,_Str_evolutionRarity_Chosen,pSVar2);
  Unity_Services_Analytics_Event__SetParameter
            ((Unity_Services_Analytics_Event_o *)__this,_Str_evolutionLevel_Chosen,
             evolutionLevelChosen);
  if (*(int *)&(World_Evolutions_Specializations_ESpecializationAbilityIdExt_TypeInfo->_2).
               field_0x1c == 0) {
    func_0x00018044fe60();
  }
  pSVar2 = World_Evolutions_Specializations_ESpecializationAbilityIdExt__ToStringFast
                     (specializationNameChosen);
  key = _Str_specializationName_Chosen;
  if (DAT_184bef010 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<string__string>_set_Item__,
                  _Str_specializationName_Chosen,pSVar2,0,unaff_RDI);
    DAT_184bef010 = '\x01';
  }
  __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
              this->super.super.super.m_Strings;
  if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    System_Collections_Generic_Dictionary<object__object>__TryInsert
              (__this_00,key,(Il2CppObject *)pSVar2,1,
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


// RVA 0x807d70


void EIC_Analytics_SpecializationChosenEvent__Record
               (World_Evolutions_EvolutionUpgradeData_o *evolutionDataChosen,
               int32_t specializationAbilityId,MethodInfo *method)

{
  ushort uVar1;
  Unity_Services_Analytics_IAnalyticsService_c *pUVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  World_Characters_PlayerCharacter_o *pWVar4;
  code *pcVar5;
  ushort uVar6;
  int32_t value;
  VirtualInvokeData *pVVar7;
  longlong lVar8;
  Unity_Services_Analytics_Event_o *__this;
  System_String_o *pSVar9;
  Unity_Services_Analytics_IAnalyticsService_o *pUVar10;
  
  pWVar4 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (pWVar4 != (World_Characters_PlayerCharacter_o *)0x0) {
    lVar8 = (*(pWVar4->klass->vtable)._105_get_EvolutionHandler.methodPtr)
                      (pWVar4,(pWVar4->klass->vtable)._105_get_EvolutionHandler.method);
    if (lVar8 != 0) {
      value = FUN_180004190(6,World_Evolutions_IEvolutionHandler_TypeInfo);
      __this = (Unity_Services_Analytics_Event_o *)
               func_0x00018044fd60(EIC_Analytics_SpecializationChosenEvent_TypeInfo);
      EIC_Analytics_AEICGameplayEvent___ctor
                ((EIC_Analytics_AEICGameplayEvent_o *)__this,_Str_specializationChosen);
      pSVar9 = World_Evolutions_EEvolutionAbilityIdExt__ToStringFast
                         ((evolutionDataChosen->fields).EvolutionAbilityId);
      Unity_Services_Analytics_Event__SetParameter
                (__this,_Str_evolutionName_Chosen,pSVar9);
      pSVar9 = General_ERarityExt__ToStringFast
                         ((evolutionDataChosen->fields).Rarity);
      Unity_Services_Analytics_Event__SetParameter
                (__this,_Str_evolutionRarity_Chosen,pSVar9);
      Unity_Services_Analytics_Event__SetParameter
                (__this,_Str_evolutionLevel_Chosen,value);
      if (*(int *)&(World_Evolutions_Specializations_ESpecializationAbilityIdExt_TypeInfo->_2).
                   field_0x1c == 0) {
        func_0x00018044fe60();
      }
      pSVar9 = World_Evolutions_Specializations_ESpecializationAbilityIdExt__ToStringFast
                         (specializationAbilityId);
      Unity_Services_Analytics_Event__SetParameter
                (__this,_Str_specializationName_Chosen,pSVar9);
      pUVar10 = Unity_Services_Analytics_AnalyticsService__get_Instance();
      if (pUVar10 != (Unity_Services_Analytics_IAnalyticsService_o *)0x0) {
        uVar6 = 0;
        pUVar2 = pUVar10->klass;
        uVar1._0_1_ = (pUVar2->_2).rank;
        uVar1._1_1_ = (pUVar2->_2).minimumAlignment;
        if (uVar1 != 0) {
          pIVar3 = (pUVar2->_1).interfaceOffsets;
          do {
            if (pIVar3[uVar6].interfaceType ==
                (Il2CppClass *)Unity_Services_Analytics_IAnalyticsService_TypeInfo) {
              pVVar7 = pUVar2->vtable + (pIVar3[uVar6].offset + 5);
              goto LAB_180004410;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar1);
        }
        pVVar7 = (VirtualInvokeData *)FUN_18044cf50(pUVar10);
LAB_180004410:
                                                (*pVVar7->methodPtr)(pUVar10,__this,pVVar7->method);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


