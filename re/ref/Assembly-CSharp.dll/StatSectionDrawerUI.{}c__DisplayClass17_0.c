// RVA 0x5f08b0


void World_UI_CharacterScreen_StatSectionDrawerUI_<>c__DisplayClass17_0__<TryShowNextTerrainAdaptationTooltip>b__0
               (World_UI_CharacterScreen_StatSectionDrawerUI___c__DisplayClass17_0_o *__this,
               MethodInfo *method)

{
  uint uVar1;
  TriggerWhenReadyEvent_GenericTooltip__o *__this_00;
  System_Configuration_ConfigurationCollectionAttribute_c *pSVar2;
  code *pcVar3;
  int iVar4;
  bool bVar5;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_01;
  World_Stats_PlayerStats_o *__this_02;
  MoreMountains_InventoryEngine_Inventory_o *__this_03;
  System_String_o *pSVar6;
  UnityEngine_Localization_LocalizedString_o *titleLocKey;
  UnityEngine_Localization_LocalizedString_o *__this_04;
  System_String_o *newValue;
  World_UI_TooltipManager_o *pWVar7;
  UnityEngine_Transform_o *pUVar8;
  World_UI_GenericTooltip_o *__this_05;
  longlong lVar9;
  UnityEngine_RectTransform_o *target;
  System_Action_o *callback;
  undefined8 uVar10;
  Il2CppClass *pIVar11;
  int iVar12;
  Il2CppObject *arg0;
  MethodInfo *pMVar13;
  MethodInfo *method_00;
  float extraout_XMM0_Da;
  
  pSVar2 = (System_Configuration_ConfigurationCollectionAttribute_c *)this->__4__this;
  if (pSVar2 == (System_Configuration_ConfigurationCollectionAttribute_c *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pMVar13 = (MethodInfo *)(ulonglong)(uint)this->nextStat;
  iVar12 = this->tooltipIndexToUse + 1;
  method_00 = pMVar13;
  while( true ) {
    if (cRam0000000184bddd31 == '\0') {
      il2cpp_init_metadata(&Method_World_Stats_AEntityStats_GetStatValue<SummedPercentageStatValue>__);
      il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TooltipManager>_get_Instance__);
      il2cpp_init_metadata(&Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      il2cpp_init_metadata(&System_Action_TypeInfo);
      il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
      il2cpp_init_metadata(&ODD_Localization_Localization_TypeInfo);
      il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
      il2cpp_init_metadata(&StringExtensions_TypeInfo);
      il2cpp_init_metadata(&Method_TriggerWhenReadyEvent<GenericTooltip>_TriggerWhenReady__);
      il2cpp_init_metadata(&
                    Method_World_UI_CharacterScreen_StatSectionDrawerUI_<>c__DisplayClass17_0_<TryShowNextTerrainAdaptationTooltip>b__0__
                   );
      il2cpp_init_metadata(&World_UI_CharacterScreen_StatSectionDrawerUI_<>c__DisplayClass17_0_TypeInfo);
      il2cpp_init_metadata(&Str_WATER);
      il2cpp_init_metadata(&Str__Amount_);
      il2cpp_init_metadata(&Str_SNOW);
      il2cpp_init_metadata(&Str_TOOLTIP_TERRAIN_ADAPTATION__0__TITLE);
      il2cpp_init_metadata(&Str_TOOLTIP_TERRAIN_ADAPTATION__0__DESCRIPTION);
      il2cpp_init_metadata(&Str_SAND);
      cRam0000000184bddd31 = '\x01';
    }
    __this_01 = (System_Configuration_ConfigurationCollectionAttribute_o *)
                func_0x00018044fd60(
                                   World_UI_CharacterScreen_StatSectionDrawerUI_<>c__DisplayClass17_0_TypeInfo
                                   );
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              (__this_01,(System_Type_o *)0x0,method_00);
    if (__this_01 == (System_Configuration_ConfigurationCollectionAttribute_o *)0x0)
    goto code_r0x0001805ee38f;
    __this_01[1].klass = pSVar2;
    func_0x00018044ee10(__this_01 + 1,pSVar2);
    iVar4 = (int)pMVar13;
    *(int *)&__this_01[1].monitor = iVar12;
    if (iVar4 == 0x2c7) {
      *(undefined4 *)((longlong)&__this_01[1].monitor + 4) = 0x2ca;
      arg0 = _Str_SAND;
    }
    else {
      if (iVar4 == 0x2c8) {
        return;
      }
      if (iVar4 == 0x2c9) {
        return;
      }
      if (iVar4 == 0x2ca) {
        *(undefined4 *)((longlong)&__this_01[1].monitor + 4) = 0x2cb;
        arg0 = _Str_SNOW;
      }
      else {
        if (iVar4 != 0x2cb) {
          return;
        }
        *(undefined4 *)((longlong)&__this_01[1].monitor + 4) = 0x2cc;
        arg0 = _Str_WATER;
      }
    }
    __this_02 = World_Stats_PlayerStats__get_Instance();
    if ((__this_02 == (World_Stats_PlayerStats_o *)0x0) ||
       (method_00 = _Method_World_Stats_AEntityStats_GetStatValue<SummedPercentageStatValue>__,
       __this_03 = (MoreMountains_InventoryEngine_Inventory_o *)
                   World_Stats_AEntityStats__GetStatValue<object>
                             ((World_Stats_AEntityStats_o *)__this_02,
                              *(int32_t *)((longlong)&__this_01[1].monitor + 4),
                              (MethodInfo_995480 *)
                              _Method_World_Stats_AEntityStats_GetStatValue<SummedPercentageStatValue>__
                             ), __this_03 == (MoreMountains_InventoryEngine_Inventory_o *)0x0))
    goto code_r0x0001805ee38f;
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (__this_03,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    iVar12 = FUN_1805db360(extraout_XMM0_Da * 100.0);
    if (0 < iVar12) break;
    pMVar13 = (MethodInfo *)(ulonglong)*(uint *)((longlong)&__this_01[1].monitor + 4);
    iVar12 = *(int *)&__this_01[1].monitor;
  }
  pSVar6 = System_String__Format(_Str_TOOLTIP_TERRAIN_ADAPTATION__0__TITLE,arg0);
  titleLocKey = ODD_Localization_Localization__GetLocKey(0x17,pSVar6);
  pSVar6 = System_String__Format
                     (_Str_TOOLTIP_TERRAIN_ADAPTATION__0__DESCRIPTION,arg0);
  __this_04 = ODD_Localization_Localization__GetLocKey(0x17,pSVar6);
  if (__this_04 != (UnityEngine_Localization_LocalizedString_o *)0x0) {
    pSVar6 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                       (__this_04);
    newValue = StringExtensions__ToStringFast(iVar12);
    if (pSVar6 != (System_String_o *)0x0) {
      pSVar6 = System_String__Replace(pSVar6,_Str__Amount_,newValue);
      pIVar11 = (pSVar2->_1).castClass;
      if (pIVar11 != (Il2CppClass *)0x0) {
        if (*(uint *)&(pIVar11->_1).namespaze <= *(uint *)&__this_01[1].monitor) {
code_r0x0001805ee3a5:
          /*IndexOutOfRange*/ THROW();
          return;
        }
        __this_05 = (World_UI_GenericTooltip_o *)
                    (&(pIVar11->_1).byval_arg.data)[(int)*(uint *)&__this_01[1].monitor];
        bVar5 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)__this_05,(UnityEngine_Object_o *)0x0);
        if (bVar5) {
          pWVar7 = (World_UI_TooltipManager_o *)
                   Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TooltipManager>_get_Instance__);
          pIVar11 = (pSVar2->_1).element_class;
          if (((pIVar11 == (Il2CppClass *)0x0) ||
              (pUVar8 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)pIVar11),
              pUVar8 == (UnityEngine_Transform_o *)0x0)) ||
             (pUVar8 = UnityEngine_Transform__get_parent(pUVar8),
             pWVar7 == (World_UI_TooltipManager_o *)0x0)) goto code_r0x0001805ee38f;
          __this_05 = World_UI_TooltipManager__RentGenericTooltip(pWVar7,pUVar8);
          pIVar11 = (pSVar2->_1).castClass;
          if (pIVar11 == (Il2CppClass *)0x0) goto code_r0x0001805ee38f;
          uVar1 = *(uint *)&__this_01[1].monitor;
          if ((__this_05 != (World_UI_GenericTooltip_o *)0x0) &&
             (lVar9 = func_0x00018044ee30(__this_05,
                                          *(undefined8 *)((longlong)(pIVar11->_1).image + 0x40)),
             lVar9 == 0)) {
            uVar10 = func_0x00018044f6f0();
            FUN_18044fd80(uVar10,0);
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
          if (*(uint *)&(pIVar11->_1).namespaze <= uVar1) goto code_r0x0001805ee3a5;
          (&(pIVar11->_1).byval_arg.data)[(int)uVar1] = __this_05;
          func_0x00018044ee10(&(pIVar11->_1).byval_arg.data + (int)uVar1,__this_05);
        }
        if (*(int *)&__this_01[1].monitor == 0) {
          pIVar11 = (pSVar2->_1).element_class;
        }
        else {
          pIVar11 = (pSVar2->_1).castClass;
          if (pIVar11 == (Il2CppClass *)0x0) goto code_r0x0001805ee38f;
          if (*(uint *)&(pIVar11->_1).namespaze <= *(int *)&__this_01[1].monitor - 1U)
          goto code_r0x0001805ee3a5;
          pIVar11 = (Il2CppClass *)(&(pIVar11->_1).namespaze)[*(int *)&__this_01[1].monitor];
        }
        if (pIVar11 != (Il2CppClass *)0x0) {
          target = (UnityEngine_RectTransform_o *)
                   UnityEngine_Component__GetComponent<object>
                             ((UnityEngine_Component_o *)pIVar11,
                              _Method_UnityEngine_Component_GetComponent<RectTransform>__);
          pWVar7 = (World_UI_TooltipManager_o *)Singleton_get_Instance();
          if ((pWVar7 != (World_UI_TooltipManager_o *)0x0) &&
             (World_UI_TooltipManager__SetTooltipAtBestPosition
                        (pWVar7,(World_UI_ATooltip_o *)__this_05,target,0,(UnityEngine_Vector2_o)0x0
                         ), __this_05 != (World_UI_GenericTooltip_o *)0x0)) {
            World_UI_GenericTooltip__Show(__this_05,titleLocKey,pSVar6);
            __this_00 = (__this_05->fields).TriggerWhenFinalisedPositioning;
            callback = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
            Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
            if (__this_00 != (TriggerWhenReadyEvent_GenericTooltip__o *)0x0) {
              TriggerWhenReadyEvent<object>__TriggerWhenReady
                        ((TriggerWhenReadyEvent_T__o *)__this_00,callback,
                         _Method_TriggerWhenReadyEvent<GenericTooltip>_TriggerWhenReady__);
              return;
            }
          }
        }
      }
    }
  }
code_r0x0001805ee38f:
  /*NullRef*/ THROW();
  return;
}


