// RVA 0x6e3ed0


bool Unlockables_UnlockRequirements_UnlockedChallenge_UnlockableRequirement__IsRequirementMet
               (Unlockables_UnlockRequirements_UnlockedChallenge_UnlockableRequirement_o *__this,
               int32_t progress,MethodInfo *method)

{
  Unlockables_Challenges_ChallengeTreeStructure_o *__this_00;
  System_Collections_Generic_List_ChallengeTreeStructure_TierStructure__o *pSVar1;
  System_Collections_Generic_List_ChallengeTreeStructure_TierStructure__c *pSVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  longlong *plVar4;
  SaveSystem_CoreSaveDataSnapshot_o *pSVar5;
  System_Nullable_EDifficulty__Fields SVar6;
  System_Collections_Generic_HashSet_EChallenge__o *__this_01;
  code *pcVar7;
  bool bVar8;
  ushort uVar21;
  ushort uVar22;
  bool bVar9;
  bool bVar10;
  char cVar11;
  undefined1 uVar12;
  int iVar13;
  uint uVar14;
  GlobalGameDataHolder_o *pGVar15;
  Unlockables_Challenges_ChallengeRuntimeManager_o *__this_02;
  VirtualInvokeData *pVVar16;
  longlong lVar17;
  undefined8 *puVar18;
  System_Nullable_EDifficulty__Fields SVar19;
  SaveSystem_SaveManager_o *pSVar20;
  System_Type_o *arg0;
  Il2CppObject *arg1;
  System_String_o *message;
  undefined4 in_register_00000014;
  int iVar23;
  int32_t aiStackX_20 [2];
  System_Nullable_EDifficulty__Fields aSStack_38 [2];
  
  if (cRam0000000184bde674 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__,
                  CONCAT44(in_register_00000014,progress));
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<DifficultiesRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_IsSpawned__);
    il2cpp_init_metadata(&UnityEngine_Application_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&Unlockables_Challenges_EChallenge_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EChallenge>_Contains__);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<EChallenge>_TypeInfo);
    il2cpp_init_metadata(&
                  System_Collections_Generic_IReadOnlyList<ChallengeTreeStructure_TierStructure>_TypeInfo
                 );
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<EChallenge>_TypeInfo);
    il2cpp_init_metadata(&Method_System_Nullable<EDifficulty>_GetValueOrDefault__);
    il2cpp_init_metadata(&Method_System_Nullable<EDifficulty>_get_HasValue__);
    il2cpp_init_metadata(&RemoteConfigManager_TypeInfo);
    il2cpp_init_metadata();
    cRam0000000184bde674 = '\x01';
  }
  aiStackX_20[0] = 0;
  pGVar15 = GlobalGameDataHolder__get_Instance();
  if ((pGVar15 == (GlobalGameDataHolder_o *)0x0) ||
     (__this_00 = (pGVar15->fields)._challengeTreeStructure,
     __this_00 == (Unlockables_Challenges_ChallengeTreeStructure_o *)0x0)) {
code_r0x0001806e4352:
    /*NullRef*/ THROW();
    return (bool)uVar12;
  }
  bVar9 = Unlockables_Challenges_ChallengeTreeStructure__TryGetTierIndexAssociatedToChallenge
                    (__this_00,this->_challenge,aiStackX_20);
  if (bVar9) {
    bVar9 = UnityEngine_Application__get_isPlaying();
    if ((bVar9) &&
       (bVar9 = AMonoBehaviourSingleton<object>__get_IsSpawned
                          (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_IsSpawned__)
       , bVar9)) {
      __this_02 = (Unlockables_Challenges_ChallengeRuntimeManager_o *)Singleton_get_Instance();
      if (aiStackX_20[0] == 0) {
        if (__this_02 != (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0) {
          bVar9 = Unlockables_Challenges_ChallengeRuntimeManager__AreChallengesUnlocked
                            (__this_02);
          return bVar9;
        }
      }
      else {
        pSVar1 = (__this_00->fields)._tiers;
        if (pSVar1 != (System_Collections_Generic_List_ChallengeTreeStructure_TierStructure__o *)0x0
           ) {
          pSVar2 = pSVar1->klass;
          uVar14 = aiStackX_20[0] - 1;
          uVar22._0_1_ = (pSVar2->_2).rank;
          uVar22._1_1_ = (pSVar2->_2).minimumAlignment;
          if (uVar22 != 0) {
            pIVar3 = (pSVar2->_1).interfaceOffsets;
            uVar21 = 0;
            do {
              if (pIVar3[uVar21].interfaceType ==
                  (Il2CppClass *)
                  System_Collections_Generic_IReadOnlyList<ChallengeTreeStructure_TierStructure>_TypeInfo
                 ) {
                pVVar16 = &(pSVar2->vtable)._0_Equals + pIVar3[uVar21].offset;
                goto code_r0x0001806e40a6;
              }
              uVar21 = uVar21 + 1;
            } while (uVar21 < uVar22);
          }
          pVVar16 = (VirtualInvokeData *)
                    FUN_18044cf50(pSVar1,
                                  System_Collections_Generic_IReadOnlyList<ChallengeTreeStructure_TierStructure>_TypeInfo
                                  ,0);
code_r0x0001806e40a6:
          lVar17 = (*pVVar16->methodPtr)(pSVar1,(ulonglong)uVar14,pVVar16->method);
          if ((lVar17 != 0) && (plVar4 = *(longlong **)(lVar17 + 0x18), plVar4 != (longlong *)0x0))
          {
            bVar8 = false;
            bVar9 = false;
            for (iVar23 = 0;
                iVar13 = FUN_180003600(0,
                                       System_Collections_Generic_IReadOnlyCollection<EChallenge>_TypeInfo
                                      ), iVar23 < iVar13; iVar23 = iVar23 + 1) {
              lVar17 = *plVar4;
              if (*(ushort *)(lVar17 + 0x12e) != 0) {
                uVar22 = 0;
                do {
                  if (*(System_Collections_Generic_IReadOnlyList_EChallenge__c **)
                       (*(longlong *)(lVar17 + 0xb0) + (ulonglong)uVar22 * 0x10) ==
                      System_Collections_Generic_IReadOnlyList<EChallenge>_TypeInfo) {
                    puVar18 = (undefined8 *)
                              ((longlong)
                               *(int *)(*(longlong *)(lVar17 + 0xb0) + 8 + (ulonglong)uVar22 * 0x10)
                               * 0x10 + 0x138 + lVar17);
                    goto code_r0x0001806e4136;
                  }
                  uVar22 = uVar22 + 1;
                } while (uVar22 < *(ushort *)(lVar17 + 0x12e));
              }
              puVar18 = (undefined8 *)
                        FUN_18044cf50(plVar4,
                                      System_Collections_Generic_IReadOnlyList<EChallenge>_TypeInfo,
                                      0);
code_r0x0001806e4136:
              uVar14 = (*(code *)*puVar18)(plVar4,iVar23);
              if (__this_02 == (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0)
              goto code_r0x0001806e4352;
              bVar10 = Unlockables_Challenges_ChallengeRuntimeManager__IsCompleted
                                 (__this_02,uVar14);
              if ((bVar10) &&
                 (cVar11 = (*(__this_02->klass->vtable)._11_IsUnlocked.methodPtr)
                                     (__this_02,(ulonglong)uVar14,
                                      (__this_02->klass->vtable)._11_IsUnlocked.method),
                 bVar9 = bVar8, cVar11 != '\0')) {
                bVar8 = true;
                bVar9 = true;
              }
            }
            if (!bVar9) {
              return false;
            }
            if (__this_02 != (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0) {
              SVar19 = (System_Nullable_EDifficulty__Fields)
                       Unlockables_Challenges_ChallengeRuntimeManager__GetPressureLevelDifficultyAssociatedWithChallenge
                                 (__this_02,this->_challenge);
              lVar17 = *(longlong *)
                        (_Method_AMonoBehaviourSingleton<DifficultiesRuntimeManager>_get_Instance__
                        + 0x20);
              aSStack_38[0] = SVar19;
              if ((*(byte *)(lVar17 + 0x135) & 1) == 0) {
                lVar17 = FUN_18044d630();
              }
              lVar17 = *(longlong *)(*(longlong *)(lVar17 + 0xc0) + 0x10);
              if ((*(byte *)(lVar17 + 0x135) & 1) == 0) {
                lVar17 = FUN_18044d630();
              }
              if (((**(longlong **)(lVar17 + 0xb8) != 0) &&
                  (pSVar20 = SaveSystem_SaveManager__get_Instance(),
                  pSVar20 != (SaveSystem_SaveManager_o *)0x0)) &&
                 (pSVar5 = (pSVar20->fields)._CurrentCoreSaveData_k__BackingField,
                 pSVar5 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) {
                SVar6 = (pSVar5->fields).HighestBeatenDifficulty.fields;
                if (SVar19.hasValue == false) {
                  return false;
                }
                bVar9 = SVar6.hasValue;
                if (bVar9 == false) {
                  return false;
                }
                return (bool)(aSStack_38[0].value <= SVar6.value & bVar9 & SVar19.hasValue);
              }
            }
          }
        }
      }
      goto code_r0x0001806e4352;
    }
  }
  else {
    if (*(int *)&(RemoteConfigManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(RemoteConfigManager_TypeInfo);
    }
    __this_01 = RemoteConfigManager_TypeInfo->static_fields->BannedChallenges;
    if (__this_01 == (System_Collections_Generic_HashSet_EChallenge__o *)0x0)
    goto code_r0x0001806e4352;
    bVar9 = System_Collections_Generic_HashSet<int>__Contains
                      ((System_Collections_Generic_HashSet_T__o *)__this_01,
                       this->_challenge,
                       _Method_System_Collections_Generic_HashSet<EChallenge>_Contains__);
    if (!bVar9) {
      arg0 = System_Object__GetType((Il2CppObject *)__this);
      aSStack_38[0]._0_4_ = this->_challenge;
      arg1 = (Il2CppObject *)
             func_0x00018044ede0(Unlockables_Challenges_EChallenge_TypeInfo,aSStack_38);
      message = System_String__Format
                          (_Str___0___No_Tier_associated_with_Challenge___1____Unable_to_unl,
                           (Il2CppObject *)arg0,arg1);
      UnityEngine_Debug__LogError((Il2CppObject *)message);
    }
  }
  return false;
}


