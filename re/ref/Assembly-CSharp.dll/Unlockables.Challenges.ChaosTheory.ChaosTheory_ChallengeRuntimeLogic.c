// RVA 0x7bb470


void Unlockables_Challenges_ChaosTheory_ChaosTheory_ChallengeRuntimeLogic__TriggerOnBeforeMapSetupStarted
               (Unlockables_Challenges_ChaosTheory_ChaosTheory_ChallengeRuntimeLogic_o *__this,
               MethodInfo *method)

{
  Helpers_Events_EventBinder_o *pHVar1;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar2;
  code *pcVar3;
  System_Action_T0__T1__T2__T3__o *pSVar4;
  
  if (cRam0000000184bdefb0 == '\0') {
    il2cpp_init_metadata(&System_Action<IEnemyCharacter>_TypeInfo);
    il2cpp_init_metadata(&
                  Method_Unlockables_Challenges_ChaosTheory_ChaosTheory_ChallengeRuntimeLogic_ApplyChaosAdjustments__
                 );
    il2cpp_init_metadata(&
                  Method_Unlockables_Challenges_ChaosTheory_ChaosTheory_ChallengeRuntimeLogic_ResetEnemyMultipliers__
                 );
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<IEnemyCharacter>__);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bdefb0 = '\x01';
  }
  pHVar1 = this->_eventBinder;
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           World_WorldEvents_TypeInfo->static_fields->EnemyRunProgressionStatsAdjusted;
  pSVar4 = (System_Action_T0__T1__T2__T3__o *)
           func_0x00018044fd60(System_Action<IEnemyCharacter>_TypeInfo);
  System_Action<object>___ctor();
  if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
              (pHVar1,pHVar2,pSVar4,false,1000,
               _Method_Helpers_Events_EventBinder_Bind<IEnemyCharacter>__);
    pHVar1 = this->_eventBinder;
    pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
             World_WorldEvents_TypeInfo->static_fields->EnemyReturnedToSpawningPool;
    pSVar4 = (System_Action_T0__T1__T2__T3__o *)
             func_0x00018044fd60(System_Action<IEnemyCharacter>_TypeInfo);
    System_Action<object>___ctor();
    if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                (pHVar1,pHVar2,pSVar4,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<IEnemyCharacter>__);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7baca0


void Unlockables_Challenges_ChaosTheory_ChaosTheory_ChallengeRuntimeLogic__ApplyChaosAdjustments
               (Unlockables_Challenges_ChaosTheory_ChaosTheory_ChallengeRuntimeLogic_o *__this,
               World_Characters_Enemies_IEnemyCharacter_o *enemyCharacter,MethodInfo *method)

{
  Unlockables_Challenges_ChaosTheory_ChaosTheory_ChallengeData_o *pUVar1;
  UnityEngine_AnimationCurve_o *pUVar2;
  System_Collections_Generic_Dictionary_int__float__o *__this_00;
  SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *pSVar3;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *__this_01;
  code *pcVar4;
  double dVar5;
  int32_t iVar6;
  longlong lVar7;
  longlong lVar8;
  System_Random_o *pSVar9;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  UnityEngine_Vector3_o UStack_88;
  UnityEngine_Vector3_o aUStack_78 [9];
  
  if (cRam0000000184bdefb1 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_Challenges_AChallengeRuntimeLogic<ChaosTheory_ChallengeData>_get_Data__
                 );
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<int__float>_set_Item__);
    il2cpp_init_metadata(&World_Characters_Enemies_IEnemyCharacter_TypeInfo);
    il2cpp_init_metadata(&IMonoBehaviour_TypeInfo);
    cRam0000000184bdefb1 = '\x01';
  }
  if (enemyCharacter == (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
    return;
  }
  lVar7 = FUN_180003600(3);
  pUVar1 = this->super._data;
  if (pUVar1 != (Unlockables_Challenges_ChaosTheory_ChaosTheory_ChallengeData_o *)0x0) {
    fVar11 = UnityRandomExtensions__GetRandomValueInRange
                       ((UnityEngine_Vector2_o)(pUVar1->fields)._baseChaosRange.fields);
    lVar8 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
      lVar8 = FUN_18044d630(lVar8);
    }
    lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
    if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
      lVar8 = FUN_18044d630(lVar8);
    }
    if ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar8 + 0xb8) !=
        (World_TimeManagement_TimeManager_o *)0x0) {
      fVar12 = World_TimeManagement_TimeManager__get_ProgressTime_NormalizedTimePassedSoFar
                         ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar8 + 0xb8));
      pUVar1 = this->super._data;
      if ((pUVar1 != (Unlockables_Challenges_ChaosTheory_ChaosTheory_ChallengeData_o *)0x0) &&
         (pUVar2 = (pUVar1->fields)._normalizedProgressToChaosModifierCurve,
         pUVar2 != (UnityEngine_AnimationCurve_o *)0x0)) {
        fVar12 = UnityEngine_AnimationCurve__Evaluate(pUVar2,fVar12);
        __this_00 = this->_enemyToChaosModifier;
        iVar6 = FUN_180003600(4,IMonoBehaviour_TypeInfo,enemyCharacter);
        if (__this_00 != (System_Collections_Generic_Dictionary_int__float__o *)0x0) {
          fVar12 = fVar12 + fVar11;
          System_Collections_Generic_Dictionary<int__float>__set_Item
                    (__this_00,iVar6,fVar12,
                     _Method_System_Collections_Generic_Dictionary<int__float>_set_Item__);
          pUVar1 = this->super._data;
          if ((pUVar1 != (Unlockables_Challenges_ChaosTheory_ChaosTheory_ChallengeData_o *)0x0) &&
             (pSVar3 = this->_seedDrivenRandomValue,
             pSVar3 != (SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *)0x0)) {
            fVar11 = (pUVar1->fields)._minAdjustmentPercentage;
            fVar15 = (pUVar1->fields)._maxAdjustmentPercentage;
            pSVar9 = SeededRandom_ASeedDrivenRandomValue__get_Random
                               ((SeededRandom_ASeedDrivenRandomValue_o *)pSVar3);
            if (pSVar9 != (System_Random_o *)0x0) {
              fVar11 = fVar11 + fVar12;
              fVar15 = fVar15 + fVar12;
              dVar5 = (double)(*(pSVar9->klass->vtable)._8_NextDouble.methodPtr)(pSVar9);
              fVar13 = (float)dVar5 * (fVar15 - fVar11) + fVar11;
              if ((lVar7 != 0) &&
                 (__this_01 = *(World_Stats_StatValueTypes_SummedPercentageStatValue_o **)
                               (lVar7 + 0x60),
                 __this_01 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)) {
                World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                          (__this_01,fVar13 + (__this_01->fields)._currentPercentageValue);
                fVar14 = -(fVar12 + 1.0) - fVar13;
                pSVar3 = this->_seedDrivenRandomValue;
                if ((pSVar3 != (SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *)0x0) &&
                   (pSVar9 = SeededRandom_ASeedDrivenRandomValue__get_Random
                                       ((SeededRandom_ASeedDrivenRandomValue_o *)pSVar3), pSVar9 != (System_Random_o *)0x0)) {
                  if (fVar11 <= fVar14) {
                    fVar11 = fVar14;
                  }
                  dVar5 = (double)(*(pSVar9->klass->vtable)._8_NextDouble.methodPtr)
                                            (pSVar9,(pSVar9->klass->vtable)._8_NextDouble.method);
                  fVar14 = (fVar12 + 1.0) * 0.5 - fVar13;
                  if (fVar14 <= fVar15) {
                    fVar15 = fVar14;
                  }
                  fVar11 = (float)dVar5 * (fVar15 - fVar11) + fVar11;
                  if (*(World_Stats_StatValueTypes_HybridStatValue_o **)(lVar7 + 0x10) !=
                      (World_Stats_StatValueTypes_HybridStatValue_o *)0x0) {
                    World_Stats_StatValueTypes_HybridStatValue__set_PercentageMultiplier
                              (*(World_Stats_StatValueTypes_HybridStatValue_o **)(lVar7 + 0x10),
                               fVar11);
                    if (*(World_Stats_StatValueTypes_HybridStatValue_o **)(lVar7 + 0x100) !=
                        (World_Stats_StatValueTypes_HybridStatValue_o *)0x0) {
                      World_Stats_StatValueTypes_HybridStatValue__set_PercentageMultiplier
                                (*(World_Stats_StatValueTypes_HybridStatValue_o **)(lVar7 + 0x100),
                                 fVar11);
                      if (*(World_Stats_StatValueTypes_HybridStatValue_o **)(lVar7 + 0x108) !=
                          (World_Stats_StatValueTypes_HybridStatValue_o *)0x0) {
                        World_Stats_StatValueTypes_HybridStatValue__set_PercentageMultiplier
                                  (*(World_Stats_StatValueTypes_HybridStatValue_o **)(lVar7 + 0x108)
                                   ,fVar11);
                        iVar6 = 1;
                        if (fVar13 < fVar11) {
                          iVar6 = 2;
                        }
                        if (*(World_Stats_StatValueTypes_HybridStatValue_o **)(lVar7 + 0x78) !=
                            (World_Stats_StatValueTypes_HybridStatValue_o *)0x0) {
                          fVar15 = -(fVar11 + fVar13) + fVar12;
                          World_Stats_StatValueTypes_HybridStatValue__set_PercentageMultiplier
                                    (*(World_Stats_StatValueTypes_HybridStatValue_o **)
                                      (lVar7 + 0x78),fVar15);
                          if ((fVar11 < fVar15) && (fVar13 < fVar15)) {
                            iVar6 = 3;
                          }
                          Unlockables_Challenges_ChaosTheory_ChaosTheory_ChallengeRuntimeLogic__AdjustEnemyColour
                                    (__this,enemyCharacter,iVar6);
                          if (cRam0000000184bdefb2 == '\0') {
                            il2cpp_init_metadata(&
                                          Method_Unlockables_Challenges_AChallengeRuntimeLogic<ChaosTheory_ChallengeData>_get_Data__
                                         );
                            il2cpp_init_metadata(&IMonoBehaviour_TypeInfo);
                            cRam0000000184bdefb2 = '\x01';
                          }
                          pUVar1 = this->super._data;
                          if ((pUVar1 != (Unlockables_Challenges_ChaosTheory_ChaosTheory_ChallengeData_o
                                          *)0x0) &&
                             (pUVar2 = (pUVar1->fields)._additionalChaosToSizeModifierCurve,
                             pUVar2 != (UnityEngine_AnimationCurve_o *)0x0)) {
                            fVar11 = UnityEngine_AnimationCurve__Evaluate
                                               (pUVar2,fVar12);
                            __this_02 = (UnityEngine_Transform_o *)
                                        FUN_180003600(0,IMonoBehaviour_TypeInfo);
                            if (__this_02 != (UnityEngine_Transform_o *)0x0) {
                              pUVar10 = UnityEngine_Transform__get_localScale
                                                  (aUStack_78,__this_02);
                              UStack_88.fields.x = fVar11 * (pUVar10->fields).x;
                              UStack_88.fields.y = fVar11 * (pUVar10->fields).y;
                              UStack_88.fields.z = fVar11 * (pUVar10->fields).z;
                              UnityEngine_Transform__set_localScale
                                        (__this_02,&UStack_88);
                              return;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7babb0


void Unlockables_Challenges_ChaosTheory_ChaosTheory_ChallengeRuntimeLogic__AdjustEnemySize
               (Unlockables_Challenges_ChaosTheory_ChaosTheory_ChallengeRuntimeLogic_o *__this,
               World_Characters_Enemies_IEnemyCharacter_o *enemyCharacter,float additionalChaos,
               MethodInfo *method)

{
  Unlockables_Challenges_ChaosTheory_ChaosTheory_ChallengeData_o *pUVar1;
  UnityEngine_AnimationCurve_o *__this_00;
  code *pcVar2;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar3;
  float fVar4;
  UnityEngine_Vector3_o UStack_38;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (cRam0000000184bdefb2 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_Challenges_AChallengeRuntimeLogic<ChaosTheory_ChallengeData>_get_Data__
                 );
    il2cpp_init_metadata(&IMonoBehaviour_TypeInfo);
    cRam0000000184bdefb2 = '\x01';
  }
  pUVar1 = this->super._data;
  if ((pUVar1 != (Unlockables_Challenges_ChaosTheory_ChaosTheory_ChallengeData_o *)0x0) &&
     (__this_00 = (pUVar1->fields)._additionalChaosToSizeModifierCurve,
     __this_00 != (UnityEngine_AnimationCurve_o *)0x0)) {
    fVar4 = UnityEngine_AnimationCurve__Evaluate(__this_00,additionalChaos);
    if (enemyCharacter != (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
      __this_01 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
      if (__this_01 != (UnityEngine_Transform_o *)0x0) {
        pUVar3 = UnityEngine_Transform__get_localScale(aUStack_28,__this_01);
        UStack_38.fields.x = fVar4 * (pUVar3->fields).x;
        UStack_38.fields.y = fVar4 * (pUVar3->fields).y;
        UStack_38.fields.z = fVar4 * (pUVar3->fields).z;
        UnityEngine_Transform__set_localScale(__this_01,&UStack_38);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7bb330


void Unlockables_Challenges_ChaosTheory_ChaosTheory_ChallengeRuntimeLogic__ResetEnemySize
               (Unlockables_Challenges_ChaosTheory_ChaosTheory_ChallengeRuntimeLogic_o *__this,
               World_Characters_Enemies_IEnemyCharacter_o *enemyCharacter,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__float__o *__this_00;
  Unlockables_Challenges_ChaosTheory_ChaosTheory_ChallengeData_o *pUVar1;
  UnityEngine_AnimationCurve_o *__this_01;
  code *pcVar2;
  bool bVar3;
  int32_t key;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar4;
  float fVar5;
  float afStackX_10 [6];
  UnityEngine_Vector3_o UStack_38;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (cRam0000000184bdefb3 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_Challenges_AChallengeRuntimeLogic<ChaosTheory_ChallengeData>_get_Data__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<int__float>_Remove__);
    il2cpp_init_metadata(&IMonoBehaviour_TypeInfo);
    cRam0000000184bdefb3 = '\x01';
  }
  afStackX_10[0] = 0.0;
  if (enemyCharacter != (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
    key = FUN_180003600(4,IMonoBehaviour_TypeInfo,enemyCharacter);
    __this_00 = this->_enemyToChaosModifier;
    if (__this_00 != (System_Collections_Generic_Dictionary_int__float__o *)0x0) {
      bVar3 = System_Collections_Generic_Dictionary<int__int>__Remove
                        (__this_00,key,afStackX_10,
                         _Method_System_Collections_Generic_Dictionary<int__float>_Remove__);
      if (!bVar3) {
        return;
      }
      pUVar1 = this->super._data;
      if ((pUVar1 != (Unlockables_Challenges_ChaosTheory_ChaosTheory_ChallengeData_o *)0x0) &&
         (__this_01 = (pUVar1->fields)._additionalChaosToSizeModifierCurve,
         __this_01 != (UnityEngine_AnimationCurve_o *)0x0)) {
        fVar5 = UnityEngine_AnimationCurve__Evaluate(__this_01,afStackX_10[0]);
        __this_02 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
        if (__this_02 != (UnityEngine_Transform_o *)0x0) {
          pUVar4 = UnityEngine_Transform__get_localScale(aUStack_28,__this_02);
          UStack_38.fields.x = (pUVar4->fields).x / fVar5;
          UStack_38.fields.z = (pUVar4->fields).z / fVar5;
          UStack_38.fields.y = (pUVar4->fields).y / fVar5;
          UnityEngine_Transform__set_localScale(__this_02,&UStack_38);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7bb110


void Unlockables_Challenges_ChaosTheory_ChaosTheory_ChallengeRuntimeLogic__ResetEnemyMultipliers
               (Unlockables_Challenges_ChaosTheory_ChaosTheory_ChallengeRuntimeLogic_o *__this,
               World_Characters_Enemies_IEnemyCharacter_o *enemyCharacter,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__float__o *__this_00;
  Unlockables_Challenges_ChaosTheory_ChaosTheory_ChallengeData_o *pUVar1;
  UnityEngine_AnimationCurve_o *__this_01;
  code *pcVar2;
  bool bVar3;
  int32_t key;
  longlong lVar4;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar5;
  float fVar6;
  float afStackX_10 [2];
  UnityEngine_Vector3_o UStack_38;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (enemyCharacter != (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
    lVar4 = FUN_180003600(3,World_Characters_Enemies_IEnemyCharacter_TypeInfo);
    if ((lVar4 != 0) &&
       (*(World_Stats_StatValueTypes_SummedPercentageStatValue_o **)(lVar4 + 0x60) !=
        (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)) {
      World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                (*(World_Stats_StatValueTypes_SummedPercentageStatValue_o **)(lVar4 + 0x60),1.0);
      if (*(World_Stats_StatValueTypes_HybridStatValue_o **)(lVar4 + 0x10) !=
          (World_Stats_StatValueTypes_HybridStatValue_o *)0x0) {
        World_Stats_StatValueTypes_HybridStatValue__set_PercentageMultiplier
                  (*(World_Stats_StatValueTypes_HybridStatValue_o **)(lVar4 + 0x10),0.0);
        if (*(World_Stats_StatValueTypes_HybridStatValue_o **)(lVar4 + 0x100) !=
            (World_Stats_StatValueTypes_HybridStatValue_o *)0x0) {
          World_Stats_StatValueTypes_HybridStatValue__set_PercentageMultiplier
                    (*(World_Stats_StatValueTypes_HybridStatValue_o **)(lVar4 + 0x100),0.0);
          if (*(World_Stats_StatValueTypes_HybridStatValue_o **)(lVar4 + 0x108) !=
              (World_Stats_StatValueTypes_HybridStatValue_o *)0x0) {
            World_Stats_StatValueTypes_HybridStatValue__set_PercentageMultiplier
                      (*(World_Stats_StatValueTypes_HybridStatValue_o **)(lVar4 + 0x108),0.0);
            if (*(World_Stats_StatValueTypes_HybridStatValue_o **)(lVar4 + 0x78) !=
                (World_Stats_StatValueTypes_HybridStatValue_o *)0x0) {
              World_Stats_StatValueTypes_HybridStatValue__set_PercentageMultiplier
                        (*(World_Stats_StatValueTypes_HybridStatValue_o **)(lVar4 + 0x78),0.0);
              Unlockables_Challenges_ChaosTheory_ChaosTheory_ChallengeRuntimeLogic__AdjustEnemyColour
                        (__this,enemyCharacter,0);
              if (cRam0000000184bdefb3 == '\0') {
                il2cpp_init_metadata(&
                              Method_Unlockables_Challenges_AChallengeRuntimeLogic<ChaosTheory_ChallengeData>_get_Data__
                             );
                il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<int__float>_Remove__);
                il2cpp_init_metadata(&IMonoBehaviour_TypeInfo);
                cRam0000000184bdefb3 = '\x01';
              }
              afStackX_10[0] = 0.0;
              key = FUN_180003600(4,IMonoBehaviour_TypeInfo,enemyCharacter);
              __this_00 = this->_enemyToChaosModifier;
              if (__this_00 != (System_Collections_Generic_Dictionary_int__float__o *)0x0) {
                bVar3 = System_Collections_Generic_Dictionary<int__int>__Remove
                                  (__this_00,key,afStackX_10,
                                   _Method_System_Collections_Generic_Dictionary<int__float>_Remove__
                                  );
                if (!bVar3) {
                  return;
                }
                pUVar1 = this->super._data;
                if ((pUVar1 != (Unlockables_Challenges_ChaosTheory_ChaosTheory_ChallengeData_o *)0x0
                    ) && (__this_01 = (pUVar1->fields)._additionalChaosToSizeModifierCurve,
                         __this_01 != (UnityEngine_AnimationCurve_o *)0x0)) {
                  fVar6 = UnityEngine_AnimationCurve__Evaluate
                                    (__this_01,afStackX_10[0]);
                  __this_02 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
                  if (__this_02 != (UnityEngine_Transform_o *)0x0) {
                    pUVar5 = UnityEngine_Transform__get_localScale
                                       (aUStack_28,__this_02);
                    UStack_38.fields.x = (pUVar5->fields).x / fVar6;
                    UStack_38.fields.z = (pUVar5->fields).z / fVar6;
                    UStack_38.fields.y = (pUVar5->fields).y / fVar6;
                    UnityEngine_Transform__set_localScale(__this_02,&UStack_38);
                    return;
                  }
                }
              }
              /*NullRef*/ THROW();
              return;
            }
          }
        }
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  return;
}


// RVA 0x7ba8c0


void Unlockables_Challenges_ChaosTheory_ChaosTheory_ChallengeRuntimeLogic__AdjustEnemyColour
               (Unlockables_Challenges_ChaosTheory_ChaosTheory_ChallengeRuntimeLogic_o *__this,
               World_Characters_Enemies_IEnemyCharacter_o *enemyCharacter,int32_t leadingStat,
               MethodInfo *method)

{
  byte bVar1;
  ushort uVar2;
  System_Collections_Generic_Dictionary_object__object__o *pSVar3;
  World_Characters_Enemies_IEnemyCharacter_c *pWVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  System_Collections_Generic_List_object__o *__this_00;
  Unlockables_Challenges_ChaosTheory_ChaosTheory_ChallengeData_o *pUVar6;
  Unlockables_Challenges_ChaosTheory_ChaosTheory_ChallengeData_LeadingStatColourMappings_o
  *__this_01;
  MoreMountains_Feedbacks_MMF_FlickerOnDamage_StaticFields *pMVar7;
  code *pcVar8;
  bool bVar9;
  VirtualInvokeData *pVVar10;
  UnityEngine_GameObject_o *__this_02;
  UnityEngine_Object_o *exists;
  MoreMountains_Feedbacks_MMF_FlickerOnDamage_o *pMVar11;
  ushort uVar12;
  int index;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  MoreMountains_Feedbacks_MMF_FlickerOnDamage_o *pMStackX_10;
  undefined1 auStack_38 [8];
  undefined8 uStack_30;
  
  if (cRam0000000184bdefb5 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_Challenges_AChallengeRuntimeLogic<ChaosTheory_ChallengeData>_get_Data__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<IEnemyCharacter__MMF_FlickerOnDamage>_Add__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<IEnemyCharacter__MMF_FlickerOnDamage>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EChaosTheoryMaxStat__Color>_TryGetValue__
                 );
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentInChildren<MMF_Player>__);
    il2cpp_init_metadata(&IMonoBehaviour_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMF_Feedback>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMF_Feedback>_get_Item__);
    il2cpp_init_metadata(&MoreMountains_Feedbacks_MMF_FlickerOnDamage_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bdefb5 = '\x01';
  }
  pMStackX_10 = (MoreMountains_Feedbacks_MMF_FlickerOnDamage_o *)0x0;
  auStack_38._0_4_ = 0.0;
  auStack_38._4_4_ = 0.0;
  uStack_30._0_1_ = false;
  uStack_30._1_1_ = false;
  uStack_30._2_2_ = 0;
  uStack_30._4_4_ = 0.0;
  if (enemyCharacter == (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
    return;
  }
  pSVar3 = (System_Collections_Generic_Dictionary_object__object__o *)
           this->_cachedFlickerComponents;
  if (pSVar3 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    bVar9 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                      (pSVar3,(Il2CppObject *)enemyCharacter,(Il2CppObject **)&pMStackX_10,
                       _Method_System_Collections_Generic_Dictionary<IEnemyCharacter__MMF_FlickerOnDamage>_TryGetValue__
                      );
    if (bVar9) {
code_r0x0001807bab08:
      if (pMStackX_10 == (MoreMountains_Feedbacks_MMF_FlickerOnDamage_o *)0x0) {
        return;
      }
      if (*(int *)&(MoreMountains_Feedbacks_MMF_FlickerOnDamage_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(MoreMountains_Feedbacks_MMF_FlickerOnDamage_TypeInfo);
      }
      pUVar6 = this->super._data;
      if ((pUVar6 != (Unlockables_Challenges_ChaosTheory_ChaosTheory_ChallengeData_o *)0x0) &&
         (__this_01 = (pUVar6->fields)._leadingStatColourMappings,
         __this_01 !=
         (Unlockables_Challenges_ChaosTheory_ChaosTheory_ChallengeData_LeadingStatColourMappings_o *
         )0x0)) {
        pMVar7 = MoreMountains_Feedbacks_MMF_FlickerOnDamage_TypeInfo->static_fields;
        fVar13 = (pMVar7->DEFAULT_HIDDEN_TINT_COLOUR).fields.r;
        fVar14 = (pMVar7->DEFAULT_HIDDEN_TINT_COLOUR).fields.g;
        fVar15 = (pMVar7->DEFAULT_HIDDEN_TINT_COLOUR).fields.b;
        fVar16 = (pMVar7->DEFAULT_HIDDEN_TINT_COLOUR).fields.a;
        bVar9 = System_Collections_Generic_Dictionary<Int32Enum__Color>__TryGetValue
                          ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
                           leadingStat,
                           (World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_o
                            *)auStack_38,
                           _Method_System_Collections_Generic_Dictionary<EChaosTheoryMaxStat__Color>_TryGetValue__
                          );
        if (bVar9) {
          fVar13 = (float)auStack_38._0_4_;
          fVar14 = (float)auStack_38._4_4_;
          fVar15 = (float)uStack_30;
          fVar16 = uStack_30._4_4_;
        }
        if (pMStackX_10 != (MoreMountains_Feedbacks_MMF_FlickerOnDamage_o *)0x0) {
          (pMStackX_10->fields).HiddenTintColour.fields.r = fVar13;
          (pMStackX_10->fields).HiddenTintColour.fields.g = fVar14;
          (pMStackX_10->fields).HiddenTintColour.fields.b = fVar15;
          (pMStackX_10->fields).HiddenTintColour.fields.a = fVar16;
          if (pMStackX_10 != (MoreMountains_Feedbacks_MMF_FlickerOnDamage_o *)0x0) {
            MoreMountains_Feedbacks_MMF_FlickerOnDamage__ResetColour(pMStackX_10);
            return;
          }
        }
      }
    }
    else {
      pWVar4 = enemyCharacter->klass;
      uVar2._0_1_ = (pWVar4->_2).rank;
      uVar2._1_1_ = (pWVar4->_2).minimumAlignment;
      if (uVar2 != 0) {
        pIVar5 = (pWVar4->_1).interfaceOffsets;
        uVar12 = 0;
        do {
          if (pIVar5[uVar12].interfaceType == (Il2CppClass *)IMonoBehaviour_TypeInfo) {
            pVVar10 = pWVar4->vtable + (pIVar5[uVar12].offset + 1);
            goto code_r0x0001807ba9f9;
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < uVar2);
      }
      pVVar10 = (VirtualInvokeData *)FUN_18044cf50(enemyCharacter,IMonoBehaviour_TypeInfo,1);
code_r0x0001807ba9f9:
      __this_02 = (UnityEngine_GameObject_o *)(*pVVar10->methodPtr)(enemyCharacter,pVVar10->method);
      if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
        exists = (UnityEngine_Object_o *)
                 UnityEngine_GameObject__GetComponentInChildren<object>
                           (__this_02,
                            _Method_UnityEngine_GameObject_GetComponentInChildren<MMF_Player>__);
        bVar9 = UnityEngine_Object__op_Implicit(exists);
        if (!bVar9) {
          return;
        }
        if (exists != (UnityEngine_Object_o *)0x0) {
          index = 0;
          while (__this_00 = (System_Collections_Generic_List_object__o *)
                             exists[8].fields.m_CachedPtr,
                __this_00 != (System_Collections_Generic_List_object__o *)0x0) {
            pMVar11 = pMStackX_10;
            if ((__this_00->fields)._size <= index) {
code_r0x0001807baaec:
              pMStackX_10 = pMVar11;
              pSVar3 = (System_Collections_Generic_Dictionary_object__object__o *)
                       this->_cachedFlickerComponents;
              if (pSVar3 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
                System_Collections_Generic_Dictionary<object__object>__Add
                          (pSVar3,(Il2CppObject *)enemyCharacter,(Il2CppObject *)pMStackX_10,
                           _Method_System_Collections_Generic_Dictionary<IEnemyCharacter__MMF_FlickerOnDamage>_Add__
                          );
                goto code_r0x0001807bab08;
              }
              break;
            }
            pMVar11 = (MoreMountains_Feedbacks_MMF_FlickerOnDamage_o *)
                      System_Collections_Generic_List<DataPoint<int>>__get_Item
                                (__this_00,index,
                                 _Method_System_Collections_Generic_List<MMF_Feedback>_get_Item__);
            if (pMVar11 != (MoreMountains_Feedbacks_MMF_FlickerOnDamage_o *)0x0) {
              bVar1 = (MoreMountains_Feedbacks_MMF_FlickerOnDamage_TypeInfo->_2).naturalAligment;
              if ((bVar1 <= (((Il2CppClass *)pMVar11->klass)->_2).naturalAligment) &&
                 ((((Il2CppClass *)pMVar11->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
                  (Il2CppClass *)MoreMountains_Feedbacks_MMF_FlickerOnDamage_TypeInfo))
              goto code_r0x0001807baaec;
            }
            index = index + 1;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7bb5d0


void Unlockables_Challenges_ChaosTheory_ChaosTheory_ChallengeRuntimeLogic___ctor
               (Unlockables_Challenges_ChaosTheory_ChaosTheory_ChallengeRuntimeLogic_o *__this,
               MethodInfo *method)

{
  System_Int32_array *seedPlacementIndices;
  SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *__this_00;
  System_Collections_Generic_Dictionary_IEnemyCharacter__MMF_FlickerOnDamage__o *__this_01;
  Helpers_Events_EventBinder_o *__this_02;
  System_Collections_Generic_Dictionary_int__RenderGraph_DebugData_PassData_NRPInfo_NativeRenderPassInfo_PassCompatibilityInfo__o
  *__this_03;
  
  if (cRam0000000184bdefb6 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_Challenges_AChallengeRuntimeLogic<ChaosTheory_ChallengeData>__ctor__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<int__float>__ctor__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<IEnemyCharacter__MMF_FlickerOnDamage>__ctor__
                 );
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<int__float>_TypeInfo);
    il2cpp_init_metadata(&
                  System_Collections_Generic_Dictionary<IEnemyCharacter__MMF_FlickerOnDamage>_TypeInfo
                 );
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    il2cpp_init_metadata(&int___TypeInfo);
    il2cpp_init_metadata(&SeededRandom_SeedIndexBased_SeedDrivenRandomValue_TypeInfo);
    il2cpp_init_metadata(&
                  Field_<PrivateImplementationDetails>_5CF4C381D1C024BBC25ED84E74A3D5C43745BD357C3E0FE4F232B12681461A06
                 );
    cRam0000000184bdefb6 = '\x01';
  }
  seedPlacementIndices = (System_Int32_array *)func_0x00018044ee90(int___TypeInfo,5);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            ((System_Array_o *)seedPlacementIndices,
             _Field_<PrivateImplementationDetails>_5CF4C381D1C024BBC25ED84E74A3D5C43745BD357C3E0FE4F232B12681461A06
             );
  __this_00 = (SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *)
              func_0x00018044fd60(SeededRandom_SeedIndexBased_SeedDrivenRandomValue_TypeInfo);
  SeededRandom_SeedIndexBased_SeedDrivenRandomValue___ctor
            (__this_00,seedPlacementIndices);
  this->_seedDrivenRandomValue = __this_00;
  func_0x00018044ee10(&this->_seedDrivenRandomValue,__this_00);
  __this_01 = (System_Collections_Generic_Dictionary_IEnemyCharacter__MMF_FlickerOnDamage__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_Dictionary<IEnemyCharacter__MMF_FlickerOnDamage>_TypeInfo
                                 );
  System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
             _Method_System_Collections_Generic_Dictionary<IEnemyCharacter__MMF_FlickerOnDamage>__ctor__
            );
  this->_cachedFlickerComponents = __this_01;
  func_0x00018044ee10(&this->_cachedFlickerComponents);
  __this_02 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_02);
  this->_eventBinder = __this_02;
  func_0x00018044ee10(&this->_eventBinder,__this_02);
  __this_03 = (System_Collections_Generic_Dictionary_int__RenderGraph_DebugData_PassData_NRPInfo_NativeRenderPassInfo_PassCompatibilityInfo__o
               *)func_0x00018044fd60(System_Collections_Generic_Dictionary<int__float>_TypeInfo);
  System_Collections_Generic_Dictionary<int__DynamicHeightVirtualizationController_ContentHeightCacheInfo<object>>___ctor
            (__this_03,_Method_System_Collections_Generic_Dictionary<int__float>__ctor__);
  this->_enemyToChaosModifier =
       (System_Collections_Generic_Dictionary_int__float__o *)__this_03;
  func_0x00018044ee10(&this->_enemyToChaosModifier,__this_03);
  return;
}


