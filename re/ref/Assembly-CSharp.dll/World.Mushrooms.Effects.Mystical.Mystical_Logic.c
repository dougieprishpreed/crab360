// RVA 0x609540


void World_Mushrooms_Effects_Mystical_Mystical_Logic___ctor
               (World_Mushrooms_Effects_Mystical_Mystical_Logic_o *__this,
               World_Mushrooms_Effects_Mystical_Mystical_Data_o *data,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  bool bVar4;
  
  if (cRam0000000184bdde3b == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Mushrooms_Effects_AMushroomEffect_Logic<Mystical_Data__Mystical_RuntimeImpactData>__ctor__
                 );
    cRam0000000184bdde3b = '\x01';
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


// RVA 0x6090f0


bool World_Mushrooms_Effects_Mystical_Mystical_Logic__DoTriggerImpactData
               (World_Mushrooms_Effects_Mystical_Mystical_Logic_o *__this,
               World_Mushrooms_Effects_Mystical_Mystical_RuntimeImpactData_o *impactData,
               System_Nullable_float__o *overrideTimeToNextTrigger,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  World_Mushrooms_Effects_Mystical_Mystical_Data_o *pWVar2;
  MoreMountains_TopDownEngine_GenericFloatingTextInfo_o *__this_00;
  code *pcVar3;
  bool bVar4;
  undefined1 uVar5;
  int32_t iVar6;
  longlong lVar7;
  General_StatNameMappings_o *pGVar8;
  UnityEngine_Localization_LocalizedString_o *__this_01;
  System_String_o *pSVar9;
  System_String_o *format;
  Il2CppObject *arg0;
  World_Stats_StatValueTypes_HybridStatValue_o *__this_02;
  int32_t stat;
  int aiStack_18 [2];
  UnityEngine_Localization_LocalizedString_o *pUStack_10;
  
  if (cRam0000000184bdde3c == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Mushrooms_Effects_AMushroomEffect_Logic<Mystical_Data__Mystical_RuntimeImpactData>_get_Data__
                 );
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_get_GenericFloatingTextInfo__
                 );
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    il2cpp_init_metadata(&GameSettings_Settings_TypeInfo);
    cRam0000000184bdde3c = '\x01';
  }
  pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) {
    lVar7 = (*(pWVar1->klass->vtable)._104_get_EntityStats.methodPtr)
                      (pWVar1,(pWVar1->klass->vtable)._104_get_EntityStats.method);
    iVar6 = UnityEngine_Random__Range(0,3);
    pWVar2 = this->super._Data_k__BackingField;
    if (pWVar2 != (World_Mushrooms_Effects_Mystical_Mystical_Data_o *)0x0) {
      if (iVar6 == 0) {
        if ((lVar7 == 0) ||
           (__this_02 = *(World_Stats_StatValueTypes_HybridStatValue_o **)(lVar7 + 0x50),
           __this_02 == (World_Stats_StatValueTypes_HybridStatValue_o *)0x0))
        goto code_r0x0001806093e6;
        iVar6 = (pWVar2->fields)._physicalToIncreaseBy;
        stat = 100;
      }
      else if (iVar6 == 1) {
        if ((lVar7 == 0) ||
           (__this_02 = *(World_Stats_StatValueTypes_HybridStatValue_o **)(lVar7 + 0x58),
           __this_02 == (World_Stats_StatValueTypes_HybridStatValue_o *)0x0))
        goto code_r0x0001806093e6;
        iVar6 = (pWVar2->fields)._abilityToIncreaseBy;
        stat = 0x65;
      }
      else {
        if ((lVar7 == 0) ||
           (__this_02 = *(World_Stats_StatValueTypes_HybridStatValue_o **)(lVar7 + 0x178),
           __this_02 == (World_Stats_StatValueTypes_HybridStatValue_o *)0x0))
        goto code_r0x0001806093e6;
        iVar6 = (pWVar2->fields)._socialToIncreaseBy;
        stat = 700;
      }
      World_Stats_StatValueTypes_HybridStatValue__set_FlatValue
                (__this_02,(float)iVar6 + (__this_02->fields)._currentFlatValue);
      if (0 < GameSettings_Settings_TypeInfo->static_fields->__popupTextLevel) {
        pUStack_10 = (UnityEngine_Localization_LocalizedString_o *)0x0;
        pGVar8 = General_StatNameMappings__get_Instance();
        if (pGVar8 == (General_StatNameMappings_o *)0x0) {
          /*NullRef*/ THROW();
          return (bool)uVar5;
        }
        bVar4 = General_StatNameMappings__TryGetFriendlyDisplayName
                          (pGVar8,stat,&pUStack_10);
        if (bVar4) {
          pGVar8 = General_StatNameMappings__get_Instance();
          if (pGVar8 == (General_StatNameMappings_o *)0x0) {
code_r0x0001806093ec:
            /*NullRef*/ THROW();
            return (bool)uVar5;
          }
          __this_01 = General_StatNameMappings__GetStatChangeLocString
                                (pGVar8,true,false);
          if (pUStack_10 == (UnityEngine_Localization_LocalizedString_o *)0x0)
          goto code_r0x0001806093ec;
          pSVar9 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                             (pUStack_10);
          if (__this_01 == (UnityEngine_Localization_LocalizedString_o *)0x0)
          goto code_r0x0001806093ec;
          format = UnityEngine_Localization_LocalizedString__GetLocalizedString
                             (__this_01);
          aiStack_18[0] = iVar6;
          arg0 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStack_18);
          pSVar9 = System_String__Format(format,arg0,(Il2CppObject *)pSVar9);
        }
        else {
          pSVar9 = (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
        }
        __this_00 = (pWVar1->fields).super._GenericFloatingTextInfo_k__BackingField;
        if (__this_00 == (MoreMountains_TopDownEngine_GenericFloatingTextInfo_o *)0x0)
        goto code_r0x0001806093e6;
        MoreMountains_TopDownEngine_GenericFloatingTextInfo__TriggerStatChanged
                  (__this_00,pSVar9,true);
      }
      return false;
    }
  }
code_r0x0001806093e6:
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x609400


System_String_o *
World_Mushrooms_Effects_Mystical_Mystical_Logic__GetLocalisedStatText
          (World_Mushrooms_Effects_Mystical_Mystical_Logic_o *__this,int32_t stat,int32_t flatStat,
          MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  General_StatNameMappings_o *pGVar3;
  UnityEngine_Localization_LocalizedString_o *__this_00;
  System_String_o *pSVar4;
  System_String_o *format;
  Il2CppObject *arg0;
  int32_t aiStackX_10 [2];
  UnityEngine_Localization_LocalizedString_o *apUStack_18 [2];
  
  apUStack_18[0] = (UnityEngine_Localization_LocalizedString_o *)0x0;
  pGVar3 = General_StatNameMappings__get_Instance();
  if (pGVar3 != (General_StatNameMappings_o *)0x0) {
    bVar2 = General_StatNameMappings__TryGetFriendlyDisplayName
                      (pGVar3,stat,apUStack_18);
    if (!bVar2) {
      return (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
    }
    pGVar3 = General_StatNameMappings__get_Instance();
    if (pGVar3 != (General_StatNameMappings_o *)0x0) {
      __this_00 = General_StatNameMappings__GetStatChangeLocString
                            (pGVar3,true,false);
      if (apUStack_18[0] != (UnityEngine_Localization_LocalizedString_o *)0x0) {
        pSVar4 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                           (apUStack_18[0]);
        if (__this_00 != (UnityEngine_Localization_LocalizedString_o *)0x0) {
          format = UnityEngine_Localization_LocalizedString__GetLocalizedString
                             (__this_00);
          aiStackX_10[0] = flatStat;
          arg0 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_10);
          pSVar4 = System_String__Format(format,arg0,(Il2CppObject *)pSVar4);
          return pSVar4;
        }
      }
    }
    FUN_18044fdc0();
    pcVar1 = (code *)swi(3);
    pSVar4 = (System_String_o *)(*pcVar1)();
    return pSVar4;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar4 = (System_String_o *)(*pcVar1)();
  return pSVar4;
}


