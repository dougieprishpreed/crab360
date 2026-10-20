// RVA 0x609940


void World_Mushrooms_Effects_Nutritious_Nutritious_Logic___ctor
               (World_Mushrooms_Effects_Nutritious_Nutritious_Logic_o *__this,
               World_Mushrooms_Effects_Nutritious_Nutritious_Data_o *data,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  bool bVar4;
  
  if (cRam0000000184bdde39 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Mushrooms_Effects_AMushroomEffect_Logic<Nutritious_Data__Nutritious_RuntimeImpactData>__ctor__
                 );
    cRam0000000184bdde39 = '\x01';
  }
  ExampleSceneManagerController_<>c___ctor
            ((Unity_Services_Core_Environments_Internal_Environments_o *)__this);
  this->super._Data_k__BackingField = data;
  if (_DAT_184bfa5b8 != 0) {
    uVar3 = (ulonglong)((uint)((ulonglong)&__this->fields >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar3 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar3 * 8 + 0x184c42760);
      LOCK();
      bVar4 = uVar2 == *puVar1;
      if (bVar4) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)&__this->fields >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar4);
  }
  return;
}


// RVA 0x609600


bool World_Mushrooms_Effects_Nutritious_Nutritious_Logic__DoTriggerImpactData
               (World_Mushrooms_Effects_Nutritious_Nutritious_Logic_o *__this,
               World_Mushrooms_Effects_Nutritious_Nutritious_RuntimeImpactData_o *impactData,
               System_Nullable_float__o *overrideTimeToNextTrigger,MethodInfo *method)

{
  int iVar1;
  World_Characters_PlayerCharacter_o *pWVar2;
  MoreMountains_TopDownEngine_Health_o *pMVar3;
  World_Mushrooms_Effects_Nutritious_Nutritious_Data_o *pWVar4;
  World_Stats_StatValueTypes_HybridStatValue_o *__this_00;
  MoreMountains_TopDownEngine_GenericFloatingTextInfo_o *__this_01;
  code *pcVar5;
  bool bVar6;
  undefined1 uVar7;
  int32_t iVar8;
  World_WorldStats_o *pWVar9;
  longlong lVar10;
  Unlockables_Challenges_ChallengeRuntimeManager_o *__this_02;
  General_StatNameMappings_o *pGVar11;
  UnityEngine_Localization_LocalizedString_o *__this_03;
  System_String_o *pSVar12;
  System_String_o *format;
  Il2CppObject *arg0;
  int32_t aiStack_18 [2];
  UnityEngine_Localization_LocalizedString_o *pUStack_10;
  
  if (cRam0000000184bdde3a == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&
                  Method_World_Mushrooms_Effects_AMushroomEffect_Logic<Nutritious_Data__Nutritious_RuntimeImpactData>_get_Data__
                 );
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_get_GenericFloatingTextInfo__
                 );
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_get_Health__);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    il2cpp_init_metadata(&GameSettings_Settings_TypeInfo);
    il2cpp_init_metadata(&General_StatNameMappings_TypeInfo);
    cRam0000000184bdde3a = '\x01';
  }
  pUStack_10 = (UnityEngine_Localization_LocalizedString_o *)0x0;
  pWVar2 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if ((pWVar2 != (World_Characters_PlayerCharacter_o *)0x0) &&
     (pMVar3 = (pWVar2->fields).super.super.CharacterHealth,
     pMVar3 != (MoreMountains_TopDownEngine_Health_o *)0x0)) {
    bVar6 = MoreMountains_TopDownEngine_Health__get_IsAlive(pMVar3);
    if (!bVar6) {
      return false;
    }
    pWVar4 = this->super._Data_k__BackingField;
    if (pWVar4 != (World_Mushrooms_Effects_Nutritious_Nutritious_Data_o *)0x0) {
      iVar1 = (pWVar4->fields)._maxHpToIncrease;
      pWVar9 = World_WorldStats__get_Instance();
      if (pWVar9 != (World_WorldStats_o *)0x0) {
        iVar8 = RoundingHelpers__RoundWithChanceToInt
                          ((float)iVar1 *
                           (pWVar9->fields)._MushroomHealingPotencyMultiplier_k__BackingField);
        lVar10 = (*(pWVar2->klass->vtable)._104_get_EntityStats.methodPtr)
                           (pWVar2,(pWVar2->klass->vtable)._104_get_EntityStats.method);
        if ((lVar10 != 0) &&
           (__this_00 = *(World_Stats_StatValueTypes_HybridStatValue_o **)(lVar10 + 0x78),
           __this_00 != (World_Stats_StatValueTypes_HybridStatValue_o *)0x0)) {
          World_Stats_StatValueTypes_HybridStatValue__set_FlatValue
                    (__this_00,(float)iVar8 + (__this_00->fields)._currentFlatValue);
          pWVar4 = this->super._Data_k__BackingField;
          if (pWVar4 != (World_Mushrooms_Effects_Nutritious_Nutritious_Data_o *)0x0) {
            if ((pWVar4->fields)._healByIncreasedAmount != false) {
              __this_02 = (Unlockables_Challenges_ChallengeRuntimeManager_o *)
                          Singleton_get_Instance(
                                       _Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__
                                       );
              if (__this_02 == (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0)
              goto code_r0x00018060992f;
              bVar6 = Unlockables_Challenges_ChallengeRuntimeManager__IsInChallenge
                                (__this_02,0x40);
              if (!bVar6) {
                pMVar3 = (pWVar2->fields).super.super.CharacterHealth;
                if (pMVar3 == (MoreMountains_TopDownEngine_Health_o *)0x0)
                goto code_r0x00018060992f;
                (*(pMVar3->klass->vtable)._36_ReceiveHealth.methodPtr)();
              }
            }
            if (0 < GameSettings_Settings_TypeInfo->static_fields->__popupTextLevel) {
              pGVar11 = General_StatNameMappings__get_Instance();
              if (pGVar11 == (General_StatNameMappings_o *)0x0) goto code_r0x00018060992f;
              bVar6 = General_StatNameMappings__TryGetFriendlyDisplayName
                                (pGVar11,300,&pUStack_10);
              if (bVar6) {
                pGVar11 = General_StatNameMappings__get_Instance();
                if (((pGVar11 != (General_StatNameMappings_o *)0x0) &&
                    (__this_03 = General_StatNameMappings__GetStatChangeLocString
                                           (pGVar11,true,false),
                    pUStack_10 != (UnityEngine_Localization_LocalizedString_o *)0x0)) &&
                   (pSVar12 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                                        (pUStack_10),
                   __this_03 != (UnityEngine_Localization_LocalizedString_o *)0x0)) {
                  format = UnityEngine_Localization_LocalizedString__GetLocalizedString
                                     (__this_03);
                  aiStack_18[0] = iVar8;
                  arg0 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStack_18);
                  pSVar12 = System_String__Format
                                      (format,arg0,(Il2CppObject *)pSVar12);
                  __this_01 = (pWVar2->fields).super._GenericFloatingTextInfo_k__BackingField;
                  if (__this_01 != (MoreMountains_TopDownEngine_GenericFloatingTextInfo_o *)0x0) {
                    MoreMountains_TopDownEngine_GenericFloatingTextInfo__TriggerStatChanged
                              (__this_01,pSVar12,true);
                    return false;
                  }
                }
                /*NullRef*/ THROW();
                return (bool)uVar7;
              }
            }
            return false;
          }
        }
      }
    }
  }
code_r0x00018060992f:
  /*NullRef*/ THROW();
  return (bool)uVar7;
}


