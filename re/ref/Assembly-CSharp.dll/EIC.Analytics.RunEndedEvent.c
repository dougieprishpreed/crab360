// RVA 0x819540


void EIC_Analytics_RunEndedEvent___ctor
               (EIC_Analytics_RunEndedEvent_o *__this,int32_t runIdSession,int32_t endReason,
               int32_t deathTip,int32_t difficulty,int32_t genetic,
               System_Nullable_EGenetic__o geneticSecond,int32_t challenge,
               System_String_o *lastDamageInstigator,System_String_o *combatDataJson,
               float playerDamageDealtToAllEnemies,float enemyDamageDealtToPlayer,
               System_String_o *selfDamageJson,float cataclysmDamage,float damageFromSand,
               float damageFromSnow,int32_t regionsSpawned,int32_t regionsExplored,
               float terrainTimeGrass,float terrainTimeSand,float terrainTimeSnow,
               float terrainTimeWater,MethodInfo *method)

{
  System_String_o *pSVar1;
  System_String_o *pSVar2;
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
  
  EIC_Analytics_AEICGameplayEvent___ctor
            ((EIC_Analytics_AEICGameplayEvent_o *)__this,_Str_runEnded);
  pSVar1 = _Str_None;
  if (geneticSecond.fields.hasValue != false) {
    pSVar1 = System_Nullable<Int32Enum>__ToString
                       ((System_Nullable_T__o *)&geneticSecond,
                        _Method_System_Nullable<EGenetic>_ToString__);
  }
  Unity_Services_Analytics_Event__SetParameter
            ((Unity_Services_Analytics_Event_o *)__this,_Str_runID_Session,runIdSession);
  SStack_b8.klass = (System_Enum_c *)EIC_Analytics_ERunEndReason_TypeInfo;
  SStack_b8.monitor = (void *)0xffffffffffffffff;
  iStack_a8 = endReason;
  pSVar2 = System_Enum__ToString(&SStack_b8);
  Unity_Services_Analytics_Event__SetParameter
            ((Unity_Services_Analytics_Event_o *)__this,_Str_endReason,pSVar2);
  SStack_a0.klass = (System_Enum_c *)ContextualDeathTips_EContextualDeathTip_TypeInfo;
  SStack_a0.monitor = (void *)0xffffffffffffffff;
  iStack_90 = deathTip;
  pSVar2 = System_Enum__ToString(&SStack_a0);
  Unity_Services_Analytics_Event__SetParameter
            ((Unity_Services_Analytics_Event_o *)__this,_Str_deathTip,pSVar2);
  SStack_88.klass = (System_Enum_c *)Unlockables_Difficulties_EDifficulty_TypeInfo;
  iStack_78 = difficulty;
  SStack_88.monitor = (void *)0xffffffffffffffff;
  pSVar2 = System_Enum__ToString(&SStack_88);
  Unity_Services_Analytics_Event__SetParameter
            ((Unity_Services_Analytics_Event_o *)__this,_Str_Difficulty,pSVar2);
  SStack_70.klass = (System_Enum_c *)Unlockables_Genetics_EGenetic_TypeInfo;
  iStack_60 = genetic;
  SStack_70.monitor = (void *)0xffffffffffffffff;
  pSVar2 = System_Enum__ToString(&SStack_70);
  Unity_Services_Analytics_Event__SetParameter
            ((Unity_Services_Analytics_Event_o *)__this,_Str_genetic,pSVar2);
  Unity_Services_Analytics_Event__SetParameter
            ((Unity_Services_Analytics_Event_o *)__this,_Str_geneticSecond,pSVar1)
  ;
  SStack_58.klass = (System_Enum_c *)Unlockables_Challenges_EChallenge_TypeInfo;
  iStack_48 = challenge;
  SStack_58.monitor = (void *)0xffffffffffffffff;
  pSVar1 = System_Enum__ToString(&SStack_58);
  Unity_Services_Analytics_Event__SetParameter
            ((Unity_Services_Analytics_Event_o *)__this,_Str_challenge,pSVar1);
  Unity_Services_Analytics_Event__SetParameter
            ((Unity_Services_Analytics_Event_o *)__this,_Str_lastDamageInstigator,
             lastDamageInstigator);
  Unity_Services_Analytics_Event__SetParameter
            ((Unity_Services_Analytics_Event_o *)__this,_Str_combatData_json,combatDataJson);
  Unity_Services_Analytics_Event__SetParameter
            ((Unity_Services_Analytics_Event_o *)__this,
             _Str_playerDamageDealtToAllEnemies_Aggregated,playerDamageDealtToAllEnemies);
  Unity_Services_Analytics_Event__SetParameter
            ((Unity_Services_Analytics_Event_o *)__this,_Str_enemyDamageDealtToPlayer_Aggregated,
             enemyDamageDealtToPlayer);
  Unity_Services_Analytics_Event__SetParameter
            ((Unity_Services_Analytics_Event_o *)__this,_Str_selfDamage_json,selfDamageJson);
  Unity_Services_Analytics_Event__SetParameter
            ((Unity_Services_Analytics_Event_o *)__this,_Str_cataclysmDamage,cataclysmDamage);
  Unity_Services_Analytics_Event__SetParameter
            ((Unity_Services_Analytics_Event_o *)__this,_Str_damageFromTerrain_Sand,damageFromSand);
  Unity_Services_Analytics_Event__SetParameter
            ((Unity_Services_Analytics_Event_o *)__this,_Str_damageFromTerrain_Snow,damageFromSnow);
  Unity_Services_Analytics_Event__SetParameter
            ((Unity_Services_Analytics_Event_o *)__this,_Str_regionsSpawned,regionsSpawned);
  Unity_Services_Analytics_Event__SetParameter
            ((Unity_Services_Analytics_Event_o *)__this,_Str_regionsExplored,regionsExplored);
  Unity_Services_Analytics_Event__SetParameter
            ((Unity_Services_Analytics_Event_o *)__this,_Str_terrainTime_Grass,terrainTimeGrass);
  Unity_Services_Analytics_Event__SetParameter
            ((Unity_Services_Analytics_Event_o *)__this,_Str_terrainTime_Sand,terrainTimeSand);
  Unity_Services_Analytics_Event__SetParameter
            ((Unity_Services_Analytics_Event_o *)__this,_Str_terrainTime_Snow,terrainTimeSnow);
  Unity_Services_Analytics_Event__SetParameter
            ((Unity_Services_Analytics_Event_o *)__this,_Str_terrainTime_Water,terrainTimeWater);
  return;
}


// RVA 0x8193a0


void EIC_Analytics_RunEndedEvent__Record
               (int32_t runIdSession,int32_t endReason,int32_t deathTip,int32_t difficulty,
               int32_t genetic,System_Nullable_EGenetic__o geneticSecond,int32_t challenge,
               System_String_o *lastDamageInstigator,System_String_o *combatDataJson,
               float playerDamageDealtToAllEnemies,float enemyDamageDealtToPlayer,
               System_String_o *selfDamageJson,float cataclysmDamage,float damageFromSand,
               float damageFromSnow,int32_t regionsSpawned,int32_t regionsExplored,
               float terrainTimeGrass,float terrainTimeSand,float terrainTimeSnow,
               float terrainTimeWater,MethodInfo *method)

{
  ushort uVar1;
  Unity_Services_Analytics_IAnalyticsService_c *pUVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  code *pcVar4;
  ushort uVar5;
  VirtualInvokeData *pVVar6;
  EIC_Analytics_RunEndedEvent_o *__this;
  Unity_Services_Analytics_IAnalyticsService_o *pUVar7;
  undefined8 unaff_RDI;
  
  __this = (EIC_Analytics_RunEndedEvent_o *)
           func_0x00018044fd60(EIC_Analytics_RunEndedEvent_TypeInfo);
  EIC_Analytics_RunEndedEvent___ctor
            (__this,runIdSession,endReason,deathTip,difficulty,genetic,geneticSecond,challenge,
             lastDamageInstigator,combatDataJson,playerDamageDealtToAllEnemies,
             enemyDamageDealtToPlayer,selfDamageJson,cataclysmDamage,damageFromSand,damageFromSnow,
             regionsSpawned,regionsExplored,terrainTimeGrass,terrainTimeSand,terrainTimeSnow,
             terrainTimeWater);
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


