// RVA 0x5c2370


int32_t EvolutionHandler__get_NumEvolutionPointsInLevel
                  (UnityEngine_UI_Scrollbar_o *__this,MethodInfo *method)

{
  return this->m_Direction;
}


// RVA 0x5c2590


void EvolutionHandler__set_NumEvolutionPointsInLevel
               (UnityEngine_Rendering_Universal_UniversalRenderPipelineAsset_o *__this,int32_t value
               ,MethodInfo *method)

{
  this->m_ColorGradingMode = value;
  return;
}


// RVA 0x5c2430


System_String_o *
EvolutionHandler__get_StatusProviderName(EvolutionHandler_o *__this,MethodInfo *method)

{
  ushort uVar1;
  int iVar2;
  World_Characters_IStatCharacter_o *pWVar3;
  World_Characters_IStatCharacter_c *pWVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  code *pcVar6;
  VirtualInvokeData *pVVar7;
  System_String_o *pSVar8;
  System_String_o *pSVar9;
  undefined8 uVar10;
  System_IndexOutOfRangeException_o *pSVar11;
  System_String_o *pSVar12;
  ushort uVar13;
  
  pWVar3 = this->_StatCharacter_k__BackingField;
  if (pWVar3 == (World_Characters_IStatCharacter_o *)0x0) {
    FUN_18044fdc0();
    pcVar6 = (code *)swi(3);
    pSVar12 = (System_String_o *)(*pcVar6)();
    return pSVar12;
  }
  pWVar4 = pWVar3->klass;
  uVar1._0_1_ = (pWVar4->_2).rank;
  uVar1._1_1_ = (pWVar4->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar5 = (pWVar4->_1).interfaceOffsets;
    uVar13 = 0;
    do {
      if (pIVar5[uVar13].interfaceType == (Il2CppClass *)IMonoBehaviour_TypeInfo) {
        pVVar7 = pWVar4->vtable + (pIVar5[uVar13].offset + 3);
        goto code_r0x0001805c24b8;
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < uVar1);
  }
  pVVar7 = (VirtualInvokeData *)FUN_18044cf50(pWVar3,IMonoBehaviour_TypeInfo,3);
code_r0x0001805c24b8:
  pSVar8 = (System_String_o *)(*pVVar7->methodPtr)(pWVar3,pVVar7->method);
  pSVar12 = _Str__EvolutionHandler;
  if ((pSVar8 == (System_String_o *)0x0) || ((pSVar8->fields)._stringLength == 0)) {
    if ((_Str__EvolutionHandler != (System_String_o *)0x0) &&
       ((_Str__EvolutionHandler->fields)._stringLength != 0)) {
      return _Str__EvolutionHandler;
    }
    return (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  }
  if ((_Str__EvolutionHandler == (System_String_o *)0x0) ||
     ((_Str__EvolutionHandler->fields)._stringLength == 0)) {
    return pSVar8;
  }
  iVar2 = (pSVar8->fields)._stringLength;
  pSVar9 = (System_String_o *)
           func_0x000180474550((_Str__EvolutionHandler->fields)._stringLength + iVar2,
                               _Str__EvolutionHandler,0);
  if (pSVar9 == (System_String_o *)0x0) {
    FUN_18044fdc0();
    pcVar6 = (code *)swi(3);
    pSVar12 = (System_String_o *)(*pcVar6)();
    return pSVar12;
  }
  if ((pSVar8->fields)._stringLength <= (pSVar9->fields)._stringLength) {
    System_Buffer__Memmove
              ((uint8_t *)&(pSVar9->fields)._firstChar,(uint8_t *)&(pSVar8->fields)._firstChar,
               (pSVar8->fields)._stringLength * 2);
    if ((pSVar12->fields)._stringLength <= (pSVar9->fields)._stringLength - iVar2) {
      System_Buffer__Memmove
                ((uint8_t *)(&(pSVar9->fields)._firstChar + iVar2),
                 (uint8_t *)&(pSVar12->fields)._firstChar,(pSVar12->fields)._stringLength * 2);
      return pSVar9;
    }
    uVar10 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
    pSVar11 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar10);
    System_IndexOutOfRangeException___ctor(pSVar11);
    uVar10 = func_0x00018044faf0(&Method_System_String_FillStringChecked__);
    FUN_18044fd80(pSVar11,uVar10);
    pcVar6 = (code *)swi(3);
    pSVar12 = (System_String_o *)(*pcVar6)();
    return pSVar12;
  }
  uVar10 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
  pSVar11 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar10);
  System_IndexOutOfRangeException___ctor(pSVar11);
  uVar10 = func_0x00018044faf0(&Method_System_String_FillStringChecked__);
  FUN_18044fd80(pSVar11,uVar10);
  pcVar6 = (code *)swi(3);
  pSVar12 = (System_String_o *)(*pcVar6)();
  return pSVar12;
}


// RVA 0x5c23c0


int32_t EvolutionHandler__get_NumPointsTillNextLevel(EvolutionHandler_o *__this,MethodInfo *method)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  World_Evolutions_EvolutionAbilitiesData_EvolutionLevelData_array *pWVar4;
  MoreMountains_InventoryEngine_Inventory_o *__this_00;
  code *pcVar5;
  bool bVar6;
  int32_t iVar7;
  World_Evolutions_EvolutionAbilitiesData_o *__this_01;
  World_WorldStats_o *pWVar8;
  World_Stats_PlayerStats_o *pWVar9;
  System_Type_o *arg0;
  Il2CppObject *arg1;
  System_String_o *pSVar10;
  undefined8 uVar11;
  System_ArgumentException_o *__this_02;
  UnityEngine_AnimationCurve_o *__this_03;
  int iVar12;
  longlong lVar13;
  float fVar14;
  float extraout_XMM0_Da;
  uint auStackX_8 [4];
  UnityEngine_AnimationCurve_o *apUStack_18 [2];
  
  __this_01 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
  if (__this_01 == (World_Evolutions_EvolutionAbilitiesData_o *)0x0) {
    /*NullRef*/ THROW();
    return iVar7;
  }
  uVar2 = this->_EvolutionLevel_k__BackingField;
  lVar13 = (longlong)(int)uVar2;
  apUStack_18[0] = (UnityEngine_AnimationCurve_o *)0x0;
  bVar6 = RemoteConfigManager__TryGetGlobalXpOverride(apUStack_18);
  __this_03 = apUStack_18[0];
  if (!bVar6) {
    __this_03 = (__this_01->fields)._evoPointsCurve;
  }
  if ((__this_01->fields)._determineEvolutionPointsViaCurve == false) {
    if ((int)uVar2 < 0) {
      arg0 = System_Object__GetType((Il2CppObject *)__this_01);
      auStackX_8[0] = uVar2;
      arg1 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,auStackX_8);
      pSVar10 = (System_String_o *)
                func_0x00018044faf0(&Str___0___Must_be_level_0_or_greater___1__is_invalid);
      pSVar10 = System_String__Format(pSVar10,(Il2CppObject *)arg0,arg1);
      uVar11 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
      __this_02 = (System_ArgumentException_o *)func_0x00018044fd60(uVar11);
      System_ArgumentException___ctor(__this_02,pSVar10);
      uVar11 = func_0x00018044faf0(&
                                   Method_World_Evolutions_EvolutionAbilitiesData_GetEvolutionDataForLevel__
                                  );
      FUN_18044fd80(__this_02,uVar11);
      pcVar5 = (code *)swi(3);
      iVar7 = (*pcVar5)();
      return iVar7;
    }
    pWVar4 = (__this_01->fields)._evolutionLevels;
    if (pWVar4 == (World_Evolutions_EvolutionAbilitiesData_EvolutionLevelData_array *)0x0)
    goto LAB_1806437bc;
    uVar1 = (uint)pWVar4->max_length;
    if ((int)uVar2 < (int)uVar1) {
      if (uVar1 <= uVar2) {
LAB_1806437c2:
        /*IndexOutOfRange*/ THROW();
        return iVar7;
      }
    }
    else {
      lVar13 = (longlong)(int)pWVar4->max_length + -1;
      if ((uint)pWVar4->max_length <= (uint)lVar13) goto LAB_1806437c2;
    }
    if ((pWVar4 == (World_Evolutions_EvolutionAbilitiesData_EvolutionLevelData_array *)0x0) ||
       (pWVar4->m_Items[lVar13] ==
        (World_Evolutions_EvolutionAbilitiesData_EvolutionLevelData_o *)0x0)) goto LAB_1806437bc;
    iVar3 = (int)pWVar4->max_length;
    iVar12 = (pWVar4->m_Items[lVar13]->fields)._totalNumPointsNeededForCurrentLevel;
    if ((iVar3 <= (int)uVar2) &&
       ((iVar12 = iVar12 + ((uVar2 - iVar3) + 1) *
                           (__this_01->fields)._additionalXpNeededPerFutureLevel,
        (__this_01->fields)._hasMaximumXpPerLevelLimit != false &&
        (iVar3 = (__this_01->fields)._maximumXpPerLevelLimit, iVar3 <= iVar12)))) {
      iVar12 = iVar3;
    }
  }
  else {
    if (__this_03 == (UnityEngine_AnimationCurve_o *)0x0) goto LAB_1806437bc;
    fVar14 = UnityEngine_AnimationCurve__Evaluate(__this_03,(float)(int)uVar2);
    iVar12 = (int)fVar14;
  }
  pWVar8 = World_WorldStats__get_Instance();
  if (pWVar8 != (World_WorldStats_o *)0x0) {
    if ((pWVar8->fields).MinLevelForProgressNeededToLevelUpMultiplierToAffect <= (int)uVar2) {
      iVar12 = FUN_1805db360((float)iVar12 * (pWVar8->fields).ProgressNeededToLevelUpMultiplier,0);
    }
    pWVar9 = World_Stats_PlayerStats__get_Instance();
    if ((pWVar9 != (World_Stats_PlayerStats_o *)0x0) &&
       (__this_00 = (MoreMountains_InventoryEngine_Inventory_o *)
                    (pWVar9->fields).ProgressToNextLevelReductionPercentage,
       __this_00 != (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (__this_00,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      fVar14 = extraout_XMM0_Da;
      if (0.95 <= extraout_XMM0_Da) {
        fVar14 = 0.95;
      }
      return iVar12 - (int)((float)iVar12 * fVar14);
    }
  }
LAB_1806437bc:
  /*NullRef*/ THROW();
  return iVar7;
}


// RVA 0x5c2190


int32_t EvolutionHandler__get_EvolutionLevel
                  (UnityEngine_Rendering_Universal_UniversalRenderPipelineAsset_o *__this,
                  MethodInfo *method)

{
  return this->m_ColorGradingLutSize;
}


// RVA 0x5c2540


void EvolutionHandler__set_EvolutionLevel
               (EvolutionHandler_o *__this,int32_t value,MethodInfo *method)

{
  this->_EvolutionLevel_k__BackingField = value;
  return;
}


// RVA 0x5c2180


float EvolutionHandler__get_EvolutionApexLevel
                (UnityEngine_Rendering_Universal_Light2D_o *__this,MethodInfo *method)

{
  return this->m_PointLightOuterAngle;
}


// RVA 0x5c2530


void EvolutionHandler__set_EvolutionApexLevel
               (UnityEngine_Rendering_Universal_Light2D_o *__this,float value,MethodInfo *method)

{
  this->m_PointLightOuterAngle = value;
  return;
}


// RVA 0x5c2150


UnityEngine_UI_Scrollbar_ScrollEvent_o *
EvolutionHandler__get_CharacterAttackManager(UnityEngine_UI_Scrollbar_o *__this,MethodInfo *method)

{
  return this->m_OnValueChanged;
}


// RVA 0x5c2160


UnityEngine_UI_Image_o *
EvolutionHandler__get_CharacterDashManager(UnityEngine_UI_Dropdown_o *__this,MethodInfo *method)

{
  return this->m_ItemImage;
}


// RVA 0x5c2420


UnityEngine_UI_GridLayoutGroup_o *
EvolutionHandler__get_StatCharacter
          (MoreMountains_InventoryEngine_InventoryDisplay_o *__this,MethodInfo *method)

{
  return this->_InventoryGrid_k__BackingField;
}


// RVA 0x5c25e0


void EvolutionHandler__set_StatCharacter
               (MoreMountains_InventoryEngine_InventoryDisplay_o *__this,
               UnityEngine_UI_GridLayoutGroup_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  UnityEngine_UI_GridLayoutGroup_o **ppUVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->_InventoryGrid_k__BackingField = value;
  ppUVar3 = &this->_InventoryGrid_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppUVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x5c2320


bool EvolutionHandler__get_IsPlayerCharacter
               (MoreMountains_TopDownEngine_CharacterSwap_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Character_o *pMVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  pMVar1 = this->super._character;
  if (pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
    return (pMVar1->fields).CharacterType == 0;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x5c2400


MoreMountains_InventoryEngine_InventoryDisplayTitle_o *
EvolutionHandler__get_PlayerCharacter
          (MoreMountains_InventoryEngine_InventoryDisplay_o *__this,MethodInfo *method)

{
  return this->_InventoryTitle_k__BackingField;
}


// RVA 0x5c25a0


void EvolutionHandler__set_PlayerCharacter
               (MoreMountains_InventoryEngine_InventoryDisplay_o *__this,
               MoreMountains_InventoryEngine_InventoryDisplayTitle_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MoreMountains_InventoryEngine_InventoryDisplayTitle_o **ppMVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->_InventoryTitle_k__BackingField = value;
  ppMVar3 = &this->_InventoryTitle_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppMVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppMVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x5c21a0


World_Evolutions_EvolutionVisualImpactData_o *
EvolutionHandler__get_EvolutionVisualImpactData(EvolutionHandler_o *__this,MethodInfo *method)

{
  if (Config_TypeInfo->static_fields->_IsConferenceModeEnabled_k__BackingField == false) {
    if ((RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Difficulty != 1) {
code_r0x0001805c22de:
      return this->_regular_EvolutionVisualImpactData;
    }
    if ((RuntimeDataManager_TypeInfo->static_fields->_runData).fields.ShouldPlayTutorial == false) {
      if (Config_TypeInfo->static_fields->_ForceVisualEvolutionsForAllD1Runs_k__BackingField ==
          false) goto code_r0x0001805c22de;
    }
  }
  return this->_conferenceMode_EvolutionVisualImpactData;
}


// RVA 0x5c2360


int32_t EvolutionHandler__get_MinRarityAllowed
                  (UnityEngine_EventSystems_PointerEventData_o *__this,MethodInfo *method)

{
  return this->_clickCount_k__BackingField;
}


// RVA 0x5c2580


void EvolutionHandler__set_MinRarityAllowed
               (UnityEngine_EventSystems_PointerEventData_o *__this,int32_t value,MethodInfo *method
               )

{
  this->_clickCount_k__BackingField = value;
  return;
}


// RVA 0x5c2350


int32_t EvolutionHandler__get_MaxRarityAllowed(TMPro_TMP_InputField_o *__this,MethodInfo *method)

{
  return this->m_KeyboardType;
}


// RVA 0x5c2570


void EvolutionHandler__set_MaxRarityAllowed
               (IKVM_Reflection_Emit_ModuleBuilder_o *__this,int32_t value,MethodInfo *method)

{
  this->dllCharacteristics = value;
  return;
}


// RVA 0x5c2170


float EvolutionHandler__get_ChosenGeneticLegendaryOnlyMultiplier
                (EvolutionHandler_o *__this,MethodInfo *method)

{
  return this->_ChosenGeneticLegendaryOnlyMultiplier_k__BackingField;
}


// RVA 0x5c2520


void EvolutionHandler__set_ChosenGeneticLegendaryOnlyMultiplier
               (EvolutionHandler_o *__this,float value,MethodInfo *method)

{
  this->_ChosenGeneticLegendaryOnlyMultiplier_k__BackingField = value;
  return;
}


// RVA 0x5c2310


bool EvolutionHandler__get_IsAllowingRerolls
               (UnityEngine_EventSystems_PointerEventData_o *__this,MethodInfo *method)

{
  return this->_useDragThreshold_k__BackingField;
}


// RVA 0x5c2560


void EvolutionHandler__set_IsAllowingRerolls
               (UnityEngine_EventSystems_PointerEventData_o *__this,bool value,MethodInfo *method)

{
  this->_useDragThreshold_k__BackingField = value;
  return;
}


// RVA 0x5c2140


bool EvolutionHandler__get_CanAddEvoPoints
               (UnityEngine_EventSystems_PointerEventData_o *__this,MethodInfo *method)

{
  return this->_dragging_k__BackingField;
}


// RVA 0x5c2510


void EvolutionHandler__set_CanAddEvoPoints
               (UnityEngine_EventSystems_PointerEventData_o *__this,bool value,MethodInfo *method)

{
  this->_dragging_k__BackingField = value;
  return;
}


// RVA 0x5c2410


System_Collections_Generic_List_TMP_FontAsset__o *
EvolutionHandler__get_RarityWeightingMultipliers(TMPro_TMP_FontAsset_o *__this,MethodInfo *method)

{
  return this->m_FallbackFontAssetTable;
}


// RVA 0x5c25c0


void EvolutionHandler__set_RarityWeightingMultipliers
               (UnityEngine_TextCore_Text_FontAsset_o *__this,
               UnityEngine_TextCore_Text_FontWeightPair_array *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  UnityEngine_TextCore_Text_FontWeightPair_array **ppUVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->m_FontWeightTable = value;
  ppUVar3 = &this->m_FontWeightTable;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppUVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x5c2300


MoreMountains_InventoryEngine_InventorySlot_o *
EvolutionHandler__get_ForceEvolutionApplyMode
          (MoreMountains_InventoryEngine_InventoryInputManager_o *__this,MethodInfo *method)

{
  return this->_CurrentlySelectedInventorySlot_k__BackingField;
}


// RVA 0x5c2550


void EvolutionHandler__set_ForceEvolutionApplyMode
               (EvolutionHandler_o *__this,System_Nullable_EEvolutionApplyMode__o value,
               MethodInfo *method)

{
  this->_ForceEvolutionApplyMode_k__BackingField.fields = value.fields;
  return;
}


// RVA 0x5c0870


void EvolutionHandler__PreInitialization(EvolutionHandler_o *__this,MethodInfo *method)

{
  byte bVar1;
  World_Characters_PlayerCharacter_o *pWVar2;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar3;
  code *pcVar4;
  bool bVar5;
  World_Characters_IStatCharacter_o *pWVar6;
  UnityEngine_GameObject_o *pUVar7;
  World_Characters_PlayerCharacter_o *pWVar8;
  
  MoreMountains_TopDownEngine_CharacterAbility__PreInitialization
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  pWVar6 = (World_Characters_IStatCharacter_o *)
           func_0x00018044ee30(this->super._character,
                               World_Characters_IStatCharacter_TypeInfo);
  this->_StatCharacter_k__BackingField = pWVar6;
  func_0x00018044ee10(&this->_StatCharacter_k__BackingField);
  pWVar2 = (World_Characters_PlayerCharacter_o *)this->super._character;
  if (pWVar2 == (World_Characters_PlayerCharacter_o *)0x0) {
    pWVar8 = (World_Characters_PlayerCharacter_o *)0x0;
  }
  else {
    bVar1 = (World_Characters_PlayerCharacter_TypeInfo->_2).naturalAligment;
    if (((pWVar2->klass->_2).naturalAligment < bVar1) ||
       ((pWVar2->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)World_Characters_PlayerCharacter_TypeInfo)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    pWVar8 = (World_Characters_PlayerCharacter_o *)0x0;
    if (bVar5) {
      pWVar8 = pWVar2;
    }
  }
  this->_PlayerCharacter_k__BackingField = pWVar8;
  func_0x00018044ee10(&this->_PlayerCharacter_k__BackingField);
  pMVar3 = this->_levelUpFeedback;
  this->_EvolutionLevel_k__BackingField = 0;
  pUVar7 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pMVar3 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
                                            (*(pMVar3->klass->vtable)._13_Initialization.methodPtr)
              (pMVar3,pUVar7,(pMVar3->klass->vtable)._13_Initialization.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5c0540


void EvolutionHandler__OnDestroy(EvolutionHandler_o *__this,MethodInfo *method)

{
  World_Characters_IStatCharacter_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  Helpers_Events_EventBinder_o *pHVar4;
  code *pcVar5;
  ulonglong uVar6;
  bool bVar7;
  
  MoreMountains_TopDownEngine_CharacterAbility__OnDestroy
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  pHVar4 = this->_eventBinder;
  if (pHVar4 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(pHVar4);
    pHVar4 = this->_playerRunEndedBinder;
    if (pHVar4 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__UnBind(pHVar4);
      ppWVar1 = &this->_StatCharacter_k__BackingField;
      this->_StatCharacter_k__BackingField = (World_Characters_IStatCharacter_o *)0x0;
      if (_DAT_184bfa5b8 != 0) {
        uVar6 = (ulonglong)((uint)((ulonglong)ppWVar1 >> 0x12) & 0x7fff);
        do {
          uVar3 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
          puVar2 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
          LOCK();
          bVar7 = uVar3 == *puVar2;
          if (bVar7) {
            *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppWVar1 >> 0xc) & 0x3f);
          }
          UNLOCK();
        } while (!bVar7);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5c05c0


void EvolutionHandler__OnEnable(EvolutionHandler_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Character_o *pMVar1;
  Helpers_Events_EventBinder_o *pHVar2;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar3;
  code *pcVar4;
  longlong lVar5;
  System_Action_o *pSVar6;
  MethodInfo *in_R8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  lVar5 = *(longlong *)(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  pMVar1 = this->super._character;
  if ((pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0) &&
     ((World_WorldGuiManager_o *)**(undefined8 **)(lVar5 + 0xb8) != (World_WorldGuiManager_o *)0x0))
  {
    World_WorldGuiManager__SetEvolutionLevel
              ((World_WorldGuiManager_o *)**(undefined8 **)(lVar5 + 0xb8),
               this->_EvolutionLevel_k__BackingField,(pMVar1->fields).PlayerID);
    EvolutionHandler__UpdateProgressBar(__this,true);
    pHVar2 = this->_playerRunEndedBinder;
    if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_WorldEvents_TypeInfo);
    }
    pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
             World_WorldEvents_TypeInfo->static_fields->PlayerWon;
    pSVar6 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__Bind<int>
                (pHVar2,pHVar3,pSVar6,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<ERunEndReason>__);
      pHVar2 = this->_playerRunEndedBinder;
      pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
               World_WorldEvents_TypeInfo->static_fields->PlayerLost;
      pSVar6 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__Bind<int>
                  (pHVar2,pHVar3,pSVar6,false,1000,
                   _Method_Helpers_Events_EventBinder_Bind<ERunEndReason>__);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5c1b40


void EvolutionHandler__Update(EvolutionHandler_o *__this,MethodInfo *method)

{
  byte bVar1;
  World_Characters_IStatCharacter_o *pWVar2;
  code *pcVar3;
  bool bVar4;
  bool bVar5;
  uint32_t evolutionApplyMode;
  longlong lVar6;
  float fVar7;
  float fVar8;
  
  lVar6 = *(longlong *)(_Method_AMonoBehaviourSingleton<EvolutionManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  if ((QFSW_QC_Actions_ReadLine_o *)**(undefined8 **)(lVar6 + 0xb8) !=
      (QFSW_QC_Actions_ReadLine_o *)0x0) {
    bVar4 = World_Evolutions_EvolutionManager__get_IsLevellingUp
                      ((QFSW_QC_Actions_ReadLine_o *)**(undefined8 **)(lVar6 + 0xb8));
    lVar6 = *(longlong *)(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_18044d630(lVar6);
    }
    lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_18044d630(lVar6);
    }
    if ((World_WorldGuiManager_o *)**(undefined8 **)(lVar6 + 0xb8) != (World_WorldGuiManager_o *)0x0
       ) {
      bVar5 = World_WorldGuiManager__get_IsOnCombatScreen
                        ((World_WorldGuiManager_o *)**(undefined8 **)(lVar6 + 0xb8));
      lVar6 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
        lVar6 = FUN_18044d630();
      }
      lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
      if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
        lVar6 = FUN_18044d630();
      }
      if (**(longlong **)(lVar6 + 0xb8) != 0) {
        fVar8 = this->_excessPointsToAddAfterGameUnpauses;
        bVar1 = *(byte *)(**(longlong **)(lVar6 + 0xb8) + 0x78);
        if ((((0.0 < fVar8 && !bVar4) & bVar1 & bVar5) != 0) &&
           (this->_excessPointsToAddAfterGameUnpauses = 0.0, 0.0 < fVar8)) {
          EvolutionHandler__DoAddEvolutionPoints(__this,fVar8);
        }
        if (((this->_lastEvolutionApplyMode.fields.hasValue != false && !bVar4) &
            bVar1 & bVar5) != 0) {
          evolutionApplyMode =
               System_Nullable<EventToken>__get_Value
                         ((System_Nullable_uint__o)&this->_lastEvolutionApplyMode,
                          _Method_System_Nullable<EEvolutionApplyMode>_get_Value__);
          this->_lastEvolutionApplyMode.fields =
               (System_Nullable_EEvolutionApplyMode__Fields)0x0;
          EvolutionHandler__TryStartEvolution(__this,evolutionApplyMode);
        }
        if (this->_isInvulnerable != false) {
          fVar8 = this->_invulnerabilityTimeRemaining;
          fVar7 = UnityEngine_Time__get_deltaTime();
          fVar8 = fVar8 - fVar7;
          this->_invulnerabilityTimeRemaining = fVar8;
          if (fVar8 <= 0.0) {
            if (cRam0000000184bddb93 == '\0') {
              il2cpp_init_metadata(&
                            Method_World_Characters_AStatCharacter<PlayerStats>_get_StatusController__
                           );
              il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
              cRam0000000184bddb93 = '\x01';
            }
            pWVar2 = this->_StatCharacter_k__BackingField;
            if (pWVar2 != (World_Characters_IStatCharacter_o *)0x0) {
              bVar1 = (World_Characters_PlayerCharacter_TypeInfo->_2).naturalAligment;
              if ((bVar1 <= (pWVar2->klass->_2).naturalAligment) &&
                 ((pWVar2->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
                  (Il2CppClass *)World_Characters_PlayerCharacter_TypeInfo)) {
                if (pWVar2[0x1a].klass == (World_Characters_IStatCharacter_c *)0x0)
                goto code_r0x0001805c1dfe;
                World_Statuses_StatusController__RemoveStatus
                          ((World_Statuses_StatusController_o *)pWVar2[0x1a].klass,2,
                           (World_Statuses_IStatusChanger_o *)__this);
                this->_isInvulnerable = false;
              }
            }
          }
        }
        return;
      }
    }
  }
code_r0x0001805c1dfe:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5bdf50


void EvolutionHandler__AddEvolutionPoints
               (EvolutionHandler_o *__this,float numPoints,bool applyGlobalTimeMultiplier,
               MethodInfo *method)

{
  ushort uVar1;
  World_Characters_IStatCharacter_o *pWVar2;
  World_Characters_IStatCharacter_c *pWVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  World_Characters_PlayerCharacter_o *pWVar5;
  UnityEngine_AnimationCurve_o *__this_00;
  code *pcVar6;
  bool bVar7;
  longlong lVar8;
  VirtualInvokeData *pVVar9;
  MoreMountains_TopDownEngine_Health_o *__this_01;
  World_TimeManagement_TimeManager_o *__this_02;
  World_WorldStats_o *pWVar10;
  QFSW_QC_Actions_ReadLine_o *__this_03;
  World_WorldGuiManager_o *__this_04;
  ushort uVar11;
  float fVar12;
  
  lVar8 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  if (**(longlong **)(lVar8 + 0xb8) != 0) {
    if ((*(char *)(**(longlong **)(lVar8 + 0xb8) + 0x78) == '\0') ||
       (this->_CanAddEvoPoints_k__BackingField == false)) {
      return;
    }
    pWVar2 = this->_StatCharacter_k__BackingField;
    if (pWVar2 != (World_Characters_IStatCharacter_o *)0x0) {
      pWVar3 = pWVar2->klass;
      uVar1._0_1_ = (pWVar3->_2).rank;
      uVar1._1_1_ = (pWVar3->_2).minimumAlignment;
      if (uVar1 != 0) {
        pIVar4 = (pWVar3->_1).interfaceOffsets;
        uVar11 = 0;
        do {
          if (pIVar4[uVar11].interfaceType ==
              (Il2CppClass *)World_Characters_IStatCharacter_TypeInfo) {
            pVVar9 = pWVar3->vtable + (pIVar4[uVar11].offset + 3);
            goto code_r0x0001805be079;
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < uVar1);
      }
      pVVar9 = (VirtualInvokeData *)FUN_18044cf50(pWVar2,World_Characters_IStatCharacter_TypeInfo);
code_r0x0001805be079:
      __this_01 = (MoreMountains_TopDownEngine_Health_o *)(*pVVar9->methodPtr)(pWVar2);
      if (__this_01 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
        bVar7 = MoreMountains_TopDownEngine_Health__get_IsAlive(__this_01);
        if (!bVar7) {
          return;
        }
        pWVar5 = this->_PlayerCharacter_k__BackingField;
        if (pWVar5 != (World_Characters_PlayerCharacter_o *)0x0) {
          lVar8 = (*(pWVar5->klass->vtable)._104_get_EntityStats.methodPtr)();
          if (lVar8 != 0) {
            if (*(longlong *)(lVar8 + 0x198) == 0) goto code_r0x0001805be1fc;
            numPoints = numPoints * *(float *)(*(longlong *)(lVar8 + 0x198) + 0x30);
          }
          if (applyGlobalTimeMultiplier) {
            __this_02 = (World_TimeManagement_TimeManager_o *)
                        Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
            if (__this_02 == (World_TimeManagement_TimeManager_o *)0x0) goto code_r0x0001805be1fc;
            fVar12 = World_TimeManagement_TimeManager__get_ProgressTimeWithExtinction_NormalizedTimePassedSoFar
                               (__this_02);
            pWVar10 = World_WorldStats__get_Instance();
            if ((pWVar10 == (World_WorldStats_o *)0x0) ||
               (__this_00 = (pWVar10->fields).TimeToAllXpContributionImpact,
               __this_00 == (UnityEngine_AnimationCurve_o *)0x0)) goto code_r0x0001805be1fc;
            fVar12 = UnityEngine_AnimationCurve__Evaluate(__this_00,fVar12);
            numPoints = numPoints * fVar12;
          }
          __this_03 = (QFSW_QC_Actions_ReadLine_o *)
                      Singleton_get_Instance(_Method_AMonoBehaviourSingleton<EvolutionManager>_get_Instance__
                                   );
          if (__this_03 != (QFSW_QC_Actions_ReadLine_o *)0x0) {
            bVar7 = World_Evolutions_EvolutionManager__get_IsLevellingUp
                              (__this_03);
            if (bVar7) {
              this->_excessPointsToAddAfterLevelUp =
                   numPoints + this->_excessPointsToAddAfterLevelUp;
              return;
            }
            __this_04 = (World_WorldGuiManager_o *)
                        Singleton_get_Instance(
                                     _Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__
                                     );
            if (__this_04 != (World_WorldGuiManager_o *)0x0) {
              bVar7 = World_WorldGuiManager__get_IsOnCombatScreen(__this_04);
              if (bVar7) {
                lVar8 = Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
                if (lVar8 == 0) goto code_r0x0001805be1fc;
                if (*(char *)(lVar8 + 0x78) != '\0') {
                  EvolutionHandler__DoAddEvolutionPoints(__this,numPoints);
                  return;
                }
              }
              this->_excessPointsToAddAfterGameUnpauses =
                   numPoints + this->_excessPointsToAddAfterGameUnpauses;
              return;
            }
          }
        }
      }
    }
  }
code_r0x0001805be1fc:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5bf430


bool EvolutionHandler__DoAddEvolutionPoints
               (EvolutionHandler_o *__this,float numPoints,MethodInfo *method)

{
  int32_t *piVar1;
  code *pcVar2;
  undefined1 uVar3;
  int32_t iVar4;
  World_Evolutions_EvolutionAbilitiesData_o *__this_00;
  longlong lVar5;
  double dVar6;
  float fVar7;
  
  fVar7 = this->_roundingPointsRollover;
  dVar6 = (double)func_0x0001804e3410((double)(numPoints + fVar7));
  piVar1 = &this->_NumEvolutionPointsInLevel_k__BackingField;
  *piVar1 = *piVar1 + (int)dVar6;
  fVar7 = numPoints - (float)(int)dVar6;
  if (fVar7 <= 0.0) {
    fVar7 = 0.0;
  }
  this->_roundingPointsRollover = fVar7;
  __this_00 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
  if (__this_00 != (World_Evolutions_EvolutionAbilitiesData_o *)0x0) {
    iVar4 = World_Evolutions_EvolutionAbilitiesData__GetPointsNeededToLevelUp
                      (__this_00,this->_EvolutionLevel_k__BackingField,true);
    if (iVar4 <= this->_NumEvolutionPointsInLevel_k__BackingField) {
      lVar5 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
        lVar5 = FUN_18044d630(lVar5);
      }
      lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
      if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
        lVar5 = FUN_18044d630(lVar5);
      }
      if (**(longlong **)(lVar5 + 0xb8) == 0) goto code_r0x0001805bf5b2;
      if (*(char *)(**(longlong **)(lVar5 + 0xb8) + 0x78) != '\0') {
        this->_excessPointsToAddAfterLevelUp =
             (float)(this->_NumEvolutionPointsInLevel_k__BackingField - iVar4) +
             this->_excessPointsToAddAfterLevelUp;
        EvolutionHandler__TryStartEvolution(__this,1);
        return true;
      }
    }
    EvolutionHandler__UpdateProgressBar(__this,true);
    return false;
  }
code_r0x0001805bf5b2:
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x5c1610


bool EvolutionHandler__TryStartEvolution
               (EvolutionHandler_o *__this,int32_t evolutionApplyMode,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Character_o *pMVar1;
  Helpers_Events_Event_int__PlayerCharacter__EEvolutionApplyMode__o *__this_00;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  longlong lVar5;
  World_Evolutions_EvolutionManager_OnFinishedEvolvingDelegate_o *onFinishedEvolving;
  World_Evolutions_EvolutionManager_o *__this_01;
  System_Type_o *pSVar6;
  System_String_o *message;
  Il2CppObject *arg1;
  System_Nullable_EEvolutionApplyMode__Fields SStackX_20;
  System_Nullable_EEvolutionApplyMode__Fields SStack_18;
  
  SStack_18.hasValue = false;
  SStack_18._1_3_ = 0;
  SStack_18.value = 0;
  lVar5 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  if (**(longlong **)(lVar5 + 0xb8) != 0) {
    if (*(char *)(**(longlong **)(lVar5 + 0xb8) + 0x78) == '\0') {
      pSVar6 = System_Object__GetType((Il2CppObject *)__this);
      SStackX_20._0_4_ = evolutionApplyMode;
      arg1 = (Il2CppObject *)
             func_0x00018044ede0(World_Evolutions_EEvolutionApplyMode_TypeInfo,&SStackX_20);
      message = System_String__Format
                          (_Str___0___Unable_to_StartEvolution__1___due_to_game_no_longer_ru,
                           (Il2CppObject *)pSVar6,arg1);
LAB_1805c1920:
      UnityEngine_Debug__LogError((Il2CppObject *)message);
      return false;
    }
    lVar5 = *(longlong *)(_Method_AMonoBehaviourSingleton<EvolutionManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    if ((QFSW_QC_Actions_ReadLine_o *)**(undefined8 **)(lVar5 + 0xb8) !=
        (QFSW_QC_Actions_ReadLine_o *)0x0) {
      bVar3 = World_Evolutions_EvolutionManager__get_IsLevellingUp
                        ((QFSW_QC_Actions_ReadLine_o *)**(undefined8 **)(lVar5 + 0xb8));
      if (bVar3) {
        pSVar6 = System_Object__GetType((Il2CppObject *)__this);
        message = System_String__Format
                            (_Str___0___Tried_levelling_up_while_another_evolution_was_taking_,
                             (Il2CppObject *)pSVar6);
        goto LAB_1805c1920;
      }
      EvolutionHandler__UpdateProgressBarToSpecificAmount(__this,1.0,true);
      SStack_18 = this->_ForceEvolutionApplyMode_k__BackingField.fields;
      if (SStack_18.hasValue != false) {
        evolutionApplyMode =
             System_Nullable<EventToken>__get_Value
                       ((System_Nullable_uint__o)&SStack_18,
                        _Method_System_Nullable<EEvolutionApplyMode>_get_Value__);
      }
      pMVar1 = this->super._character;
      if (pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
        if ((pMVar1->fields).CharacterType == 0) {
          if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(World_WorldEvents_TypeInfo);
          }
          __this_00 = World_WorldEvents_TypeInfo->static_fields->PlayerEvolutionStarted;
          if (__this_00 != (Helpers_Events_Event_int__PlayerCharacter__EEvolutionApplyMode__o *)0x0)
          {
            Helpers_Events_Event<int__object__Int32Enum>__Invoke
                      ((Helpers_Events_Event_T0__T1__T2__o *)__this_00,
                       this->_EvolutionLevel_k__BackingField,
                       (Il2CppObject *)this->_PlayerCharacter_k__BackingField,
                       evolutionApplyMode,
                       _Method_Helpers_Events_Event<int__PlayerCharacter__EEvolutionApplyMode>_Invoke__
                      );
          }
        }
        SStackX_20.hasValue = false;
        SStackX_20._1_3_ = 0;
        SStackX_20.value = 0;
        System_Nullable<EventToken>___ctor
                  ((Unity_Cinemachine_PrioritySettings_o)&SStackX_20,evolutionApplyMode,
                   _Method_System_Nullable<EEvolutionApplyMode>__ctor__);
        this->_lastEvolutionApplyMode.fields = SStackX_20;
        onFinishedEvolving =
             (World_Evolutions_EvolutionManager_OnFinishedEvolvingDelegate_o *)
             func_0x00018044fd60(
                                World_Evolutions_EvolutionManager_OnFinishedEvolvingDelegate_TypeInfo
                                );
        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
        __this_01 = (World_Evolutions_EvolutionManager_o *)
                    Singleton_get_Instance(_Method_AMonoBehaviourSingleton<EvolutionManager>_get_Instance__);
        if (__this_01 != (World_Evolutions_EvolutionManager_o *)0x0) {
          bVar3 = World_Evolutions_EvolutionManager__TryStartEvolution
                            (__this_01,__this,evolutionApplyMode,onFinishedEvolving);
          return bVar3;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x5bf640


void EvolutionHandler__FinishEvolution(EvolutionHandler_o *__this,MethodInfo *method)

{
  float numPoints;
  byte bVar1;
  MoreMountains_TopDownEngine_Character_o *pMVar2;
  MoreMountains_TopDownEngine_Health_o *__this_00;
  World_Characters_PlayerCharacter_o *pWVar3;
  World_Characters_PlayerCharacter_o *y;
  MoreMountains_InventoryEngine_Inventory_o *__this_01;
  World_Statuses_StatusController_o *__this_02;
  Helpers_Events_Event_PlayerCharacter__o *__this_03;
  code *pcVar4;
  undefined8 uVar5;
  bool bVar6;
  World_Stats_AEntityStats_o *pWVar7;
  float extraout_XMM0_Da;
  
  pMVar2 = this->super._character;
  this->_NumEvolutionPointsInLevel_k__BackingField = 0;
  if ((pMVar2 != (MoreMountains_TopDownEngine_Character_o *)0x0) &&
     (__this_00 = (pMVar2->fields).CharacterHealth,
     __this_00 != (MoreMountains_TopDownEngine_Health_o *)0x0)) {
    MoreMountains_TopDownEngine_Health__ResetPlatingToMaxPlating(__this_00);
    pWVar3 = this->_PlayerCharacter_k__BackingField;
    y = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
    bVar6 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pWVar3,(UnityEngine_Object_o *)y);
    if (!bVar6) {
code_r0x0001805bf849:
      numPoints = this->_excessPointsToAddAfterLevelUp;
      if (((0.0 < numPoints) &&
          (this->_excessPointsToAddAfterLevelUp = 0.0, 0.0 < numPoints)) &&
         (bVar6 = EvolutionHandler__DoAddEvolutionPoints(__this,numPoints), bVar6)
         ) {
        return;
      }
      this->_lastEvolutionApplyMode.fields =
           (System_Nullable_EEvolutionApplyMode__Fields)0x0;
      EvolutionHandler__UpdateProgressBar(__this,false);
      if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_WorldEvents_TypeInfo);
      }
      uVar5 = _Method_Helpers_Events_Event<PlayerCharacter>_Invoke__;
      __this_03 = World_WorldEvents_TypeInfo->static_fields->PlayerEvolutionFinished;
      if (__this_03 == (Helpers_Events_Event_PlayerCharacter__o *)0x0) {
        return;
      }
      pWVar3 = this->_PlayerCharacter_k__BackingField;
      (__this_03->fields)._arg0 = pWVar3;
      func_0x00018044ee10(&(__this_03->fields)._arg0,pWVar3,uVar5);
      Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_03);
      (__this_03->fields)._arg0 = (World_Characters_PlayerCharacter_o *)0x0;
      return;
    }
    pWVar3 = this->_PlayerCharacter_k__BackingField;
    if ((pWVar3 != (World_Characters_PlayerCharacter_o *)0x0) &&
       (pWVar7 = World_Characters_AStatCharacter<object>__get_Stats
                           ((World_Characters_AStatCharacter_TStats__o *)pWVar3,
                            _Method_World_Characters_AStatCharacter<PlayerStats>_get_Stats__),
       pWVar7 != (World_Stats_AEntityStats_o *)0x0)) {
      bVar1 = (World_Stats_PlayerStats_TypeInfo->_2).naturalAligment;
      if ((bVar1 <= (pWVar7->klass->_2).naturalAligment) &&
         (((pWVar7->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
           (Il2CppClass *)World_Stats_PlayerStats_TypeInfo &&
          (__this_01 = (MoreMountains_InventoryEngine_Inventory_o *)
                       pWVar7[1].fields.TerrainAdaptation,
          __this_01 != (MoreMountains_InventoryEngine_Inventory_o *)0x0)))) {
        World_Stats_StatValueTypes_AStatValue<int>__get_Value
                  (__this_01,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
        pWVar3 = this->_PlayerCharacter_k__BackingField;
        this->_invulnerabilityTimeRemaining = extraout_XMM0_Da;
        this->_isInvulnerable = true;
        if ((pWVar3 != (World_Characters_PlayerCharacter_o *)0x0) &&
           (__this_02 = (pWVar3->fields).super._StatusController_k__BackingField,
           __this_02 != (World_Statuses_StatusController_o *)0x0)) {
          World_Statuses_StatusController__AddStatus
                    (__this_02,2,(World_Statuses_IStatusChanger_o *)__this);
          goto code_r0x0001805bf849;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5c03a0


void EvolutionHandler__IncreasePlayerEvolutionLevel(EvolutionHandler_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  World_Characters_PlayerCharacter_o *__this_00;
  World_Stats_StatValueTypes_HybridStatValue_o *__this_01;
  MoreMountains_TopDownEngine_Character_o *pMVar3;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar4;
  code *pcVar5;
  World_Stats_AEntityStats_o *pWVar6;
  World_WorldStats_o *pWVar7;
  longlong lVar8;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar9;
  undefined8 uStack_38;
  float fStack_30;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  piVar1 = &this->_EvolutionLevel_k__BackingField;
  *piVar1 = *piVar1 + 1;
  __this_00 = this->_PlayerCharacter_k__BackingField;
  if (__this_00 != (World_Characters_PlayerCharacter_o *)0x0) {
    pWVar6 = World_Characters_AStatCharacter<object>__get_Stats
                       ((World_Characters_AStatCharacter_TStats__o *)__this_00,
                        _Method_World_Characters_AStatCharacter<PlayerStats>_get_Stats__);
    if ((pWVar6 != (World_Stats_AEntityStats_o *)0x0) &&
       (__this_01 = (pWVar6->fields).MaxHp,
       __this_01 != (World_Stats_StatValueTypes_HybridStatValue_o *)0x0)) {
      fVar2 = (__this_01->fields)._currentFlatValue;
      pWVar7 = World_WorldStats__get_Instance();
      if (pWVar7 != (World_WorldStats_o *)0x0) {
        World_Stats_StatValueTypes_HybridStatValue__set_FlatValue
                  (__this_01,fVar2 + (pWVar7->fields)._MaxHpGainPerLevel_k__BackingField);
        pMVar3 = this->super._character;
        if (pMVar3 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
          if ((pMVar3->fields).CharacterType == 0) {
            lVar8 = *(longlong *)
                     (_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__ + 0x20);
            if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
              lVar8 = FUN_18044d630(lVar8);
            }
            lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
            if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
              lVar8 = FUN_18044d630(lVar8);
            }
            pMVar3 = this->super._character;
            if ((pMVar3 == (MoreMountains_TopDownEngine_Character_o *)0x0) ||
               ((World_WorldGuiManager_o *)**(undefined8 **)(lVar8 + 0xb8) ==
                (World_WorldGuiManager_o *)0x0)) goto code_r0x0001805c0536;
            World_WorldGuiManager__SetEvolutionLevel
                      ((World_WorldGuiManager_o *)**(undefined8 **)(lVar8 + 0xb8),
                       this->_EvolutionLevel_k__BackingField,(pMVar3->fields).PlayerID);
          }
          pMVar4 = this->_levelUpFeedback;
          if (pMVar4 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
            __this_02 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this);
            if (__this_02 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805c0536;
            pUVar9 = UnityEngine_Transform__get_position(aUStack_28,__this_02);
            uStack_38._0_4_ = (pUVar9->fields).x;
            uStack_38._4_4_ = (pUVar9->fields).y;
            fStack_30 = (pUVar9->fields).z;
            (*(pMVar4->klass->vtable)._17_PlayFeedbacks.methodPtr)
                      (pMVar4,&uStack_38,0x3f800000,0,
                       (pMVar4->klass->vtable)._17_PlayFeedbacks.method);
          }
          return;
        }
      }
    }
  }
code_r0x0001805c0536:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5c1390


bool EvolutionHandler__TryApplyBossFruitEaten(EvolutionHandler_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Character_o *pMVar1;
  Helpers_Events_Event_int__PlayerCharacter__EEvolutionApplyMode__o *__this_00;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  uint32_t arg2;
  longlong lVar5;
  World_Evolutions_EvolutionManager_OnFinishedEvolvingDelegate_o *onFinishedEvolving;
  World_Evolutions_EvolutionManager_o *__this_01;
  System_Type_o *pSVar6;
  System_String_o *message;
  Il2CppObject *arg1;
  System_Nullable_EEvolutionApplyMode__Fields SStackX_20;
  System_Nullable_EEvolutionApplyMode__Fields SStack_18;
  
  arg2 = 2;
  SStack_18.hasValue = false;
  SStack_18._1_3_ = 0;
  SStack_18.value = 0;
  lVar5 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  if (**(longlong **)(lVar5 + 0xb8) != 0) {
    if (*(char *)(**(longlong **)(lVar5 + 0xb8) + 0x78) == '\0') {
      pSVar6 = System_Object__GetType((Il2CppObject *)__this);
      SStackX_20._0_4_ = 2;
      arg1 = (Il2CppObject *)
             func_0x00018044ede0(World_Evolutions_EEvolutionApplyMode_TypeInfo,&SStackX_20);
      message = System_String__Format
                          (_Str___0___Unable_to_StartEvolution__1___due_to_game_no_longer_ru,
                           (Il2CppObject *)pSVar6,arg1);
LAB_1805c1920:
      UnityEngine_Debug__LogError((Il2CppObject *)message);
      return false;
    }
    lVar5 = *(longlong *)(_Method_AMonoBehaviourSingleton<EvolutionManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    if ((QFSW_QC_Actions_ReadLine_o *)**(undefined8 **)(lVar5 + 0xb8) !=
        (QFSW_QC_Actions_ReadLine_o *)0x0) {
      bVar3 = World_Evolutions_EvolutionManager__get_IsLevellingUp
                        ((QFSW_QC_Actions_ReadLine_o *)**(undefined8 **)(lVar5 + 0xb8));
      if (bVar3) {
        pSVar6 = System_Object__GetType((Il2CppObject *)__this);
        message = System_String__Format
                            (_Str___0___Tried_levelling_up_while_another_evolution_was_taking_,
                             (Il2CppObject *)pSVar6);
        goto LAB_1805c1920;
      }
      EvolutionHandler__UpdateProgressBarToSpecificAmount(__this,1.0,true);
      SStack_18 = this->_ForceEvolutionApplyMode_k__BackingField.fields;
      if (SStack_18.hasValue != false) {
        arg2 = System_Nullable<EventToken>__get_Value
                         ((System_Nullable_uint__o)&SStack_18,
                          _Method_System_Nullable<EEvolutionApplyMode>_get_Value__);
      }
      pMVar1 = this->super._character;
      if (pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
        if ((pMVar1->fields).CharacterType == 0) {
          if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(World_WorldEvents_TypeInfo);
          }
          __this_00 = World_WorldEvents_TypeInfo->static_fields->PlayerEvolutionStarted;
          if (__this_00 != (Helpers_Events_Event_int__PlayerCharacter__EEvolutionApplyMode__o *)0x0)
          {
            Helpers_Events_Event<int__object__Int32Enum>__Invoke
                      ((Helpers_Events_Event_T0__T1__T2__o *)__this_00,
                       this->_EvolutionLevel_k__BackingField,
                       (Il2CppObject *)this->_PlayerCharacter_k__BackingField,arg2,
                       _Method_Helpers_Events_Event<int__PlayerCharacter__EEvolutionApplyMode>_Invoke__
                      );
          }
        }
        SStackX_20.hasValue = false;
        SStackX_20._1_3_ = 0;
        SStackX_20.value = 0;
        System_Nullable<EventToken>___ctor
                  ((Unity_Cinemachine_PrioritySettings_o)&SStackX_20,arg2,
                   _Method_System_Nullable<EEvolutionApplyMode>__ctor__);
        this->_lastEvolutionApplyMode.fields = SStackX_20;
        onFinishedEvolving =
             (World_Evolutions_EvolutionManager_OnFinishedEvolvingDelegate_o *)
             func_0x00018044fd60(
                                World_Evolutions_EvolutionManager_OnFinishedEvolvingDelegate_TypeInfo
                                );
        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
        __this_01 = (World_Evolutions_EvolutionManager_o *)
                    Singleton_get_Instance(_Method_AMonoBehaviourSingleton<EvolutionManager>_get_Instance__);
        if (__this_01 != (World_Evolutions_EvolutionManager_o *)0x0) {
          bVar3 = World_Evolutions_EvolutionManager__TryStartEvolution
                            (__this_01,__this,arg2,onFinishedEvolving);
          return bVar3;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x5bf5c0


void EvolutionHandler__FinishBossFruitEvolution(EvolutionHandler_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  int32_t length;
  Helpers_Events_Event_o *__this_00;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *__this_01;
  System_Collections_Generic_List_KeyValuePair_object__int___o *pSVar3;
  code *pcVar4;
  int index;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_20;
  
  EvolutionHandler__FinishEvolution(__this);
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  __this_00 = World_WorldEvents_TypeInfo->static_fields->BossFruitCollected;
  if (__this_00 != (Helpers_Events_Event_o *)0x0) {
    if ((__this_00->fields).super.m_IsInvoking == false) {
      (__this_00->fields).super.m_IsInvoking = true;
      if ((__this_00->fields).super.m_AreListenersDirty != false) {
        Helpers_Events_BaseEvent__UpdateCachedListeners
                  ((Helpers_Events_BaseEvent_o *)__this_00);
      }
      if ((__this_00->fields).super.m_CachedListeners !=
          (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
        iVar2 = (((__this_00->fields).super.m_CachedListeners)->fields)._size;
        for (index = 0; index < iVar2; index = index + 1) {
          __this_01 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                      (__this_00->fields).super.m_CachedListeners;
          if (__this_01 == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0
             ) {
            FUN_18044fdc0();
            FUN_18044bb50();
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
          System_Collections_Generic_List<DataPoint<object>>__get_Item
                    (&UStack_20,__this_01,index,
                     _Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Item__);
          (*(__this_00->klass->vtable)._4_InvokeImpl.methodPtr)
                    (__this_00,UStack_20.fields.displayName,
                     (__this_00->klass->vtable)._4_InvokeImpl.method);
        }
        if (((__this_00->fields).super.m_SingleCallListeners !=
             (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) &&
           (pSVar3 = (__this_00->fields).super.m_SingleCallListeners, 0 < (pSVar3->fields)._size)) {
          piVar1 = &(pSVar3->fields)._version;
          *piVar1 = *piVar1 + 1;
          length = (pSVar3->fields)._size;
          (pSVar3->fields)._size = 0;
          if (0 < length) {
            System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length,(MethodInfo *)0x0
                               );
          }
          (__this_00->fields).super.m_AreListenersDirty = true;
        }
      }
      if ((__this_00->fields).super.m_AreListenersDirty != false) {
        Helpers_Events_BaseEvent__UpdateCachedListeners
                  ((Helpers_Events_BaseEvent_o *)__this_00);
      }
      (__this_00->fields).super.m_IsInvoking = false;
    }
    else {
      UnityEngine_Debug__LogWarning
                (_Str__BaseEvent__Tried_invoking_the_same_event_while_it_was_alrea,(MethodInfo *)0x0
                );
    }
    return;
  }
  return;
}


// RVA 0x5be210


void EvolutionHandler__AddInvulnerabilityStatus(EvolutionHandler_o *__this,MethodInfo *method)

{
  byte bVar1;
  World_Characters_PlayerCharacter_o *pWVar2;
  World_Characters_PlayerCharacter_o *y;
  MoreMountains_InventoryEngine_Inventory_o *__this_00;
  World_Statuses_StatusController_o *__this_01;
  code *pcVar3;
  bool bVar4;
  World_Stats_AEntityStats_o *pWVar5;
  float extraout_XMM0_Da;
  
  pWVar2 = this->_PlayerCharacter_k__BackingField;
  y = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)y);
  if (!bVar4) {
    return;
  }
  pWVar2 = this->_PlayerCharacter_k__BackingField;
  if ((pWVar2 != (World_Characters_PlayerCharacter_o *)0x0) &&
     (pWVar5 = World_Characters_AStatCharacter<object>__get_Stats
                         ((World_Characters_AStatCharacter_TStats__o *)pWVar2,
                          _Method_World_Characters_AStatCharacter<PlayerStats>_get_Stats__),
     pWVar5 != (World_Stats_AEntityStats_o *)0x0)) {
    bVar1 = (World_Stats_PlayerStats_TypeInfo->_2).naturalAligment;
    if ((bVar1 <= (pWVar5->klass->_2).naturalAligment) &&
       (((pWVar5->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
         (Il2CppClass *)World_Stats_PlayerStats_TypeInfo &&
        (__this_00 = (MoreMountains_InventoryEngine_Inventory_o *)pWVar5[1].fields.TerrainAdaptation
        , __this_00 != (MoreMountains_InventoryEngine_Inventory_o *)0x0)))) {
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (__this_00,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      pWVar2 = this->_PlayerCharacter_k__BackingField;
      this->_invulnerabilityTimeRemaining = extraout_XMM0_Da;
      this->_isInvulnerable = true;
      if ((pWVar2 != (World_Characters_PlayerCharacter_o *)0x0) &&
         (__this_01 = (pWVar2->fields).super._StatusController_k__BackingField,
         __this_01 != (World_Statuses_StatusController_o *)0x0)) {
        World_Statuses_StatusController__AddStatus
                  (__this_01,2,(World_Statuses_IStatusChanger_o *)__this);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5c0a50


void EvolutionHandler__RemoveInvulnerabilityStatus(EvolutionHandler_o *__this,MethodInfo *method)

{
  byte bVar1;
  World_Characters_IStatCharacter_o *pWVar2;
  code *pcVar3;
  
  pWVar2 = this->_StatCharacter_k__BackingField;
  if (pWVar2 != (World_Characters_IStatCharacter_o *)0x0) {
    bVar1 = (World_Characters_PlayerCharacter_TypeInfo->_2).naturalAligment;
    if ((bVar1 <= (pWVar2->klass->_2).naturalAligment) &&
       ((pWVar2->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
        (Il2CppClass *)World_Characters_PlayerCharacter_TypeInfo)) {
      if (pWVar2[0x1a].klass == (World_Characters_IStatCharacter_c *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      World_Statuses_StatusController__RemoveStatus
                ((World_Statuses_StatusController_o *)pWVar2[0x1a].klass,2,
                 (World_Statuses_IStatusChanger_o *)__this);
      this->_isInvulnerable = false;
    }
  }
  return;
}


// RVA 0x5be3c0


void EvolutionHandler__ApplyEvolution
               (EvolutionHandler_o *__this,
               World_Evolutions_EvolutionUpgradeData_o *evolutionUpgradeData,
               bool shouldIncreaseLevel,MethodInfo *method)

{
  int32_t *piVar1;
  float evolutionAbilityId;
  uint uVar2;
  System_Collections_Generic_Dictionary_EEvolutionAbilityId__ERarity__o *__this_00;
  System_Collections_Generic_List_object__o *pSVar3;
  SaveSystem_CodexSaveDataSnapshot_o *__this_01;
  Il2CppClass *pIVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  World_Evolutions_Affinities_AffinityPointsSnapshot_o *__this_02;
  Helpers_Events_Event_T0__T1__T2__o *__this_03;
  code *pcVar6;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *pWVar7;
  ushort uVar22;
  ushort uVar23;
  bool bVar8;
  bool bVar9;
  int32_t iVar10;
  World_Evolutions_EvolutionAbilitiesData_o *__this_04;
  System_Object_array *pSVar11;
  System_Type_o *pSVar12;
  longlong lVar13;
  Il2CppObject *pIVar14;
  System_String_o *pSVar15;
  SaveSystem_SaveManager_o *pSVar16;
  Il2CppMethodPointer *ppIVar17;
  UnityEngine_GameObject_o *pUVar18;
  World_WorldStats_o *pWVar19;
  World_Evolutions_Affinities_AffinityMappings_o *__this_05;
  UnityEngine_Transform_o *pUVar20;
  System_String_o *arg2;
  undefined8 uVar21;
  int iVar24;
  float fVar25;
  float afStackX_10 [2];
  char cStackX_18;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  int32_t iStack_7c;
  undefined4 auStack_78 [2];
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *pWStack_70;
  Il2CppObject *apIStack_68 [6];
  
  cStackX_18 = shouldIncreaseLevel;
  if (cRam0000000184bddb94 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__ERarity>_set_Item__
                 );
    il2cpp_init_metadata(&World_Evolutions_EEvolutionAbilityId_TypeInfo);
    il2cpp_init_metadata(&General_ERarity_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<EvolutionHandler__EEvolutionAbilityId__int>_Invoke__)
    ;
    il2cpp_init_metadata(&World_Evolutions_EvolutionChoiceHelper_TypeInfo);
    il2cpp_init_metadata(&GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_IEvolutionAbility_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IEvolutionAbility>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IEvolutionAbility>_Contains__);
    il2cpp_init_metadata(&object___TypeInfo);
    il2cpp_init_metadata(&Str___0___Evolution__1__not_found_on__2_);
    il2cpp_init_metadata(&Str___0___Tried_applying_too_low_a_rarity___1___to_the_Evolution);
    il2cpp_init_metadata(&Str___0___Evolution__1__not_allowed_on__2_);
    il2cpp_init_metadata(&Str___0___Evolved__1____2___for__3__to_level__4_);
    il2cpp_init_metadata(&Str___0___EvolutionData_not_found_for__1_);
    cRam0000000184bddb94 = '\x01';
  }
  evolutionAbilityId = (float)(evolutionUpgradeData->fields).EvolutionAbilityId;
  apIStack_68[0] = (Il2CppObject *)0x0;
  pWStack_70 = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  if (evolutionAbilityId != 0.0) {
    bVar8 = World_Evolutions_EvolutionChoiceHelper__IsAllowedEvolution
                      (__this,(int32_t)evolutionAbilityId,3,0);
    if (bVar8) {
      bVar8 = EvolutionHandler__TryGetEvolutionAbility
                        (__this,(int32_t)evolutionAbilityId,
                         (World_Evolutions_IEvolutionAbility_o **)apIStack_68);
      if (bVar8) {
        __this_04 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
        if (__this_04 != (World_Evolutions_EvolutionAbilitiesData_o *)0x0) {
          bVar8 = World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
                            (__this_04,(int32_t)evolutionAbilityId,&pWStack_70);
          if (!bVar8) {
            pSVar12 = System_Object__GetType((Il2CppObject *)__this);
            afStackX_10[0] = evolutionAbilityId;
            pIVar14 = (Il2CppObject *)
                      func_0x00018044ede0(World_Evolutions_EEvolutionAbilityId_TypeInfo,afStackX_10)
            ;
            pSVar15 = System_String__Format
                                (_Str___0___EvolutionData_not_found_for__1_,(Il2CppObject *)pSVar12,
                                 pIVar14);
            UnityEngine_Debug__LogError((Il2CppObject *)pSVar15);
            return;
          }
          if (pWStack_70 != (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0) {
            iVar10 = World_Evolutions_EvolutionAbilityIdInformationEntry__get_MinRarity
                               (pWStack_70);
            if ((evolutionUpgradeData->fields).Rarity < iVar10) {
              pSVar11 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo);
              pSVar12 = System_Object__GetType((Il2CppObject *)__this);
              if (pSVar11 == (System_Object_array *)0x0) goto code_r0x0001805bef24;
              if ((pSVar12 != (System_Type_o *)0x0) &&
                 (lVar13 = func_0x00018044ee30(pSVar12,(((pSVar11->obj).klass)->_1).element_class),
                 lVar13 == 0)) {
                uVar21 = func_0x00018044f6f0();
                FUN_18044fd80(uVar21,0);
                pcVar6 = (code *)swi(3);
                (*pcVar6)();
                return;
              }
              if ((int)pSVar11->max_length == 0) {
code_r0x0001805bef1e:
                /*IndexOutOfRange*/ THROW();
                return;
              }
              pSVar11->m_Items[0] = (Il2CppObject *)pSVar12;
              func_0x00018044ee10(pSVar11->m_Items,pSVar12);
              afStackX_10[0] = (float)(evolutionUpgradeData->fields).Rarity;
              pIVar14 = (Il2CppObject *)func_0x00018044ede0(General_ERarity_TypeInfo,afStackX_10);
              if ((pIVar14 != (Il2CppObject *)0x0) &&
                 (lVar13 = func_0x00018044ee30(pIVar14,(((pSVar11->obj).klass)->_1).element_class),
                 lVar13 == 0)) {
                uVar21 = func_0x00018044f6f0();
                FUN_18044fd80(uVar21,0);
                pcVar6 = (code *)swi(3);
                (*pcVar6)();
                return;
              }
              if ((uint)pSVar11->max_length < 2) goto code_r0x0001805bef1e;
              pSVar11->m_Items[1] = pIVar14;
              func_0x00018044ee10(pSVar11->m_Items + 1,pIVar14);
              fStack_84 = evolutionAbilityId;
              pIVar14 = (Il2CppObject *)
                        func_0x00018044ede0(World_Evolutions_EEvolutionAbilityId_TypeInfo,&fStack_84
                                           );
              if ((pIVar14 != (Il2CppObject *)0x0) &&
                 (lVar13 = func_0x00018044ee30(pIVar14,(((pSVar11->obj).klass)->_1).element_class),
                 lVar13 == 0)) {
                uVar21 = func_0x00018044f6f0();
                FUN_18044fd80(uVar21,0);
                pcVar6 = (code *)swi(3);
                (*pcVar6)();
                return;
              }
              if ((uint)pSVar11->max_length < 3) goto code_r0x0001805bef1e;
              pSVar11->m_Items[2] = pIVar14;
              func_0x00018044ee10(pSVar11->m_Items + 2);
              if (pWStack_70 == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0) {
code_r0x0001805bef24:
                /*NullRef*/ THROW();
                return;
              }
              fStack_88 = (float)World_Evolutions_EvolutionAbilityIdInformationEntry__get_MinRarity
                                           (pWStack_70);
              pIVar14 = (Il2CppObject *)func_0x00018044ede0(General_ERarity_TypeInfo,&fStack_88);
              if ((pIVar14 != (Il2CppObject *)0x0) &&
                 (lVar13 = func_0x00018044ee30(pIVar14,(((pSVar11->obj).klass)->_1).element_class),
                 lVar13 == 0)) {
                uVar21 = func_0x00018044f6f0();
                FUN_18044fd80(uVar21,0);
                pcVar6 = (code *)swi(3);
                (*pcVar6)();
                return;
              }
              if ((uint)pSVar11->max_length < 4) goto code_r0x0001805bef1e;
              pSVar11->m_Items[3] = pIVar14;
              func_0x00018044ee10(pSVar11->m_Items + 3,pIVar14);
              pSVar15 = System_String__Format
                                  (_Str___0___Tried_applying_too_low_a_rarity___1___to_the_Evolution
                                   ,pSVar11);
              UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar15);
              if (pWStack_70 == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)
              goto code_r0x0001805bef24;
              iVar10 = World_Evolutions_EvolutionAbilityIdInformationEntry__get_MinRarity
                                 (pWStack_70);
              (evolutionUpgradeData->fields).Rarity = iVar10;
            }
            __this_00 = this->_abilityRarityMappings;
            if (__this_00 !=
                (System_Collections_Generic_Dictionary_EEvolutionAbilityId__ERarity__o *)0x0) {
              System_Collections_Generic_Dictionary<Int32Enum__Int32Enum>__set_Item
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                         (int32_t)evolutionAbilityId,(evolutionUpgradeData->fields).Rarity,
                         _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__ERarity>_set_Item__
                        );
              pSVar16 = SaveSystem_SaveManager__get_Instance();
              if ((pSVar16 != (SaveSystem_SaveManager_o *)0x0) &&
                 (pSVar3 = (System_Collections_Generic_List_object__o *)
                           this->_unlockedAbilities,
                 pSVar3 != (System_Collections_Generic_List_object__o *)0x0)) {
                __this_01 = (pSVar16->fields)._CurrentCodexSaveData_k__BackingField;
                bVar8 = System_Collections_Generic_List<object>__Contains
                                  (pSVar3,apIStack_68[0],
                                   _Method_System_Collections_Generic_List<IEvolutionAbility>_Contains__
                                  );
                lVar13 = _Method_System_Collections_Generic_List<IEvolutionAbility>_Add__;
                if (bVar8) {
code_r0x0001805be825:
                  fStack_84 = 0.0;
                  if ((evolutionUpgradeData->fields).NumLevels < 1) {
                    return;
                  }
                  do {
                    pIVar14 = apIStack_68[0];
                    if (apIStack_68[0] == (Il2CppObject *)0x0) {
code_r0x0001805bef8c:
                      /*NullRef*/ THROW();
                      return;
                    }
                    pIVar4 = apIStack_68[0]->klass;
                    uVar23._0_1_ = (pIVar4->_2).rank;
                    uVar23._1_1_ = (pIVar4->_2).minimumAlignment;
                    if (uVar23 != 0) {
                      pIVar5 = (pIVar4->_1).interfaceOffsets;
                      uVar22 = 0;
                      do {
                        if (pIVar5[uVar22].interfaceType ==
                            (Il2CppClass *)World_Evolutions_IEvolutionAbility_TypeInfo) {
                          ppIVar17 = &pIVar4->vtable[pIVar5[uVar22].offset + 7].methodPtr;
                          goto code_r0x0001805be899;
                        }
                        uVar22 = uVar22 + 1;
                      } while (uVar22 < uVar23);
                    }
                    ppIVar17 = (Il2CppMethodPointer *)
                               FUN_18044cf50(apIStack_68[0],
                                             World_Evolutions_IEvolutionAbility_TypeInfo,7);
code_r0x0001805be899:
                    (**ppIVar17)(pIVar14,(ulonglong)(uint)(evolutionUpgradeData->fields).Rarity,
                                 (MethodInfo *)ppIVar17[1]);
                    pSVar11 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo);
                    pSVar12 = System_Object__GetType((Il2CppObject *)__this);
                    if (pSVar11 == (System_Object_array *)0x0) goto code_r0x0001805bef8c;
                    if ((pSVar12 != (System_Type_o *)0x0) &&
                       (lVar13 = func_0x00018044ee30(pSVar12,(((pSVar11->obj).klass)->_1).
                                                             element_class), lVar13 == 0)) {
                      uVar21 = func_0x00018044f6f0();
                      FUN_18044fd80(uVar21,0);
                      pcVar6 = (code *)swi(3);
                      (*pcVar6)();
                      return;
                    }
                    if ((int)pSVar11->max_length == 0) {
code_r0x0001805bef86:
                      /*IndexOutOfRange*/ THROW();
                      return;
                    }
                    pSVar11->m_Items[0] = (Il2CppObject *)pSVar12;
                    func_0x00018044ee10(pSVar11->m_Items,pSVar12);
                    fStack_80 = evolutionAbilityId;
                    pIVar14 = (Il2CppObject *)
                              func_0x00018044ede0(World_Evolutions_EEvolutionAbilityId_TypeInfo,
                                                  &fStack_80);
                    if ((pIVar14 != (Il2CppObject *)0x0) &&
                       (lVar13 = func_0x00018044ee30(pIVar14,(((pSVar11->obj).klass)->_1).
                                                             element_class), lVar13 == 0)) {
                      uVar21 = func_0x00018044f6f0();
                      FUN_18044fd80(uVar21,0);
                      pcVar6 = (code *)swi(3);
                      (*pcVar6)();
                      return;
                    }
                    if ((uint)pSVar11->max_length < 2) goto code_r0x0001805bef86;
                    pSVar11->m_Items[1] = pIVar14;
                    func_0x00018044ee10(pSVar11->m_Items + 1,pIVar14);
                    iStack_7c = (evolutionUpgradeData->fields).Rarity;
                    pIVar14 = (Il2CppObject *)
                              func_0x00018044ede0(General_ERarity_TypeInfo,&iStack_7c);
                    if ((pIVar14 != (Il2CppObject *)0x0) &&
                       (lVar13 = func_0x00018044ee30(pIVar14,(((pSVar11->obj).klass)->_1).
                                                             element_class), lVar13 == 0)) {
                      uVar21 = func_0x00018044f6f0();
                      FUN_18044fd80(uVar21,0);
                      pcVar6 = (code *)swi(3);
                      (*pcVar6)();
                      return;
                    }
                    if ((uint)pSVar11->max_length < 3) goto code_r0x0001805bef86;
                    pSVar11->m_Items[2] = pIVar14;
                    func_0x00018044ee10(pSVar11->m_Items + 2);
                    pUVar18 = UnityEngine_Component__get_gameObject
                                        ((UnityEngine_Component_o *)__this);
                    if (pUVar18 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805bef8c;
                    pIVar14 = (Il2CppObject *)func_0x00018347d990(pUVar18,0);
                    if ((pIVar14 != (Il2CppObject *)0x0) &&
                       (lVar13 = func_0x00018044ee30(pIVar14,(((pSVar11->obj).klass)->_1).
                                                             element_class), lVar13 == 0)) {
                      uVar21 = func_0x00018044f6f0();
                      FUN_18044fd80(uVar21,0);
                      pcVar6 = (code *)swi(3);
                      (*pcVar6)();
                      return;
                    }
                    if ((uint)pSVar11->max_length < 4) goto code_r0x0001805bef86;
                    pSVar11->m_Items[3] = pIVar14;
                    func_0x00018044ee10(pSVar11->m_Items + 3,pIVar14);
                    pIVar14 = apIStack_68[0];
                    if (apIStack_68[0] == (Il2CppObject *)0x0) goto code_r0x0001805bef8c;
                    pIVar4 = apIStack_68[0]->klass;
                    uVar22._0_1_ = (pIVar4->_2).rank;
                    uVar22._1_1_ = (pIVar4->_2).minimumAlignment;
                    if (uVar22 != 0) {
                      pIVar5 = (pIVar4->_1).interfaceOffsets;
                      uVar23 = 0;
                      do {
                        if (pIVar5[uVar23].interfaceType ==
                            (Il2CppClass *)World_Evolutions_IEvolutionAbility_TypeInfo) {
                          ppIVar17 = &pIVar4->vtable[pIVar5[uVar23].offset + 5].methodPtr;
                          goto code_r0x0001805bea59;
                        }
                        uVar23 = uVar23 + 1;
                      } while (uVar23 < uVar22);
                    }
                    ppIVar17 = (Il2CppMethodPointer *)
                               FUN_18044cf50(apIStack_68[0],
                                             World_Evolutions_IEvolutionAbility_TypeInfo);
code_r0x0001805bea59:
                    auStack_78[0] = (**ppIVar17)(pIVar14,(MethodInfo *)ppIVar17[1]);
                    pIVar14 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,auStack_78);
                    if ((pIVar14 != (Il2CppObject *)0x0) &&
                       (lVar13 = func_0x00018044ee30(pIVar14,(((pSVar11->obj).klass)->_1).
                                                             element_class), lVar13 == 0)) {
                      uVar21 = func_0x00018044f6f0();
                      FUN_18044fd80(uVar21,0);
                      pcVar6 = (code *)swi(3);
                      (*pcVar6)();
                      return;
                    }
                    if ((uint)pSVar11->max_length < 5) goto code_r0x0001805bef86;
                    pSVar11->m_Items[4] = pIVar14;
                    func_0x00018044ee10(pSVar11->m_Items + 4,pIVar14);
                    pSVar15 = System_String__Format
                                        (_Str___0___Evolved__1____2___for__3__to_level__4_,pSVar11);
                    UnityEngine_Debug__Log((Il2CppObject *)pSVar15);
                    pWVar19 = World_WorldStats__get_Instance();
                    if ((((pWVar19 == (World_WorldStats_o *)0x0) ||
                         (__this_02 = (pWVar19->fields)._CurrentAffinityPoints_k__BackingField,
                         __this_02 == (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0))
                        || (World_Evolutions_Affinities_AffinityPointsSnapshot__AddAffinityScore
                                      (__this_02,pWStack_70),
                           pWStack_70 ==
                           (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)) ||
                       ((__this_01 == (SaveSystem_CodexSaveDataSnapshot_o *)0x0 ||
                        (SaveSystem_CodexSaveDataSnapshot__MarkAffinityPointChosen
                                   (__this_01,(pWStack_70->fields)._primaryLinkedAffinity1),
                        pWStack_70 == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0))
                       )) goto code_r0x0001805bef8c;
                    SaveSystem_CodexSaveDataSnapshot__MarkAffinityPointChosen
                              (__this_01,(pWStack_70->fields)._primaryLinkedAffinity2);
                    pWVar7 = pWStack_70;
                    afStackX_10[0] = 0.0;
                    fStack_88 = 0.0;
                    if (*(int *)&(World_Evolutions_Affinities_AffinityMappings_TypeInfo->_2).
                                 field_0x1c == 0) {
                      func_0x00018044fe60();
                    }
                    __this_05 = World_Evolutions_Affinities_AffinityMappings__get_Instance
                                          ();
                    if ((pWVar7 == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0) ||
                       (__this_05 == (World_Evolutions_Affinities_AffinityMappings_o *)0x0)) {
                      /*NullRef*/ THROW();
                      return;
                    }
                    bVar8 = World_Evolutions_Affinities_AffinityMappings__TryGetApexScoreForAffinity
                                      (__this_05,(pWVar7->fields)._primaryLinkedAffinity1,
                                       afStackX_10);
                    if (bVar8) {
                      fVar25 = afStackX_10[0] + 0.0;
                    }
                    else {
                      fVar25 = 0.0;
                    }
                    bVar9 = World_Evolutions_Affinities_AffinityMappings__TryGetApexScoreForAffinity
                                      (__this_05,(pWVar7->fields)._primaryLinkedAffinity2,&fStack_88
                                       );
                    if (bVar9) {
                      fVar25 = fVar25 + fStack_88;
                    }
                    iVar24 = (bVar8 + 1) - (uint)!bVar9;
                    if (iVar24 == 0) {
                      fVar25 = (__this_05->fields).
                               _defaultApexRankIncreaseWithNoAffinitiesOnEvolution;
                    }
                    else {
                      fVar25 = fVar25 / (float)iVar24;
                    }
                    this->_EvolutionApexLevel_k__BackingField =
                         fVar25 + this->_EvolutionApexLevel_k__BackingField;
                    if (cStackX_18 != '\0') {
                      EvolutionHandler__IncreasePlayerEvolutionLevel(__this);
                    }
                    __this_03 = (Helpers_Events_Event_T0__T1__T2__o *)
                                this->OnEvolutionAbilityGained;
                    if (__this_03 != (Helpers_Events_Event_T0__T1__T2__o *)0x0) {
                      if (apIStack_68[0] == (Il2CppObject *)0x0) goto code_r0x0001805bef92;
                      iVar10 = FUN_180003600(5,World_Evolutions_IEvolutionAbility_TypeInfo);
                      Helpers_Events_Event<object__Int32Enum__int>__Invoke
                                (__this_03,(Il2CppObject *)__this,(int32_t)evolutionAbilityId,iVar10
                                 ,
                                 _Method_Helpers_Events_Event<EvolutionHandler__EEvolutionAbilityId__int>_Invoke__
                                );
                    }
                    fStack_84 = (float)((int)fStack_84 + 1);
                    if ((evolutionUpgradeData->fields).NumLevels <= (int)fStack_84) {
                      return;
                    }
                  } while( true );
                }
                pSVar3 = (System_Collections_Generic_List_object__o *)
                         this->_unlockedAbilities;
                if (pSVar3 != (System_Collections_Generic_List_object__o *)0x0) {
                  piVar1 = &(pSVar3->fields)._version;
                  *piVar1 = *piVar1 + 1;
                  pSVar11 = (pSVar3->fields)._items;
                  if (pSVar11 != (System_Object_array *)0x0) {
                    uVar2 = (pSVar3->fields)._size;
                    if (uVar2 < (uint)pSVar11->max_length) {
                      (pSVar3->fields)._size = uVar2 + 1;
                      if ((uint)pSVar11->max_length <= uVar2) {
                        /*IndexOutOfRange*/ THROW();
                        return;
                      }
                      pSVar11->m_Items[(int)uVar2] = apIStack_68[0];
                      func_0x00018044ee10(pSVar11->m_Items + (int)uVar2);
                    }
                    else {
                      System_Collections_Generic_List<object>__AddWithResize
                                (pSVar3,apIStack_68[0],
                                 *(MethodInfo_E9F6C0 **)
                                  (*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x70));
                    }
                    if (__this_01 != (SaveSystem_CodexSaveDataSnapshot_o *)0x0) {
                      SaveSystem_CodexSaveDataSnapshot__MarkEvolutionChosenFor1stTimeInRun
                                (__this_01,(int32_t)evolutionAbilityId);
                      goto code_r0x0001805be825;
                    }
                  }
                }
              }
            }
          }
        }
code_r0x0001805bef92:
        /*NullRef*/ THROW();
        return;
      }
      pSVar12 = System_Object__GetType((Il2CppObject *)__this);
      afStackX_10[0] = evolutionAbilityId;
      pIVar14 = (Il2CppObject *)func_0x00018044ede0(World_Evolutions_EEvolutionAbilityId_TypeInfo);
      pUVar18 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this);
      if (pUVar18 == (UnityEngine_GameObject_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      pUVar20 = UnityEngine_GameObject__get_transform(pUVar18);
      arg2 = GameObjectExtensions__GetSceneFullPath(pUVar20);
      pSVar15 = _Str___0___Evolution__1__not_found_on__2_;
      goto code_r0x0001805bee9a;
    }
  }
  pSVar12 = System_Object__GetType((Il2CppObject *)__this);
  afStackX_10[0] = evolutionAbilityId;
  pIVar14 = (Il2CppObject *)func_0x00018044ede0(World_Evolutions_EEvolutionAbilityId_TypeInfo);
  pUVar18 = UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)__this);
  if (pUVar18 == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pUVar20 = UnityEngine_GameObject__get_transform(pUVar18);
  arg2 = GameObjectExtensions__GetSceneFullPath(pUVar20);
  pSVar15 = _Str___0___Evolution__1__not_allowed_on__2_;
code_r0x0001805bee9a:
  pSVar15 = System_String__Format
                      (pSVar15,(Il2CppObject *)pSVar12,pIVar14,(Il2CppObject *)arg2);
  UnityEngine_Debug__LogError((Il2CppObject *)pSVar15);
  return;
}


// RVA 0x5befa0


void EvolutionHandler__ApplySpecialization
               (EvolutionHandler_o *__this,int32_t evolutionAbilityId,
               int32_t specializationAbilityId,MethodInfo *method)

{
  System_Collections_Generic_HashSet_EEvolutionAbilityId__o *__this_00;
  SaveSystem_CodexSaveDataSnapshot_o *__this_01;
  World_Evolutions_Affinities_AffinityPointsSnapshot_o *__this_02;
  Helpers_Events_Event_T0__T1__o *__this_03;
  code *pcVar1;
  bool bVar2;
  World_Evolutions_EvolutionAbilitiesData_o *__this_04;
  SaveSystem_SaveManager_o *pSVar3;
  World_Evolutions_SpecializationAbilitiesData_o *__this_05;
  World_WorldStats_o *pWVar4;
  System_Type_o *pSVar5;
  Il2CppObject *pIVar6;
  Il2CppObject *arg2;
  System_String_o *pSVar7;
  UnityEngine_GameObject_o *__this_06;
  UnityEngine_Transform_o *transform;
  int32_t aiStackX_10 [2];
  int32_t aiStack_48 [3];
  int32_t iStack_3c;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *pWStack_38;
  World_Evolutions_IEvolutionAbility_o *pWStack_30;
  World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *apWStack_28 [2];
  
  if (cRam0000000184bddb95 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_EEvolutionAbilityId_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_Specializations_ESpecializationAbilityId_TypeInfo);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_Event<EEvolutionAbilityId__ESpecializationAbilityId>_Invoke__
                 );
    il2cpp_init_metadata(&GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Contains__);
    il2cpp_init_metadata(&World_Evolutions_IEvolutionAbility_TypeInfo);
    il2cpp_init_metadata(&RemoteConfigManager_TypeInfo);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    il2cpp_init_metadata(&Str___0___Evolution__1__not_found_on__2_);
    il2cpp_init_metadata(&Str___0___Specialisations_are_banned_for__1_);
    il2cpp_init_metadata(&Str___0___Unable_to_apply_ESpecializationAbilityId__1__to_EEvolu);
    il2cpp_init_metadata(&Str___0___EvolutionData_not_found_for__1_);
    cRam0000000184bddb95 = '\x01';
  }
  pWStack_30 = (World_Evolutions_IEvolutionAbility_o *)0x0;
  pWStack_38 = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  aiStackX_10[0] = 0;
  aiStack_48[0] = 0;
  apWStack_28[0] = (World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *)0x0
  ;
  aiStack_48[1] = 0;
  bVar2 = EvolutionHandler__TryGetEvolutionAbility
                    (__this,evolutionAbilityId,&pWStack_30);
  iStack_3c = evolutionAbilityId;
  if (bVar2) {
    __this_04 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
    if (__this_04 == (World_Evolutions_EvolutionAbilitiesData_o *)0x0) goto DAT_1805bf424;
    bVar2 = World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
                      (__this_04,evolutionAbilityId,&pWStack_38);
    if (bVar2) {
      if (*(int *)&(RemoteConfigManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(RemoteConfigManager_TypeInfo);
      }
      __this_00 = RemoteConfigManager_TypeInfo->static_fields->BannedSpecialisations;
      if (__this_00 == (System_Collections_Generic_HashSet_EEvolutionAbilityId__o *)0x0) {
DAT_1805bf424:
        /*NullRef*/ THROW();
        return;
      }
      bVar2 = System_Collections_Generic_HashSet<int>__Contains
                        ((System_Collections_Generic_HashSet_T__o *)__this_00,evolutionAbilityId,
                         _Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Contains__)
      ;
      if (bVar2) {
        pSVar5 = System_Object__GetType((Il2CppObject *)__this);
        pSVar7 = System_String__Format
                           (_Str___0___Specialisations_are_banned_for__1_,(Il2CppObject *)pSVar5,
                            (Il2CppObject *)pWStack_38);
        UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar7);
        return;
      }
      if (pWStack_38 == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)
      goto DAT_1805bf424;
      bVar2 = World_Evolutions_EvolutionAbilityIdInformationEntry__TryGetSpecializations
                        (pWStack_38,aiStack_48 + 1,aiStackX_10,aiStack_48);
      if ((bVar2) &&
         ((specializationAbilityId == aiStackX_10[0] || (specializationAbilityId == aiStack_48[0])))
         ) {
        if (specializationAbilityId != 0) {
          pSVar3 = SaveSystem_SaveManager__get_Instance();
          if ((pSVar3 == (SaveSystem_SaveManager_o *)0x0) ||
             (__this_01 = (pSVar3->fields)._CurrentCodexSaveData_k__BackingField,
             __this_01 == (SaveSystem_CodexSaveDataSnapshot_o *)0x0)) goto DAT_1805bf424;
          SaveSystem_CodexSaveDataSnapshot__MarkSpecializationChosenFor1stTimeInRun
                    (__this_01,specializationAbilityId);
        }
        if (pWStack_30 != (World_Evolutions_IEvolutionAbility_o *)0x0) {
          FUN_180004190(2,World_Evolutions_IEvolutionAbility_TypeInfo);
          __this_05 = World_Evolutions_SpecializationAbilitiesData__get_Instance();
          if (__this_05 != (World_Evolutions_SpecializationAbilitiesData_o *)0x0) {
            bVar2 = World_Evolutions_SpecializationAbilitiesData__TryGetSpecializationDataEntry
                              (__this_05,specializationAbilityId,apWStack_28);
            if (bVar2) {
              pWVar4 = World_WorldStats__get_Instance();
              if ((pWVar4 == (World_WorldStats_o *)0x0) ||
                 (__this_02 = (pWVar4->fields)._CurrentAffinityPoints_k__BackingField,
                 __this_02 == (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0))
              goto DAT_1805bf424;
              World_Evolutions_Affinities_AffinityPointsSnapshot__AddAffinityScore
                        (__this_02,apWStack_28[0]);
            }
            if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
              func_0x00018044fe60(World_WorldEvents_TypeInfo);
            }
            __this_03 = (Helpers_Events_Event_T0__T1__o *)
                        World_WorldEvents_TypeInfo->static_fields->PlayerChoseSpecializationLogic;
            if (__this_03 == (Helpers_Events_Event_T0__T1__o *)0x0) {
              return;
            }
            Helpers_Events_Event<int__int>__Invoke
                      (__this_03,evolutionAbilityId,specializationAbilityId,
                       _Method_Helpers_Events_Event<EEvolutionAbilityId__ESpecializationAbilityId>_Invoke__
                      );
            return;
          }
        }
        goto DAT_1805bf424;
      }
      pSVar5 = System_Object__GetType((Il2CppObject *)__this);
      aiStack_48[2] = specializationAbilityId;
      pIVar6 = (Il2CppObject *)
               func_0x00018044ede0(World_Evolutions_Specializations_ESpecializationAbilityId_TypeInfo
                                   ,aiStack_48 + 2);
      arg2 = (Il2CppObject *)
             func_0x00018044ede0(World_Evolutions_EEvolutionAbilityId_TypeInfo,&iStack_3c);
      pSVar7 = System_String__Format
                         (_Str___0___Unable_to_apply_ESpecializationAbilityId__1__to_EEvolu,
                          (Il2CppObject *)pSVar5,pIVar6,arg2);
    }
    else {
      pSVar5 = System_Object__GetType((Il2CppObject *)__this);
      pIVar6 = (Il2CppObject *)
               func_0x00018044ede0(World_Evolutions_EEvolutionAbilityId_TypeInfo,&iStack_3c);
      pSVar7 = System_String__Format
                         (_Str___0___EvolutionData_not_found_for__1_,(Il2CppObject *)pSVar5,pIVar6);
    }
    UnityEngine_Debug__LogError((Il2CppObject *)pSVar7);
  }
  else {
    pSVar5 = System_Object__GetType((Il2CppObject *)__this);
    pIVar6 = (Il2CppObject *)func_0x00018044ede0(World_Evolutions_EEvolutionAbilityId_TypeInfo);
    __this_06 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this);
    if (__this_06 == (UnityEngine_GameObject_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    transform = UnityEngine_GameObject__get_transform(__this_06);
    pSVar7 = GameObjectExtensions__GetSceneFullPath(transform);
    pSVar7 = System_String__Format
                       (_Str___0___Evolution__1__not_found_on__2_,(Il2CppObject *)pSVar5,pIVar6,
                        (Il2CppObject *)pSVar7);
    UnityEngine_Debug__LogError((Il2CppObject *)pSVar7);
  }
  return;
}


// RVA 0x5c0280


void EvolutionHandler__IncreaseApexScoreFromAbility
               (EvolutionHandler_o *__this,
               World_Evolutions_EvolutionAbilityIdInformationEntry_o *evolutionAbilityData,
               MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  World_Evolutions_Affinities_AffinityMappings_o *__this_00;
  int iVar5;
  float fVar6;
  float afStackX_10 [4];
  float afStackX_20 [2];
  
  afStackX_10[0] = 0.0;
  afStackX_20[0] = 0.0;
  __this_00 = World_Evolutions_Affinities_AffinityMappings__get_Instance();
  if ((evolutionAbilityData != (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0) &&
     (__this_00 != (World_Evolutions_Affinities_AffinityMappings_o *)0x0)) {
    bVar3 = World_Evolutions_Affinities_AffinityMappings__TryGetApexScoreForAffinity
                      (__this_00,(evolutionAbilityData->fields)._primaryLinkedAffinity1,afStackX_10);
    if (bVar3) {
      fVar6 = afStackX_10[0] + 0.0;
    }
    else {
      fVar6 = 0.0;
    }
    bVar4 = World_Evolutions_Affinities_AffinityMappings__TryGetApexScoreForAffinity
                      (__this_00,(evolutionAbilityData->fields)._primaryLinkedAffinity2,afStackX_20);
    if (bVar4) {
      fVar6 = fVar6 + afStackX_20[0];
    }
    fVar1 = this->_EvolutionApexLevel_k__BackingField;
    iVar5 = (bVar3 + 1) - (uint)!bVar4;
    if (iVar5 == 0) {
      this->_EvolutionApexLevel_k__BackingField =
           fVar1 + (__this_00->fields)._defaultApexRankIncreaseWithNoAffinitiesOnEvolution;
    }
    else {
      this->_EvolutionApexLevel_k__BackingField = fVar6 / (float)iVar5 + fVar1;
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5c07b0


void EvolutionHandler__OnPlayerWonOrLost(EvolutionHandler_o *__this,MethodInfo *method)

{
  AK_Wwise_BaseGroupType_c *pAVar1;
  undefined8 uVar2;
  AK_Wwise_BaseGroupType_o *__this_00;
  World_Evolutions_UI_EvolutionPickerUI_o *__this_01;
  World_Evolutions_UI_EvolutionChoiceCardUI_o *pWVar3;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar4;
  code *pcVar5;
  char cVar6;
  bool bVar7;
  uint32_t in_stateGroup;
  longlong lVar8;
  UnityEngine_MonoBehaviour_o *__this_02;
  UnityEngine_GameObject_o *__this_03;
  System_Type_o *arg0;
  System_String_o *pSVar9;
  Il2CppObject *pIVar10;
  uint32_t in_state;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  
  bVar7 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<EvolutionManager>_get_IsSpawned__);
  if (!bVar7) {
    return;
  }
  lVar8 = *(longlong *)(_Method_AMonoBehaviourSingleton<EvolutionManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  if ((QFSW_QC_Actions_ReadLine_o *)**(undefined8 **)(lVar8 + 0xb8) ==
      (QFSW_QC_Actions_ReadLine_o *)0x0) {
code_r0x0001805c0862:
    /*NullRef*/ THROW();
    return;
  }
  bVar7 = World_Evolutions_EvolutionManager__get_IsLevellingUp
                    ((QFSW_QC_Actions_ReadLine_o *)**(undefined8 **)(lVar8 + 0xb8),(MethodInfo *)0x0
                    );
  if (!bVar7) {
    return;
  }
  __this_02 = (UnityEngine_MonoBehaviour_o *)
              Singleton_get_Instance(_Method_AMonoBehaviourSingleton<EvolutionManager>_get_Instance__);
  if (__this_02 == (UnityEngine_MonoBehaviour_o *)0x0) goto code_r0x0001805c0862;
  if (__this_02[1].fields.super.super.super.m_CachedPtr == 0) {
    return;
  }
  UnityEngine_MonoBehaviour__StopCoroutine
            (__this_02,(UnityEngine_Coroutine_o *)__this_02[1].fields.super.super.super.m_CachedPtr);
  __this_02[1].fields.super.super.super.m_CachedPtr = 0;
  func_0x00018044ee10(&__this_02[1].fields);
  lVar8 = *(longlong *)(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  if ((World_WorldGuiManager_o *)**(undefined8 **)(lVar8 + 0xb8) == (World_WorldGuiManager_o *)0x0)
  {
code_r0x0001806492c3:
    /*NullRef*/ THROW();
    return;
  }
  bVar7 = World_WorldGuiManager__get_IsShowingEvolutionPickerScreen
                    ((World_WorldGuiManager_o *)**(undefined8 **)(lVar8 + 0xb8));
  if (!bVar7) {
    return;
  }
  lVar8 = Singleton_get_Instance(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__);
  if ((lVar8 == 0) ||
     (__this_01 = *(World_Evolutions_UI_EvolutionPickerUI_o **)(lVar8 + 0x90),
     __this_01 == (World_Evolutions_UI_EvolutionPickerUI_o *)0x0)) goto code_r0x0001806492c3;
  pWVar3 = (__this_01->fields)._chosenCard;
  bVar7 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar3,(UnityEngine_Object_o *)0x0);
  if (bVar7) {
    pWVar3 = (__this_01->fields)._chosenCard;
    if ((pWVar3 == (World_Evolutions_UI_EvolutionChoiceCardUI_o *)0x0) ||
       (__this_03 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pWVar3),
       __this_03 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x00018065acae;
    bVar7 = UnityEngine_GameObject__get_activeSelf(__this_03);
    if (bVar7) {
      pMVar4 = (pWVar3->fields).super._onRevealFeedback;
      if (pMVar4 == (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) goto code_r0x00018065acae;
      (*(pMVar4->klass->vtable)._33_StopFeedbacks.methodPtr)
                (pMVar4,(pMVar4->klass->vtable)._33_StopFeedbacks.method);
      pMVar4 = (pWVar3->fields).super._onRevealFeedback;
      if (pMVar4 == (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) goto code_r0x00018065acae;
      (*(pMVar4->klass->vtable)._36_ResetFeedbacks.methodPtr)();
      pMVar4 = (pWVar3->fields).super._onChosenFeedback;
      if (pMVar4 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
        (*(pMVar4->klass->vtable)._14_PlayFeedbacks.methodPtr)();
      }
    }
  }
  (__this_01->fields)._currentPlayer = (World_Characters_PlayerCharacter_o *)0x0;
  func_0x00018044ee10(&(__this_01->fields)._currentPlayer);
  (__this_01->fields)._chosenCard = (World_Evolutions_UI_EvolutionChoiceCardUI_o *)0x0;
  func_0x00018044ee10(&(__this_01->fields)._chosenCard);
  World_Evolutions_UI_EvolutionPickerUI__Hide(__this_01);
  arg0 = System_Object__GetType((Il2CppObject *)__this_01);
  pSVar9 = System_String__Format
                     (_Str___0___Closing_EvolutionPickerUI_and_resuming_game,(Il2CppObject *)arg0);
  UnityEngine_Debug__Log((Il2CppObject *)pSVar9);
  pIVar10 = MoreMountains_Tools_MMPersistentSingleton<object>__get_Instance
                      (
                      _Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__
                      );
  if (pIVar10 != (Il2CppObject *)0x0) {
    *(undefined1 *)&pIVar10[0x19].klass = 0;
    lVar8 = 0x110;
    if (*(char *)&pIVar10[0x13].monitor != '\0') {
      lVar8 = 0x140;
    }
    uVar2 = *(undefined8 *)((longlong)&pIVar10->klass + lVar8);
    pIVar10[0x1b].klass = *(Il2CppClass **)((longlong)&pIVar10->klass + lVar8);
    func_0x00018044ee10(pIVar10 + 0x1b,uVar2);
    __this_00 = *(AK_Wwise_BaseGroupType_o **)((longlong)&pIVar10->klass + lVar8);
    if (__this_00 == (AK_Wwise_BaseGroupType_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    cVar6 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)
                      (__this_00,(__this_00->klass->vtable)._8_IsValid.method);
    if (cVar6 == '\0') {
      return;
    }
    if (Config_TypeInfo->static_fields->_PrintAudioStateDebugValues_k__BackingField != false) {
      pSVar9 = (System_String_o *)
               (*(__this_00->klass->vtable)._7_get_Name.methodPtr)
                         (__this_00,(__this_00->klass->vtable)._7_get_Name.method);
      pSVar9 = System_String__Concat(_Str__Audio__Setting_State_to__,pSVar9);
      UnityEngine_Debug__Log((Il2CppObject *)pSVar9);
    }
    cVar6 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)(__this_00);
    if (cVar6 != '\0') {
      in_stateGroup = AK_Wwise_BaseGroupType__get_GroupId(__this_00);
      pAVar1 = __this_00->klass;
      cVar6 = (*(pAVar1->vtable)._8_IsValid.methodPtr)
                        (__this_00,(pAVar1->vtable)._8_IsValid.method,pAVar1,in_R9,unaff_RBX);
      if (cVar6 == '\0') {
        in_state = 0;
      }
      else {
        lVar8 = (*(__this_00->klass->vtable)._4_unknown.methodPtr)
                          (__this_00,(__this_00->klass->vtable)._4_unknown.method);
        if (lVar8 == 0) {
          /*NullRef*/ THROW();
          return;
        }
        in_state = *(uint32_t *)(lVar8 + 0x20);
      }
      AkSoundEngine__SetState(in_stateGroup,in_state);
    }
    return;
  }
code_r0x00018065acae:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5c2500


TMPro_TMP_InputField_SelectionEvent_o *
EvolutionHandler__get_UnlockedAbilities(TMPro_TMP_InputField_o *__this,MethodInfo *method)

{
  return this->m_OnDeselect;
}


// RVA 0x5c2380


int32_t EvolutionHandler__get_NumEvolutionsUnlocked(EvolutionHandler_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_IEvolutionAbility__o *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  
  pSVar1 = this->_unlockedAbilities;
  if (pSVar1 != (System_Collections_Generic_List_IEvolutionAbility__o *)0x0) {
    return (pSVar1->fields)._size;
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x5c15a0


bool EvolutionHandler__TryGetRarityForAbility
               (EvolutionHandler_o *__this,int32_t abilityId,int32_t *rarity,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EEvolutionAbilityId__ERarity__o *__this_00;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar1;
  code *pcVar2;
  undefined1 uVar3;
  uint uVar4;
  
  if (DAT_184bddb99 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__ERarity>_TryGetValue__
                 );
    DAT_184bddb99 = '\x01';
  }
  __this_00 = this->_abilityRarityMappings;
  if (__this_00 == (System_Collections_Generic_Dictionary_EEvolutionAbilityId__ERarity__o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar3;
  }
  uVar4 = System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>__FindEntry
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,abilityId,
                     *(MethodInfo_17F1F20 **)
                      (*(longlong *)
                        (*(longlong *)
                          (
                          _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__ERarity>_TryGetValue__
                          + 0x20) + 0xc0) + 0x110));
  if ((int)uVar4 < 0) {
    *rarity = 0;
    return false;
  }
  pSVar1 = ((System_Collections_Generic_Dictionary_TKey__TValue__Fields *)&__this_00->fields)->
           _entries;
  if (pSVar1 != (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0) {
    if (uVar4 < (uint)pSVar1->max_length) {
      *rarity = *(int32_t *)
                 ((longlong)&pSVar1->m_Items[0].fields.key + (longlong)(int)uVar4 * 0x10 + 4);
      return true;
    }
    /*IndexOutOfRange*/ THROW();
    return (bool)uVar3;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x5c13a0


bool EvolutionHandler__TryGetEvolutionAbility
               (EvolutionHandler_o *__this,int32_t abilityId,
               World_Evolutions_IEvolutionAbility_o **ability,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  System_Collections_Generic_Dictionary_EEvolutionAbilityId__IEvolutionAbility__o *pSVar3;
  System_Collections_Generic_List_object__o *__this_00;
  code *pcVar4;
  bool bVar5;
  undefined1 uVar6;
  int iVar7;
  System_Collections_Generic_List_IEvolutionAbility__o *pSVar8;
  Il2CppObject *pIVar9;
  int index;
  
  if (DAT_184bddb9a == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponentsInChildren<IEvolutionAbility>__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__IEvolutionAbility>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__IEvolutionAbility>_set_Item__
                 );
    il2cpp_init_metadata(&World_Evolutions_IEvolutionAbility_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IEvolutionAbility>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IEvolutionAbility>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IEvolutionAbility>_get_Item__);
    DAT_184bddb9a = '\x01';
  }
  pSVar3 = this->_abilityLevels;
  if (pSVar3 != (System_Collections_Generic_Dictionary_EEvolutionAbilityId__IEvolutionAbility__o *)
                0x0) {
    bVar5 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar3,abilityId,
                       (Il2CppObject **)ability,
                       _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__IEvolutionAbility>_TryGetValue__
                      );
    if (bVar5) {
LAB_1805c156e:
      return *ability != (World_Evolutions_IEvolutionAbility_o *)0x0;
    }
    pSVar8 = this->_abilitiesCache;
    if (pSVar8 != (System_Collections_Generic_List_IEvolutionAbility__o *)0x0) {
      iVar2 = (pSVar8->fields)._size;
      piVar1 = &(pSVar8->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar8->fields)._size = 0;
      if (0 < iVar2) {
        System_Array__Clear((System_Array_o *)(pSVar8->fields)._items,0,iVar2);
      }
      UnityEngine_Component__GetComponentsInChildren<object>
                ((UnityEngine_Component_o *)__this,
                 (System_Collections_Generic_List_T__o *)this->_abilitiesCache,
                 _Method_UnityEngine_Component_GetComponentsInChildren<IEvolutionAbility>__);
      *ability = (World_Evolutions_IEvolutionAbility_o *)0x0;
      func_0x00018044ee10(ability,0);
      pSVar8 = this->_abilitiesCache;
      index = 0;
      if (pSVar8 != (System_Collections_Generic_List_IEvolutionAbility__o *)0x0) {
        while (index < (pSVar8->fields)._size) {
          __this_00 = (System_Collections_Generic_List_object__o *)this->_abilitiesCache;
          if ((__this_00 == (System_Collections_Generic_List_object__o *)0x0) ||
             (pIVar9 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                 (__this_00,index,
                                  _Method_System_Collections_Generic_List<IEvolutionAbility>_get_Item__
                                 ), pIVar9 == (Il2CppObject *)0x0)) goto LAB_1805c1590;
          iVar7 = FUN_180003600(0,World_Evolutions_IEvolutionAbility_TypeInfo,pIVar9);
          if (iVar7 == abilityId) {
            *ability = (World_Evolutions_IEvolutionAbility_o *)pIVar9;
            func_0x00018044ee10(ability,pIVar9);
            break;
          }
          pSVar8 = this->_abilitiesCache;
          index = index + 1;
          if (pSVar8 == (System_Collections_Generic_List_IEvolutionAbility__o *)0x0)
          goto LAB_1805c1590;
        }
        pSVar3 = this->_abilityLevels;
        if (pSVar3 != (System_Collections_Generic_Dictionary_EEvolutionAbilityId__IEvolutionAbility__o
                       *)0x0) {
          System_Collections_Generic_Dictionary<Int32Enum__object>__set_Item
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar3,abilityId,
                     (Il2CppObject *)*ability,
                     _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__IEvolutionAbility>_set_Item__
                    );
          pSVar8 = this->_abilitiesCache;
          if (pSVar8 != (System_Collections_Generic_List_IEvolutionAbility__o *)0x0) {
            iVar2 = (pSVar8->fields)._size;
            piVar1 = &(pSVar8->fields)._version;
            *piVar1 = *piVar1 + 1;
            (pSVar8->fields)._size = 0;
            if (0 < iVar2) {
              System_Array__Clear((System_Array_o *)(pSVar8->fields)._items,0,iVar2);
            }
            goto LAB_1805c156e;
          }
        }
      }
    }
  }
LAB_1805c1590:
  /*NullRef*/ THROW();
  return (bool)uVar6;
}


// RVA 0x5c0000


int32_t EvolutionHandler__GetCurrentEvolutionAbilityLevel
                  (EvolutionHandler_o *__this,int32_t evolutionAbilityId,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  World_Evolutions_IEvolutionAbility_o *pWStackX_20;
  
  pWStackX_20 = (World_Evolutions_IEvolutionAbility_o *)0x0;
  bVar2 = EvolutionHandler__TryGetEvolutionAbility
                    (__this,evolutionAbilityId,&pWStackX_20);
  if (!bVar2) {
    return 0;
  }
  if (pWStackX_20 != (World_Evolutions_IEvolutionAbility_o *)0x0) {
    iVar3 = FUN_180003600(5,World_Evolutions_IEvolutionAbility_TypeInfo);
    return iVar3;
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x5c0120


bool EvolutionHandler__HasEvolution
               (EvolutionHandler_o *__this,int32_t evolutionAbilityId,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  int iVar4;
  World_Evolutions_IEvolutionAbility_o *pWStackX_20;
  
  pWStackX_20 = (World_Evolutions_IEvolutionAbility_o *)0x0;
  bVar2 = EvolutionHandler__TryGetEvolutionAbility
                    (__this,evolutionAbilityId,&pWStackX_20);
  if (!bVar2) {
    return false;
  }
  if (pWStackX_20 != (World_Evolutions_IEvolutionAbility_o *)0x0) {
    iVar4 = FUN_180003600(5,World_Evolutions_IEvolutionAbility_TypeInfo);
    return 0 < iVar4;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x5c0090


bool EvolutionHandler__HasEvolution
               (EvolutionHandler_o *__this,int32_t evolutionAbilityId,int32_t *level,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  int iVar4;
  World_Evolutions_IEvolutionAbility_o *apWStackX_18 [2];
  
  apWStackX_18[0] = (World_Evolutions_IEvolutionAbility_o *)0x0;
  bVar2 = EvolutionHandler__TryGetEvolutionAbility
                    (__this,evolutionAbilityId,apWStackX_18);
  if (bVar2) {
    if (apWStackX_18[0] == (World_Evolutions_IEvolutionAbility_o *)0x0) {
      /*NullRef*/ THROW();
      return (bool)uVar3;
    }
    iVar4 = FUN_180003600(5,World_Evolutions_IEvolutionAbility_TypeInfo);
  }
  else {
    iVar4 = 0;
  }
  *level = iVar4;
  return 0 < iVar4;
}


// RVA 0x5c01b0


bool EvolutionHandler__HasSpecialization
               (EvolutionHandler_o *__this,int32_t specializationAbilityId,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  int32_t evolutionAbilityId;
  int iVar4;
  World_Evolutions_SpecializationAbilitiesData_o *__this_00;
  World_Evolutions_IEvolutionAbility_o *pWStackX_20;
  
  pWStackX_20 = (World_Evolutions_IEvolutionAbility_o *)0x0;
  if (specializationAbilityId != 0) {
    __this_00 = World_Evolutions_SpecializationAbilitiesData__get_Instance();
    if (__this_00 == (World_Evolutions_SpecializationAbilitiesData_o *)0x0) {
code_r0x0001805c0276:
      /*NullRef*/ THROW();
      return (bool)uVar3;
    }
    evolutionAbilityId =
         World_Evolutions_SpecializationAbilitiesData__GetAssociatedEvolutionAbilityId
                   (__this_00,specializationAbilityId);
    if (evolutionAbilityId != 0) {
      bVar2 = EvolutionHandler__HasEvolution(__this,evolutionAbilityId);
      if (bVar2) {
        bVar2 = EvolutionHandler__TryGetEvolutionAbility
                          (__this,evolutionAbilityId,&pWStackX_20);
        if (bVar2) {
          if (pWStackX_20 == (World_Evolutions_IEvolutionAbility_o *)0x0) goto code_r0x0001805c0276;
          iVar4 = FUN_180003600(1,World_Evolutions_IEvolutionAbility_TypeInfo);
          if (iVar4 == specializationAbilityId) {
            return true;
          }
        }
      }
    }
  }
  return false;
}


// RVA 0x5bf8f0


System_Collections_Generic_List_EvolutionUpgradeData__o *
EvolutionHandler__GenerateEvolutionUpgrades(EvolutionHandler_o *__this,MethodInfo *method)

{
  ushort uVar1;
  System_Collections_Generic_List_IEvolutionAbility__o *pSVar2;
  System_Collections_Generic_List_object__o *__this_00;
  Il2CppClass *pIVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  code *pcVar5;
  ushort uVar6;
  int iVar7;
  int32_t aV1;
  int32_t aV2;
  int32_t aIndex;
  System_Collections_Generic_List_EvolutionUpgradeData__o *pSVar8;
  Il2CppObject *pIVar9;
  VirtualInvokeData *pVVar11;
  int index;
  MoreMountains_Tools_MMGeometry_MMEdge_Fields MStack_38;
  MoreMountains_Tools_MMGeometry_MMEdge_Fields MStack_28;
  ulonglong uVar10;
  
  MStack_38.Vertice1 = 0;
  MStack_38.Vertice2 = 0;
  MStack_38.TriangleIndex = 0;
  pSVar8 = (System_Collections_Generic_List_EvolutionUpgradeData__o *)
           func_0x00018044fd60(System_Collections_Generic_List<EvolutionUpgradeData>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar8,
             _Method_System_Collections_Generic_List<EvolutionUpgradeData>__ctor__);
  pSVar2 = this->_unlockedAbilities;
  uVar10 = 0;
  while (pSVar2 != (System_Collections_Generic_List_IEvolutionAbility__o *)0x0) {
    index = (int)uVar10;
    if ((pSVar2->fields)._size <= index) {
      return pSVar8;
    }
    __this_00 = (System_Collections_Generic_List_object__o *)this->_unlockedAbilities;
    if ((__this_00 == (System_Collections_Generic_List_object__o *)0x0) ||
       (pIVar9 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           (__this_00,index,
                            _Method_System_Collections_Generic_List<IEvolutionAbility>_get_Item__),
       pIVar9 == (Il2CppObject *)0x0)) break;
    pIVar3 = pIVar9->klass;
    uVar1._0_1_ = (pIVar3->_2).rank;
    uVar1._1_1_ = (pIVar3->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar4 = (pIVar3->_1).interfaceOffsets;
      uVar10 = 0;
      do {
        if (pIVar4[uVar10].interfaceType ==
            (Il2CppClass *)World_Evolutions_IEvolutionAbility_TypeInfo) {
          pVVar11 = pIVar3->vtable + (pIVar4[uVar10].offset + 5);
          goto code_r0x0001805bfa39;
        }
        uVar6 = (short)uVar10 + 1;
        uVar10 = (ulonglong)uVar6;
      } while (uVar6 < uVar1);
    }
    pVVar11 = (VirtualInvokeData *)
              FUN_18044cf50(pIVar9,World_Evolutions_IEvolutionAbility_TypeInfo,5);
code_r0x0001805bfa39:
    iVar7 = (*pVVar11->methodPtr)(pIVar9,pVVar11->method);
    if (0 < iVar7) {
      aV1 = FUN_180003600(0,World_Evolutions_IEvolutionAbility_TypeInfo,pIVar9);
      aV2 = FUN_180003600(6,World_Evolutions_IEvolutionAbility_TypeInfo,pIVar9);
      aIndex = FUN_180003600(5,World_Evolutions_IEvolutionAbility_TypeInfo,pIVar9);
      Helpers_FpsCaptureData___ctor
                ((MoreMountains_Tools_MMGeometry_MMEdge_o *)&MStack_38,aV1,aV2,aIndex);
      if (pSVar8 == (System_Collections_Generic_List_EvolutionUpgradeData__o *)0x0) break;
      MStack_28.Vertice1 = MStack_38.Vertice1;
      MStack_28.Vertice2 = MStack_38.Vertice2;
      MStack_28.TriangleIndex = MStack_38.TriangleIndex;
      FUN_180004060(pSVar8,&MStack_28,
                    _Method_System_Collections_Generic_List<EvolutionUpgradeData>_Add__);
    }
    uVar10 = (ulonglong)(index + 1);
    pSVar2 = this->_unlockedAbilities;
  }
  FUN_18044fdc0();
  pcVar5 = (code *)swi(3);
  pSVar8 = (System_Collections_Generic_List_EvolutionUpgradeData__o *)(*pcVar5)();
  return pSVar8;
}


// RVA 0x5bfe50


System_Collections_Generic_List_ESpecializationAbilityId__o *
EvolutionHandler__GenerateSpecialisationUpgrades(EvolutionHandler_o *__this,MethodInfo *method)

{
  ushort uVar1;
  System_Collections_Generic_List_IEvolutionAbility__o *pSVar2;
  System_Collections_Generic_List_object__o *__this_00;
  Il2CppClass *pIVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  code *pcVar5;
  ushort uVar6;
  int iVar7;
  undefined4 uVar8;
  System_Collections_Generic_List_ESpecializationAbilityId__o *pSVar9;
  Il2CppObject *pIVar10;
  VirtualInvokeData *pVVar11;
  int index;
  
  pSVar9 = (System_Collections_Generic_List_ESpecializationAbilityId__o *)
           func_0x00018044fd60(System_Collections_Generic_List<ESpecializationAbilityId>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar9,
             _Method_System_Collections_Generic_List<ESpecializationAbilityId>__ctor__);
  index = 0;
  pSVar2 = this->_unlockedAbilities;
  while (pSVar2 != (System_Collections_Generic_List_IEvolutionAbility__o *)0x0) {
    if ((pSVar2->fields)._size <= index) {
      return pSVar9;
    }
    __this_00 = (System_Collections_Generic_List_object__o *)this->_unlockedAbilities;
    if ((__this_00 == (System_Collections_Generic_List_object__o *)0x0) ||
       (pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                            (__this_00,index,
                             _Method_System_Collections_Generic_List<IEvolutionAbility>_get_Item__),
       pIVar10 == (Il2CppObject *)0x0)) break;
    pIVar3 = pIVar10->klass;
    uVar6 = 0;
    uVar1._0_1_ = (pIVar3->_2).rank;
    uVar1._1_1_ = (pIVar3->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar4 = (pIVar3->_1).interfaceOffsets;
      do {
        if (pIVar4[uVar6].interfaceType ==
            (Il2CppClass *)World_Evolutions_IEvolutionAbility_TypeInfo) {
          pVVar11 = pIVar3->vtable + (pIVar4[uVar6].offset + 1);
          goto code_r0x0001805bff69;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar1);
    }
    pVVar11 = (VirtualInvokeData *)
              FUN_18044cf50(pIVar10,World_Evolutions_IEvolutionAbility_TypeInfo,1);
code_r0x0001805bff69:
    iVar7 = (*pVVar11->methodPtr)(pIVar10,pVVar11->method);
    if (iVar7 != 0) {
      uVar8 = FUN_180003600(1,World_Evolutions_IEvolutionAbility_TypeInfo,pIVar10);
      if (pSVar9 == (System_Collections_Generic_List_ESpecializationAbilityId__o *)0x0) break;
      FUN_1800044a0(pSVar9,uVar8,
                    _Method_System_Collections_Generic_List<ESpecializationAbilityId>_Add__);
    }
    index = index + 1;
    pSVar2 = this->_unlockedAbilities;
  }
  FUN_18044fdc0();
  pcVar5 = (code *)swi(3);
  pSVar9 = (System_Collections_Generic_List_ESpecializationAbilityId__o *)(*pcVar5)();
  return pSVar9;
}


// RVA 0x5c0af0


void EvolutionHandler__ResetFinalBossEvolutionsToDefaultState
               (EvolutionHandler_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EEvolutionAbilityId__ERarity__o *pSVar1;
  System_Collections_Generic_List_object__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  Il2CppObject *pIStackX_18;
  Il2CppObject *pIStackX_20;
  
  if (cRam0000000184bddb9f == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__ERarity>_Remove__
                 );
    il2cpp_init_metadata(&World_Evolutions_IEvolutionAbility_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IEvolutionAbility>_Remove__);
    cRam0000000184bddb9f = '\x01';
  }
  pIStackX_18 = (Il2CppObject *)0x0;
  pIStackX_20 = (Il2CppObject *)0x0;
  bVar4 = EvolutionHandler__HasEvolution(__this,0x604);
  if ((bVar4) &&
     (bVar4 = EvolutionHandler__TryGetEvolutionAbility
                        (__this,0x604,(World_Evolutions_IEvolutionAbility_o **)&pIStackX_18), bVar4)) {
    if (pIStackX_18 == (Il2CppObject *)0x0) goto code_r0x0001805c0c4f;
    FUN_180002010(8,World_Evolutions_IEvolutionAbility_TypeInfo);
    pSVar1 = this->_abilityRarityMappings;
    if (pSVar1 == (System_Collections_Generic_Dictionary_EEvolutionAbilityId__ERarity__o *)0x0)
    goto code_r0x0001805c0c4f;
    System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>__Remove
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,0x604,
               _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__ERarity>_Remove__)
    ;
    pSVar2 = (System_Collections_Generic_List_object__o *)this->_unlockedAbilities;
    if (pSVar2 == (System_Collections_Generic_List_object__o *)0x0) goto code_r0x0001805c0c4f;
    System_Collections_Generic_List<object>__Remove
              (pSVar2,pIStackX_18,
               _Method_System_Collections_Generic_List<IEvolutionAbility>_Remove__);
  }
  bVar4 = EvolutionHandler__HasEvolution(__this,0x605);
  if ((!bVar4) ||
     (bVar4 = EvolutionHandler__TryGetEvolutionAbility
                        (__this,0x605,(World_Evolutions_IEvolutionAbility_o **)&pIStackX_20), !bVar4)) {
    return;
  }
  if (pIStackX_20 != (Il2CppObject *)0x0) {
    FUN_180002010(8,World_Evolutions_IEvolutionAbility_TypeInfo);
    pSVar1 = this->_abilityRarityMappings;
    if (pSVar1 != (System_Collections_Generic_Dictionary_EEvolutionAbilityId__ERarity__o *)0x0) {
      System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>__Remove
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,0x605,
                 _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__ERarity>_Remove__
                );
      pSVar2 = (System_Collections_Generic_List_object__o *)this->_unlockedAbilities;
      if (pSVar2 != (System_Collections_Generic_List_object__o *)0x0) {
        System_Collections_Generic_List<object>__Remove
                  (pSVar2,pIStackX_20,
                   _Method_System_Collections_Generic_List<IEvolutionAbility>_Remove__);
        return;
      }
    }
  }
code_r0x0001805c0c4f:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5c1a70


void EvolutionHandler__UpdateProgressBar(EvolutionHandler_o *__this,bool animate,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Character_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  World_Evolutions_EvolutionAbilitiesData_o *__this_00;
  float normalizedProgress;
  
  pMVar1 = this->super._character;
  if (pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
    if ((pMVar1->fields).CharacterType == 0) {
      bVar3 = AMonoBehaviourSingleton<object>__get_IsSpawned
                        (_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_IsSpawned__);
      if (bVar3) {
        __this_00 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
        if (__this_00 == (World_Evolutions_EvolutionAbilitiesData_o *)0x0)
        goto code_r0x0001805c1b2f;
        iVar4 = World_Evolutions_EvolutionAbilitiesData__GetPointsNeededToLevelUp
                          (__this_00,this->_EvolutionLevel_k__BackingField,true);
        normalizedProgress =
             (float)this->_NumEvolutionPointsInLevel_k__BackingField / (float)iVar4;
        if (normalizedProgress < 0.0) {
          normalizedProgress = 0.0;
        }
        else if (1.0 < normalizedProgress) {
          normalizedProgress = 1.0;
        }
        EvolutionHandler__UpdateProgressBarToSpecificAmount
                  (__this,normalizedProgress,animate);
      }
    }
    return;
  }
code_r0x0001805c1b2f:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5c1960


void EvolutionHandler__UpdateProgressBarToSpecificAmount
               (EvolutionHandler_o *__this,float normalizedProgress,bool animate,MethodInfo *method)

{
  int32_t iVar1;
  MoreMountains_TopDownEngine_Character_o *pMVar2;
  longlong *plVar3;
  code *pcVar4;
  int32_t iVar5;
  World_Evolutions_EvolutionAbilitiesData_o *__this_00;
  longlong lVar6;
  
  iVar1 = this->_NumEvolutionPointsInLevel_k__BackingField;
  __this_00 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
  if (__this_00 != (World_Evolutions_EvolutionAbilitiesData_o *)0x0) {
    iVar5 = World_Evolutions_EvolutionAbilitiesData__GetPointsNeededToLevelUp
                      (__this_00,this->_EvolutionLevel_k__BackingField,true);
    lVar6 = *(longlong *)(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_18044d630(lVar6);
    }
    lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_18044d630(lVar6);
    }
    pMVar2 = this->super._character;
    if ((pMVar2 != (MoreMountains_TopDownEngine_Character_o *)0x0) &&
       (plVar3 = (longlong *)**(longlong **)(lVar6 + 0xb8), plVar3 != (longlong *)0x0)) {
      (**(code **)(*plVar3 + 0x368))
                (plVar3,normalizedProgress,iVar1,iVar5,(pMVar2->fields).PlayerID,animate,
                 *(undefined8 *)(*plVar3 + 0x370));
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5c0c60


void EvolutionHandler__ResetToDefaultState(EvolutionHandler_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  ushort uVar3;
  int32_t length;
  System_Collections_Generic_Dictionary_EEvolutionAbilityId__ERarity__o *pSVar4;
  System_Collections_Generic_Dictionary_EEvolutionAbilityId__IEvolutionAbility__o *__this_00;
  System_Collections_Generic_List_object__o *__this_01;
  Il2CppClass *pIVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  World_Characters_PlayerCharacter_o *__this_02;
  World_Stats_StatValueTypes_HybridStatValue_o *__this_03;
  Helpers_Events_Event_PlayerCharacter__o *__this_04;
  code *pcVar7;
  System_Collections_Generic_List_IEvolutionAbility__o *pSVar8;
  Il2CppObject *pIVar9;
  VirtualInvokeData *pVVar10;
  World_Stats_AEntityStats_o *pWVar11;
  World_WorldStats_o *pWVar12;
  ushort uVar13;
  int iVar14;
  
  if (cRam0000000184bddba2 == '\0') {
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_get_Stats__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__IEvolutionAbility>_Clear__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__ERarity>_Clear__
                 );
    il2cpp_init_metadata(&Method_Helpers_Events_Event<PlayerCharacter>_Invoke__);
    il2cpp_init_metadata(&EvolutionHandler_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_IEvolutionAbility_TypeInfo);
    il2cpp_init_metadata(&
                  Method_Unity_VisualScripting_LinqUtility_AddRange<KeyValuePair<EEvolutionAbilityId__ERarity>>__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IEvolutionAbility>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IEvolutionAbility>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IEvolutionAbility>_get_Item__);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bddba2 = '\x01';
  }
  pSVar4 = this->_abilityRarityMappings;
  if (pSVar4 != (System_Collections_Generic_Dictionary_EEvolutionAbilityId__ERarity__o *)0x0) {
    System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar4,
               _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__ERarity>_Clear__);
    pSVar4 = this->_abilityRarityMappings;
    if (*(int *)&(EvolutionHandler_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(EvolutionHandler_TypeInfo);
    }
    Unity_VisualScripting_LinqUtility__AddRange<KeyValuePair<Int32Enum__int>>
              ((System_Collections_Generic_ICollection_T__o *)pSVar4,
               (System_Collections_Generic_IEnumerable_T__o *)
               EvolutionHandler_TypeInfo->static_fields->DEFAULT_ABILITY_MAPPINGS,
               _Method_Unity_VisualScripting_LinqUtility_AddRange<KeyValuePair<EEvolutionAbilityId__ERarity>>__
              );
    __this_00 = this->_abilityLevels;
    if (__this_00 !=
        (System_Collections_Generic_Dictionary_EEvolutionAbilityId__IEvolutionAbility__o *)0x0) {
      System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                 _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__IEvolutionAbility>_Clear__
                );
      pSVar8 = this->_abilitiesCache;
      if (pSVar8 != (System_Collections_Generic_List_IEvolutionAbility__o *)0x0) {
        length = (pSVar8->fields)._size;
        piVar1 = &(pSVar8->fields)._version;
        *piVar1 = *piVar1 + 1;
        (pSVar8->fields)._size = 0;
        if (0 < length) {
          System_Array__Clear((System_Array_o *)(pSVar8->fields)._items,0,length);
        }
        pSVar8 = this->_unlockedAbilities;
        iVar14 = 0;
        if (pSVar8 != (System_Collections_Generic_List_IEvolutionAbility__o *)0x0) {
          while (__this_01 = (System_Collections_Generic_List_object__o *)
                             this->_unlockedAbilities, iVar14 < (pSVar8->fields)._size) {
            if ((__this_01 == (System_Collections_Generic_List_object__o *)0x0) ||
               (pIVar9 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                   (__this_01,iVar14,
                                    _Method_System_Collections_Generic_List<IEvolutionAbility>_get_Item__
                                   ), pIVar9 == (Il2CppObject *)0x0)) goto code_r0x0001805c0f84;
            pIVar5 = pIVar9->klass;
            uVar3._0_1_ = (pIVar5->_2).rank;
            uVar3._1_1_ = (pIVar5->_2).minimumAlignment;
            if (uVar3 != 0) {
              pIVar6 = (pIVar5->_1).interfaceOffsets;
              uVar13 = 0;
              do {
                if (pIVar6[uVar13].interfaceType ==
                    (Il2CppClass *)World_Evolutions_IEvolutionAbility_TypeInfo) {
                  pVVar10 = pIVar5->vtable + (pIVar6[uVar13].offset + 8);
                  goto code_r0x0001805c0e48;
                }
                uVar13 = uVar13 + 1;
              } while (uVar13 < uVar3);
            }
            pVVar10 = (VirtualInvokeData *)
                      FUN_18044cf50(pIVar9,World_Evolutions_IEvolutionAbility_TypeInfo,8);
code_r0x0001805c0e48:
            (*pVVar10->methodPtr)(pIVar9,pVVar10->method);
            pSVar8 = this->_unlockedAbilities;
            iVar14 = iVar14 + 1;
            if (pSVar8 == (System_Collections_Generic_List_IEvolutionAbility__o *)0x0)
            goto code_r0x0001805c0f84;
          }
          if (__this_01 != (System_Collections_Generic_List_object__o *)0x0) {
            iVar14 = (__this_01->fields)._size;
            piVar1 = &(__this_01->fields)._version;
            *piVar1 = *piVar1 + 1;
            (__this_01->fields)._size = 0;
            if (0 < iVar14) {
              System_Array__Clear((System_Array_o *)(__this_01->fields)._items,0,iVar14);
            }
            __this_02 = this->_PlayerCharacter_k__BackingField;
            this->_NumEvolutionPointsInLevel_k__BackingField = 0;
            if (((__this_02 != (World_Characters_PlayerCharacter_o *)0x0) &&
                (pWVar11 = World_Characters_AStatCharacter<object>__get_Stats
                                     ((World_Characters_AStatCharacter_TStats__o *)__this_02,
                                      _Method_World_Characters_AStatCharacter<PlayerStats>_get_Stats__
                                     ), pWVar11 != (World_Stats_AEntityStats_o *)0x0)) &&
               (__this_03 = (pWVar11->fields).MaxHp,
               __this_03 != (World_Stats_StatValueTypes_HybridStatValue_o *)0x0)) {
              fVar2 = (__this_03->fields)._currentFlatValue;
              iVar14 = this->_EvolutionLevel_k__BackingField;
              pWVar12 = World_WorldStats__get_Instance();
              if (pWVar12 != (World_WorldStats_o *)0x0) {
                World_Stats_StatValueTypes_HybridStatValue__set_FlatValue
                          (__this_03,
                           fVar2 - (float)iVar14 *
                                   (pWVar12->fields)._MaxHpGainPerLevel_k__BackingField);
                this->_EvolutionLevel_k__BackingField = 0;
                if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
                  func_0x00018044fe60(World_WorldEvents_TypeInfo);
                }
                __this_04 = World_WorldEvents_TypeInfo->static_fields->PlayerEvolutionFinished;
                if (__this_04 != (Helpers_Events_Event_PlayerCharacter__o *)0x0) {
                  Helpers_Events_Event<object>__Invoke
                            ((Helpers_Events_Event_T0__o *)__this_04,
                             (Il2CppObject *)this->_PlayerCharacter_k__BackingField,
                             _Method_Helpers_Events_Event<PlayerCharacter>_Invoke__);
                }
                return;
              }
            }
          }
        }
      }
    }
  }
code_r0x0001805c0f84:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5bfb40


void EvolutionHandler__GenerateRandomCharacter
               (EvolutionHandler_o *__this,int32_t targetLevel,int32_t numBranchingEvolutions,
               System_Collections_Generic_List_EEvolutionAbilityId__o *tryForceEvolutions,
               System_Collections_Generic_HashSet_EEvolutionAbilityId__o *avoidEvolutions,
               MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_array *pSVar3;
  code *pcVar4;
  longlong lVar5;
  bool bVar6;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields evolutionApplyMode;
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *__this_00;
  int iVar7;
  int iVar8;
  int index;
  
  EvolutionHandler__ResetToDefaultState(__this);
  __this_00 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
              func_0x00018044fd60(System_Collections_Generic_List<EEvolutionApplyMode>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<EEvolutionApplyMode>__ctor__);
  index = 0;
  if (0 < numBranchingEvolutions) {
    iVar7 = index;
    if (__this_00 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
    goto code_r0x0001805bfd96;
    do {
      lVar5 = _Method_System_Collections_Generic_List<EEvolutionApplyMode>_Add__;
      piVar1 = &(__this_00->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar3 = (__this_00->fields)._items;
      if (pSVar3 == (System_Text_RegularExpressions_RegexCharClass_SingleRange_array *)0x0)
      goto code_r0x0001805bfd96;
      uVar2 = (__this_00->fields)._size;
      if (uVar2 < (uint)pSVar3->max_length) {
        (__this_00->fields)._size = uVar2 + 1;
        if ((uint)pSVar3->max_length <= uVar2) goto code_r0x0001805bfd9c;
        pSVar3->m_Items[(int)uVar2].fields.First = 2;
        pSVar3->m_Items[(int)uVar2].fields.Last = 0;
      }
      else {
        System_Collections_Generic_List<Int32Enum>__AddWithResize
                  ((System_Collections_Generic_List_uint__o *)__this_00,2,
                   *(MethodInfo_E79B40 **)(*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x70)
                  );
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < numBranchingEvolutions);
  }
  iVar7 = (targetLevel - this->_EvolutionLevel_k__BackingField) - numBranchingEvolutions;
  if (0 < iVar7) {
    iVar8 = index;
    if (__this_00 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
    goto code_r0x0001805bfd96;
    do {
      lVar5 = _Method_System_Collections_Generic_List<EEvolutionApplyMode>_Add__;
      piVar1 = &(__this_00->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar3 = (__this_00->fields)._items;
      if (pSVar3 == (System_Text_RegularExpressions_RegexCharClass_SingleRange_array *)0x0)
      goto code_r0x0001805bfd96;
      uVar2 = (__this_00->fields)._size;
      if (uVar2 < (uint)pSVar3->max_length) {
        (__this_00->fields)._size = uVar2 + 1;
        if ((uint)pSVar3->max_length <= uVar2) {
code_r0x0001805bfd9c:
          /*IndexOutOfRange*/ THROW();
          return;
        }
        pSVar3->m_Items[(int)uVar2].fields.First = 1;
        pSVar3->m_Items[(int)uVar2].fields.Last = 0;
      }
      else {
        System_Collections_Generic_List<Int32Enum>__AddWithResize
                  ((System_Collections_Generic_List_uint__o *)__this_00,1,
                   *(MethodInfo_E79B40 **)(*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x70)
                  );
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar7);
  }
  ListExtensions__Shuffle<Int32Enum>
            ((System_Collections_Generic_IList_T__o *)__this_00,
             _Method_ListExtensions_Shuffle<EEvolutionApplyMode>__);
  if (this->_EvolutionLevel_k__BackingField < targetLevel) {
    if (__this_00 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) {
code_r0x0001805bfd96:
      /*NullRef*/ THROW();
      return;
    }
    do {
      iVar7 = (__this_00->fields)._size;
      if (index < iVar7) {
        evolutionApplyMode =
             (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
             System_Collections_Generic_List<Color32>__get_Item
                       (__this_00,index,
                        _Method_System_Collections_Generic_List<EEvolutionApplyMode>_get_Item__);
      }
      else {
        evolutionApplyMode.First = 1;
        evolutionApplyMode.Last = 0;
      }
      bVar6 = EvolutionHandler__TryAddRandomLevel
                        (__this,(int32_t)evolutionApplyMode,tryForceEvolutions,avoidEvolutions);
    } while ((index < iVar7 || bVar6) &&
            (index = index + 1, this->_EvolutionLevel_k__BackingField < targetLevel));
  }
  return;
}


// RVA 0x5c0f90


bool EvolutionHandler__TryAddRandomLevel
               (EvolutionHandler_o *__this,int32_t evolutionApplyMode,
               System_Collections_Generic_List_EEvolutionAbilityId__o *forcedEvolutions,
               System_Collections_Generic_HashSet_EEvolutionAbilityId__o *avoidedEvolutions,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EEvolutionAbilityId__float__o *pSVar1;
  System_Collections_Generic_Dictionary_EEvolutionAbilityId__ERarity__o *__this_00;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o item;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields item_00;
  int32_t iVar5;
  int32_t iVar6;
  System_Collections_Generic_IEnumerable_TSource__o *source;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_01;
  World_Evolutions_EvolutionAbilitiesData_o *__this_02;
  Il2CppObject *arg0;
  System_String_o *message;
  int iVar7;
  float afStackX_10 [2];
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields aSStack_48 [2];
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *pWStack_40;
  World_Evolutions_EvolutionUpgradeData_Fields WStack_38;
  World_Evolutions_EvolutionUpgradeData_Fields WStack_28;
  
  if (cRam0000000184bddba4 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_EEvolutionAbilityId_TypeInfo);
    il2cpp_init_metadata(&Method_System_Linq_Enumerable_ToList<EEvolutionAbilityId>__);
    il2cpp_init_metadata(&World_Evolutions_EvolutionChoiceHelper_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Contains__);
    il2cpp_init_metadata(&
                  System_Collections_Generic_IReadOnlyDictionary<EEvolutionAbilityId__float>_TypeInfo
                 );
    il2cpp_init_metadata(&Method_ListExtensions_Shuffle<EEvolutionAbilityId>__);
    il2cpp_init_metadata(&ListExtensions_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EEvolutionAbilityId>_RemoveAt__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EEvolutionAbilityId>_Remove__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EEvolutionAbilityId>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EEvolutionAbilityId>_get_Item__);
    il2cpp_init_metadata(&Str_No_more_valid_evolutions_to_add);
    il2cpp_init_metadata(&Str_Could_not_find_Evolution_Ability_Information_for__0_);
    cRam0000000184bddba4 = '\x01';
  }
  pWStack_40 = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  afStackX_10[0] = 0.0;
  WStack_38.EvolutionAbilityId = 0;
  WStack_38.Rarity = 0;
  WStack_38.NumLevels = 0;
  pSVar1 = World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields->
           _weightedChancesOfEvolutionsAppearing;
  World_Evolutions_EvolutionChoiceHelper__ForceRecalculateWeightedChoices
            (evolutionApplyMode);
  if (pSVar1 != (System_Collections_Generic_Dictionary_EEvolutionAbilityId__float__o *)0x0) {
    source = (System_Collections_Generic_IEnumerable_TSource__o *)
             FUN_180003600(3,
                           System_Collections_Generic_IReadOnlyDictionary<EEvolutionAbilityId__float>_TypeInfo
                          );
    __this_01 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
                System_Linq_Enumerable__ToList<Int32Enum>
                          (source,_Method_System_Linq_Enumerable_ToList<EEvolutionAbilityId>__);
    if (__this_01 !=
        (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)0x0) {
      iVar7 = (__this_01->fields)._size;
      while (iVar7 = iVar7 + -1, -1 < iVar7) {
        item = System_Collections_Generic_List<Color32>__get_Item
                         ((System_Collections_Generic_List_RegexCharClass_SingleRange__o *)__this_01
                          ,iVar7,
                          _Method_System_Collections_Generic_List<EEvolutionAbilityId>_get_Item__);
        if (avoidedEvolutions == (System_Collections_Generic_HashSet_EEvolutionAbilityId__o *)0x0)
        goto code_r0x0001805c138a;
        bVar3 = System_Collections_Generic_HashSet<int>__Contains
                          ((System_Collections_Generic_HashSet_T__o *)avoidedEvolutions,
                           (int32_t)item.fields,
                           _Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Contains__
                          );
        if (bVar3) {
          System_Collections_Generic_List<DataPoint<int>>__RemoveAt
                    (__this_01,iVar7,
                     _Method_System_Collections_Generic_List<EEvolutionAbilityId>_RemoveAt__);
        }
      }
      if ((__this_01->fields)._size == 0) {
        UnityEngine_Debug__LogWarning(_Str_No_more_valid_evolutions_to_add);
        return false;
      }
      ListExtensions__Shuffle<Int32Enum>
                ((System_Collections_Generic_IList_T__o *)__this_01,
                 _Method_ListExtensions_Shuffle<EEvolutionAbilityId>__);
      iVar7 = 0;
      if (forcedEvolutions != (System_Collections_Generic_List_EEvolutionAbilityId__o *)0x0) {
        for (; iVar7 < (forcedEvolutions->fields)._size; iVar7 = iVar7 + 1) {
          item_00 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                    System_Collections_Generic_List<Color32>__get_Item
                              ((System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                               forcedEvolutions,iVar7,
                               _Method_System_Collections_Generic_List<EEvolutionAbilityId>_get_Item__
                              );
          bVar3 = System_Collections_Generic_List<Int32Enum>__Remove
                            ((System_Collections_Generic_List_T__o *)__this_01,(int32_t)item_00,
                             _Method_System_Collections_Generic_List<EEvolutionAbilityId>_Remove__);
          if (bVar3) goto code_r0x0001805c1203;
        }
        iVar5 = UnityEngine_Random__Range(0,(__this_01->fields)._size);
        item_00 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                  System_Collections_Generic_List<Color32>__get_Item
                            ((System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                             __this_01,iVar5,
                             _Method_System_Collections_Generic_List<EEvolutionAbilityId>_get_Item__
                            );
code_r0x0001805c1203:
        __this_02 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
        if (__this_02 != (World_Evolutions_EvolutionAbilitiesData_o *)0x0) {
          bVar3 = World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
                            (__this_02,(int32_t)item_00,&pWStack_40);
          if (!bVar3) {
            aSStack_48[0] = item_00;
            arg0 = (Il2CppObject *)
                   func_0x00018044ede0(World_Evolutions_EEvolutionAbilityId_TypeInfo,aSStack_48);
            message = System_String__Format
                                (_Str_Could_not_find_Evolution_Ability_Information_for__0_,arg0);
            UnityEngine_Debug__LogError((Il2CppObject *)message);
            return false;
          }
          if (DAT_184bddb99 == '\0') {
            il2cpp_init_metadata(&
                          Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__ERarity>_TryGetValue__
                         );
            DAT_184bddb99 = '\x01';
          }
          __this_00 = this->_abilityRarityMappings;
          if (__this_00 !=
              (System_Collections_Generic_Dictionary_EEvolutionAbilityId__ERarity__o *)0x0) {
            bVar3 = System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>__TryGetValue
                              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                               (int32_t)item_00,afStackX_10,
                               _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__ERarity>_TryGetValue__
                              );
            if (!bVar3) {
              if ((pWStack_40 == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0) ||
                 (iVar5 = World_Evolutions_EvolutionAbilityIdInformationEntry__get_MinRarity
                                    (pWStack_40),
                 pWStack_40 == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0))
              goto code_r0x0001805c138a;
              iVar6 = World_Evolutions_EvolutionAbilityIdInformationEntry__get_MaxRarity
                                (pWStack_40);
              afStackX_10[0] = (float)UnityEngine_Random__Range(iVar5,iVar6 + 1);
            }
            Helpers_FpsCaptureData___ctor
                      ((MoreMountains_Tools_MMGeometry_MMEdge_o *)&WStack_38,(int32_t)item_00,
                       (int32_t)afStackX_10[0],1);
            WStack_28.EvolutionAbilityId = WStack_38.EvolutionAbilityId;
            WStack_28.Rarity = WStack_38.Rarity;
            WStack_28.NumLevels = WStack_38.NumLevels;
            EvolutionHandler__ApplyEvolution
                      (__this,(World_Evolutions_EvolutionUpgradeData_o *)&WStack_28,true);
            return true;
          }
        }
      }
    }
  }
code_r0x0001805c138a:
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x5bfdb0


World_Evolutions_SaveableCreature_o *
EvolutionHandler__GenerateSavableCreature(EvolutionHandler_o *__this,MethodInfo *method)

{
  GameState_FactDB_o *factDB;
  code *pcVar1;
  int32_t runId;
  World_WorldStats_o *pWVar2;
  World_Evolutions_SaveableCreature_o *pWVar3;
  
  runId = General_RunIDTracker__get_RunIDLifetime();
  pWVar2 = World_WorldStats__get_Instance();
  if (pWVar2 != (World_WorldStats_o *)0x0) {
    factDB = (pWVar2->fields)._factDB;
    pWVar2 = World_WorldStats__get_Instance();
    if (pWVar2 != (World_WorldStats_o *)0x0) {
      pWVar3 = World_Evolutions_SaveableCreature__GenerateSavableCreature
                         (runId,factDB,(World_Evolutions_IEvolutionHandler_o *)__this,
                          (pWVar2->fields)._CurrentAffinityPoints_k__BackingField)
      ;
      return pWVar3;
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pWVar3 = (World_Evolutions_SaveableCreature_o *)(*pcVar1)();
  return pWVar3;
}


// RVA 0x5c0980


void EvolutionHandler__RecordCurrentCreatureInSaveData
               (EvolutionHandler_o *__this,MethodInfo *method)

{
  GameState_FactDB_o *factDB;
  SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *__this_00;
  code *pcVar1;
  int32_t runId;
  World_WorldStats_o *pWVar2;
  World_Evolutions_SaveableCreature_o *creature;
  SaveSystem_SaveManager_o *pSVar3;
  
  runId = General_RunIDTracker__get_RunIDLifetime();
  pWVar2 = World_WorldStats__get_Instance();
  if (pWVar2 != (World_WorldStats_o *)0x0) {
    factDB = (pWVar2->fields)._factDB;
    pWVar2 = World_WorldStats__get_Instance();
    if (pWVar2 != (World_WorldStats_o *)0x0) {
      creature = World_Evolutions_SaveableCreature__GenerateSavableCreature
                           (runId,factDB,(World_Evolutions_IEvolutionHandler_o *)__this,
                            (pWVar2->fields)._CurrentAffinityPoints_k__BackingField);
      pSVar3 = SaveSystem_SaveManager__get_Instance();
      if ((pSVar3 != (SaveSystem_SaveManager_o *)0x0) &&
         (__this_00 = (pSVar3->fields)._CurrentLastRunsCreatureCreationsSaveData_k__BackingField,
         __this_00 != (SaveSystem_LastRuns_CreatureCreationsSaveDataSnapshot_o *)0x0)) {
        SaveSystem_ACreatureCreationsSaveDataSnapshot__ForceAdd
                  ((SaveSystem_ACreatureCreationsSaveDataSnapshot_o *)__this_00,creature,true,true);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5c1ee0


void EvolutionHandler___ctor(EvolutionHandler_o *__this,MethodInfo *method)

{
  System_Collections_Generic_IEnumerable_KeyValuePair_TKey__TValue___o *collection;
  Helpers_Events_EventBinder_o *pHVar1;
  Helpers_Events_Event_T0__T1__T2__T3__o *__this_00;
  System_Collections_Generic_Dictionary_EEvolutionAbilityId__IEvolutionAbility__o *__this_01;
  System_Collections_Generic_List_IEvolutionAbility__o *pSVar2;
  System_Collections_Generic_Dictionary_EEvolutionAbilityId__ERarity__o *__this_02;
  
  if (cRam0000000184bddba6 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__IEvolutionAbility>__ctor__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__ERarity>__ctor__
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_Dictionary<EEvolutionAbilityId__IEvolutionAbility>_TypeInfo
                 );
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<EEvolutionAbilityId__ERarity>_TypeInfo);
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<EvolutionHandler__EEvolutionAbilityId__int>__ctor__);
    il2cpp_init_metadata(&Helpers_Events_Event<EvolutionHandler__EEvolutionAbilityId__int>_TypeInfo);
    il2cpp_init_metadata(&EvolutionHandler_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IEvolutionAbility>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<IEvolutionAbility>_TypeInfo);
    cRam0000000184bddba6 = '\x01';
  }
  pHVar1 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar1);
  this->_eventBinder = pHVar1;
  func_0x00018044ee10(&this->_eventBinder);
  pHVar1 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar1);
  this->_playerRunEndedBinder = pHVar1;
  func_0x00018044ee10(&this->_playerRunEndedBinder,pHVar1);
  __this_00 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
              func_0x00018044fd60(
                                 Helpers_Events_Event<EvolutionHandler__EEvolutionAbilityId__int>_TypeInfo
                                 );
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (__this_00,
             _Method_Helpers_Events_Event<EvolutionHandler__EEvolutionAbilityId__int>__ctor__);
  this->OnEvolutionAbilityGained =
       (Helpers_Events_Event_EvolutionHandler__EEvolutionAbilityId__int__o *)__this_00;
  func_0x00018044ee10(&this->OnEvolutionAbilityGained,__this_00);
  this->_MaxRarityAllowed_k__BackingField = 4;
  this->_ChosenGeneticLegendaryOnlyMultiplier_k__BackingField = 1.0;
  this->_IsAllowingRerolls_k__BackingField = true;
  this->_CanAddEvoPoints_k__BackingField = true;
  __this_01 = (System_Collections_Generic_Dictionary_EEvolutionAbilityId__IEvolutionAbility__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_Dictionary<EEvolutionAbilityId__IEvolutionAbility>_TypeInfo
                                 );
  System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
             _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__IEvolutionAbility>__ctor__
            );
  this->_abilityLevels = __this_01;
  func_0x00018044ee10(&this->_abilityLevels,__this_01);
  pSVar2 = (System_Collections_Generic_List_IEvolutionAbility__o *)
           func_0x00018044fd60(System_Collections_Generic_List<IEvolutionAbility>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar2,
             _Method_System_Collections_Generic_List<IEvolutionAbility>__ctor__);
  this->_abilitiesCache = pSVar2;
  func_0x00018044ee10(&this->_abilitiesCache,pSVar2);
  pSVar2 = (System_Collections_Generic_List_IEvolutionAbility__o *)
           func_0x00018044fd60(System_Collections_Generic_List<IEvolutionAbility>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar2,
             _Method_System_Collections_Generic_List<IEvolutionAbility>__ctor__);
  this->_unlockedAbilities = pSVar2;
  func_0x00018044ee10(&this->_unlockedAbilities,pSVar2);
  if (*(int *)&(EvolutionHandler_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(EvolutionHandler_TypeInfo);
  }
  collection = (System_Collections_Generic_IEnumerable_KeyValuePair_TKey__TValue___o *)
               EvolutionHandler_TypeInfo->static_fields->DEFAULT_ABILITY_MAPPINGS;
  __this_02 = (System_Collections_Generic_Dictionary_EEvolutionAbilityId__ERarity__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_Dictionary<EEvolutionAbilityId__ERarity>_TypeInfo
                                 );
  System_Collections_Generic_Dictionary<Int32Enum__Int32Enum>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_02,collection,
             _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__ERarity>__ctor__);
  this->_abilityRarityMappings = __this_02;
  func_0x00018044ee10(&this->_abilityRarityMappings,__this_02);
  this->super.AbilityPermitted = true;
  return;
}


// RVA 0x5c1e10


void EvolutionHandler___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  EvolutionHandler_StaticFields *pEVar3;
  code *pcVar4;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this;
  ulonglong uVar5;
  bool bVar6;
  
  if (cRam0000000184bddba7 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__ERarity>_Add__)
    ;
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__ERarity>__ctor__
                 );
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<EEvolutionAbilityId__ERarity>_TypeInfo);
    il2cpp_init_metadata(&EvolutionHandler_TypeInfo);
    cRam0000000184bddba7 = '\x01';
  }
  __this = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
           func_0x00018044fd60(
                              System_Collections_Generic_Dictionary<EEvolutionAbilityId__ERarity>_TypeInfo
                              );
  System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>___ctor
            (__this,
             _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__ERarity>__ctor__);
  if (__this == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  System_Collections_Generic_Dictionary<Int32Enum__Int32Enum>__Add
            (__this,100,0,
             _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__ERarity>_Add__);
  System_Collections_Generic_Dictionary<Int32Enum__Int32Enum>__Add
            (__this,400,0,
             _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__ERarity>_Add__);
  EvolutionHandler_TypeInfo->static_fields->DEFAULT_ABILITY_MAPPINGS =
       (System_Collections_Generic_IReadOnlyDictionary_EEvolutionAbilityId__ERarity__o *)__this;
  pEVar3 = EvolutionHandler_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)pEVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar2 == *puVar1;
      if (bVar6) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pEVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


