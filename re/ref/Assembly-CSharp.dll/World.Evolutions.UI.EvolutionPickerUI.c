// RVA 0x6660b0


bool World_Evolutions_UI_EvolutionPickerUI__get_HasRevealedAllCards
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,MethodInfo *method)

{
  return this->_numCardsStillToReveal < 1;
}


// RVA 0x666090


int32_t World_Evolutions_UI_EvolutionPickerUI__get_CurrentRerollCost
                  (TMPro_TMP_InputField_o *__this,MethodInfo *method)

{
  return this->m_CharacterLimit;
}


// RVA 0x666760


void World_Evolutions_UI_EvolutionPickerUI__set_CurrentRerollCost
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,int32_t value,MethodInfo *method)

{
  undefined4 uVar1;
  int iVar2;
  UnityEngine_UI_Button_o *pUVar3;
  World_UI_ButtonStateVisualModifier_o *pWVar4;
  TMPro_TextMeshProUGUI_o *__this_00;
  UnityEngine_UI_Image_array *pUVar5;
  UnityEngine_UI_Image_o *pUVar6;
  code *pcVar7;
  bool bVar8;
  byte bVar9;
  World_WorldStats_o *pWVar10;
  System_String_o *sourceText;
  longlong lVar11;
  undefined4 *puVar12;
  uint uVar13;
  MethodInfo *in_R9;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [32];
  
  if (cRam0000000184bde176 == '\0') {
    uStack_30 = &UNK_180666789;
    il2cpp_init_metadata(&StringExtensions_TypeInfo);
    cRam0000000184bde176 = '\x01';
  }
  __this_00 = this->_rerollCostTxt;
  this->__currentRerollCost = value;
  if (*(int *)&(StringExtensions_TypeInfo->_2).field_0x1c == 0) {
    uStack_30 = &UNK_1806667b2;
    func_0x00018044fe60();
  }
  uStack_30 = &UNK_1806667bb;
  sourceText = StringExtensions__ToStringFast(value);
  if (__this_00 == (TMPro_TextMeshProUGUI_o *)0x0) {
    uStack_30 = &UNK_1806667ec;
    /*NullRef*/ THROW();
    return;
  }
  uStack_30 = &UNK_1806667ce;
  TMPro_TMP_Text__SetText((TMPro_TMP_Text_o *)__this_00,sourceText,false,in_R9);
  if (cRam0000000184bde179 == '\0') {
    uStack_30 = &UNK_180662e12;
    il2cpp_init_metadata(&World_Evolutions_EvolutionChoiceHelper_TypeInfo);
    cRam0000000184bde179 = '\x01';
  }
  pUVar3 = this->_rerollButton;
  uStack_30 = &UNK_180662e2f;
  bVar8 = World_Evolutions_UI_EvolutionPickerUI__get_IsOddMutation(__this);
  if (bVar8) {
code_r0x000180662e89:
    bVar9 = false;
  }
  else {
    uStack_30 = &UNK_180662e3d;
    bVar8 = World_Evolutions_UI_EvolutionPickerUI__get_IsEvenOdds(__this);
    if (bVar8) goto code_r0x000180662e89;
    uStack_30 = &UNK_180662e4b;
    bVar8 = World_Evolutions_UI_EvolutionPickerUI__get_IsAllowingRerolls(__this);
    if (!bVar8) goto code_r0x000180662e89;
    iVar2 = this->__currentRerollCost;
    uStack_30 = &UNK_180662e5c;
    pWVar10 = World_WorldStats__get_Instance();
    if (pWVar10 == (World_WorldStats_o *)0x0) goto code_r0x000180662ec0;
    if ((pWVar10->fields).__currentNumMutagenPoints < iVar2) goto code_r0x000180662e89;
    if (*(int *)&(World_Evolutions_EvolutionChoiceHelper_TypeInfo->_2).field_0x1c == 0) {
      uStack_30 = &UNK_180662e7e;
      func_0x00018044fe60();
    }
    uStack_30 = &UNK_180662e85;
    bVar9 = FUN_1806566b0(0);
    bVar9 = bVar9 ^ 1;
  }
  if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
    uStack_30 = &UNK_180662e9e;
    UnityEngine_UI_Selectable__set_interactable
              ((UnityEngine_UI_Selectable_o *)pUVar3,(bool)bVar9);
    pWVar4 = this->_rerollButtonVisualModifier;
    if (pWVar4 != (World_UI_ButtonStateVisualModifier_o *)0x0) {
      pUVar3 = (pWVar4->fields)._button;
      bVar8 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
      if (bVar8) {
        return;
      }
      pUVar3 = (pWVar4->fields)._button;
      if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
        lVar11 = 0x30;
        if ((pUVar3->fields).super.m_Interactable == false) {
          lVar11 = 0x34;
        }
        uVar13 = 0;
        uVar1 = *(undefined4 *)((longlong)&pWVar4->klass + lVar11);
        pUVar5 = (pWVar4->fields)._imagesToAffectAlpha;
        while (pUVar5 != (UnityEngine_UI_Image_array *)0x0) {
          if ((int)pUVar5->max_length <= (int)uVar13) {
            return;
          }
          pUVar5 = (pWVar4->fields)._imagesToAffectAlpha;
          if (pUVar5 == (UnityEngine_UI_Image_array *)0x0) break;
          if ((uint)pUVar5->max_length <= uVar13) {
            /*IndexOutOfRange*/ THROW();
            return;
          }
          pUVar6 = pUVar5->m_Items[(int)uVar13];
          if (pUVar6 == (UnityEngine_UI_Image_o *)0x0) break;
          puVar12 = (undefined4 *)
                    (*(pUVar6->klass->vtable)._22_get_color.methodPtr)
                              (auStack_28,pUVar6,(pUVar6->klass->vtable)._22_get_color.method);
          uStack_38 = *puVar12;
          uStack_34 = puVar12[1];
          uStack_30 = (undefined *)CONCAT44(uVar1,puVar12[2]);
          (*(pUVar6->klass->vtable)._23_set_color.methodPtr)
                    (pUVar6,&uStack_38,(pUVar6->klass->vtable)._23_set_color.method);
          uVar13 = uVar13 + 1;
          pUVar5 = (pWVar4->fields)._imagesToAffectAlpha;
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
code_r0x000180662ec0:
  uStack_30 = &UNK_180662ec5;
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6660c0


bool World_Evolutions_UI_EvolutionPickerUI__get_IsAllowingRerolls
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  EvolutionHandler_o *pEVar2;
  code *pcVar3;
  undefined1 uVar4;
  
  pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if ((pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) &&
     (pEVar2 = (pWVar1->fields)._evolutionHandler, pEVar2 != (EvolutionHandler_o *)0x0)) {
    return (pEVar2->fields)._IsAllowingRerolls_k__BackingField;
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x666390


bool World_Evolutions_UI_EvolutionPickerUI__get_ShouldAllowSkipping
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,MethodInfo *method)

{
  RuntimeDataManager_StaticFields *pRVar1;
  code *pcVar2;
  undefined1 uVar3;
  uint32_t uVar4;
  longlong lVar5;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  if (cRam0000000184bde178 == '\0') {
    uStack_30 = &UNK_1806663a9;
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__);
    cRam0000000184bde178 = '\x01';
  }
  lVar5 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    uStack_30 = &UNK_1806663cc;
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    uStack_30 = &UNK_1806663e8;
    lVar5 = FUN_18044d630(lVar5);
  }
  if (**(longlong **)(lVar5 + 0xb8) != 0) {
    uStack_30 = (undefined *)0x0;
    uStack_18 = 0;
    uStack_28 = 0;
    uStack_20 = 0;
    pRVar1 = RuntimeDataManager_TypeInfo->static_fields;
    uStack_30._0_4_ = (pRVar1->_runData).fields.Genetic_1;
    uStack_30._4_1_ = (pRVar1->_runData).fields.Genetic_2.fields.hasValue;
    uStack_30._5_3_ = *(undefined3 *)&(pRVar1->_runData).fields.Genetic_2.fields.field_0x1;
    uStack_28 = *(undefined8 *)&(pRVar1->_runData).fields.Genetic_2.fields.value;
    uStack_20._0_4_ = (pRVar1->_runData).fields.Challenge;
    uStack_20._4_1_ = (pRVar1->_runData).fields.ShouldPlayTutorial;
    uStack_20._5_3_ = *(undefined3 *)&(pRVar1->_runData).fields.field_0x1d;
    uStack_18 = *(undefined8 *)&(pRVar1->_runData).fields.TutorialStepIndex;
    if ((pRVar1->_runData).fields.Genetic_1 == 8) {
      return true;
    }
    if ((char)*(undefined4 *)&(pRVar1->_runData).fields.Genetic_2.fields == '\0') {
      return false;
    }
    uVar4 = System_Nullable<EventToken>__get_Value
                      ((System_Nullable_uint__o)((longlong)&uStack_30 + 4),
                       _Method_System_Nullable<EGenetic>_get_Value__);
    return uVar4 == 8;
  }
  uStack_30 = &UNK_18066640d;
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x662df0


void World_Evolutions_UI_EvolutionPickerUI__RefreshRerollButtonState
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  int iVar2;
  UnityEngine_UI_Button_o *pUVar3;
  World_UI_ButtonStateVisualModifier_o *pWVar4;
  UnityEngine_UI_Image_array *pUVar5;
  UnityEngine_UI_Image_o *pUVar6;
  code *pcVar7;
  bool bVar8;
  byte bVar9;
  World_WorldStats_o *pWVar10;
  longlong lVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [32];
  
  if (cRam0000000184bde179 == '\0') {
    uStack_30 = &UNK_180662e12;
    il2cpp_init_metadata(&World_Evolutions_EvolutionChoiceHelper_TypeInfo);
    cRam0000000184bde179 = '\x01';
  }
  pUVar3 = this->_rerollButton;
  uStack_30 = &UNK_180662e2f;
  bVar8 = World_Evolutions_UI_EvolutionPickerUI__get_IsOddMutation(__this);
  if (bVar8) {
code_r0x000180662e89:
    bVar9 = false;
  }
  else {
    uStack_30 = &UNK_180662e3d;
    bVar8 = World_Evolutions_UI_EvolutionPickerUI__get_IsEvenOdds(__this);
    if (bVar8) goto code_r0x000180662e89;
    uStack_30 = &UNK_180662e4b;
    bVar8 = World_Evolutions_UI_EvolutionPickerUI__get_IsAllowingRerolls(__this);
    if (!bVar8) goto code_r0x000180662e89;
    iVar2 = this->__currentRerollCost;
    uStack_30 = &UNK_180662e5c;
    pWVar10 = World_WorldStats__get_Instance();
    if (pWVar10 == (World_WorldStats_o *)0x0) goto code_r0x000180662ec0;
    if ((pWVar10->fields).__currentNumMutagenPoints < iVar2) goto code_r0x000180662e89;
    if (*(int *)&(World_Evolutions_EvolutionChoiceHelper_TypeInfo->_2).field_0x1c == 0) {
      uStack_30 = &UNK_180662e7e;
      func_0x00018044fe60();
    }
    uStack_30 = &UNK_180662e85;
    bVar9 = FUN_1806566b0(0);
    bVar9 = bVar9 ^ 1;
  }
  if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
    uStack_30 = &UNK_180662e9e;
    UnityEngine_UI_Selectable__set_interactable
              ((UnityEngine_UI_Selectable_o *)pUVar3,(bool)bVar9);
    pWVar4 = this->_rerollButtonVisualModifier;
    if (pWVar4 != (World_UI_ButtonStateVisualModifier_o *)0x0) {
      pUVar3 = (pWVar4->fields)._button;
      bVar8 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
      if (bVar8) {
        return;
      }
      pUVar3 = (pWVar4->fields)._button;
      if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
        lVar11 = 0x30;
        if ((pUVar3->fields).super.m_Interactable == false) {
          lVar11 = 0x34;
        }
        uVar13 = 0;
        uVar1 = *(undefined4 *)((longlong)&pWVar4->klass + lVar11);
        pUVar5 = (pWVar4->fields)._imagesToAffectAlpha;
        while (pUVar5 != (UnityEngine_UI_Image_array *)0x0) {
          if ((int)pUVar5->max_length <= (int)uVar13) {
            return;
          }
          pUVar5 = (pWVar4->fields)._imagesToAffectAlpha;
          if (pUVar5 == (UnityEngine_UI_Image_array *)0x0) break;
          if ((uint)pUVar5->max_length <= uVar13) {
            /*IndexOutOfRange*/ THROW();
            return;
          }
          pUVar6 = pUVar5->m_Items[(int)uVar13];
          if (pUVar6 == (UnityEngine_UI_Image_o *)0x0) break;
          puVar12 = (undefined4 *)
                    (*(pUVar6->klass->vtable)._22_get_color.methodPtr)
                              (auStack_28,pUVar6,(pUVar6->klass->vtable)._22_get_color.method);
          uStack_38 = *puVar12;
          uStack_34 = puVar12[1];
          uStack_30 = (undefined *)CONCAT44(uVar1,puVar12[2]);
          (*(pUVar6->klass->vtable)._23_set_color.methodPtr)
                    (pUVar6,&uStack_38,(pUVar6->klass->vtable)._23_set_color.method);
          uVar13 = uVar13 + 1;
          pUVar5 = (pWVar4->fields)._imagesToAffectAlpha;
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
code_r0x000180662ec0:
  uStack_30 = &UNK_180662ec5;
  /*NullRef*/ THROW();
  return;
}


// RVA 0x666380


bool World_Evolutions_UI_EvolutionPickerUI__get_IsUpgradeButtonAvailable
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,MethodInfo *method)

{
  return this->_evolutionMode == 0;
}


// RVA 0x6660a0


int32_t World_Evolutions_UI_EvolutionPickerUI__get_CurrentUpgradeCost
                  (TMPro_TMP_Text_o *__this,MethodInfo *method)

{
  return *(int32_t *)&this->m_sizeStack.fields.itemStack;
}


// RVA 0x6667f0


void World_Evolutions_UI_EvolutionPickerUI__set_CurrentUpgradeCost
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,int32_t value,MethodInfo *method)

{
  TMPro_TextMeshProUGUI_o *__this_00;
  code *pcVar1;
  System_String_o *sourceText;
  MethodInfo *in_R9;
  
  if (this->_evolutionMode == 0) {
    __this_00 = this->_upgradeCostTxt;
    this->__currentUpgradeCost = value;
    sourceText = StringExtensions__ToStringFast(value);
    if (__this_00 == (TMPro_TextMeshProUGUI_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    TMPro_TMP_Text__SetText((TMPro_TMP_Text_o *)__this_00,sourceText,false,in_R9);
    World_Evolutions_UI_EvolutionPickerUI__RefreshUpgradeButtonState(__this);
  }
  return;
}


// RVA 0x666300


bool World_Evolutions_UI_EvolutionPickerUI__get_IsShowingSpecializationPickerUI
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,MethodInfo *method)

{
  World_Evolutions_Specializations_SpecializationPickerUI_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  UnityEngine_GameObject_o *__this_00;
  
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    bVar3 = UnityEngine_GameObject__get_activeInHierarchy(__this_00);
    if (!bVar3) {
      return bVar3;
    }
    pWVar1 = this->_specializationPickerUI;
    if (pWVar1 != (World_Evolutions_Specializations_SpecializationPickerUI_o *)0x0) {
      return (pWVar1->fields)._IsShowing_k__BackingField;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x65a610


void World_Evolutions_UI_EvolutionPickerUI__Awake
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  TMPro_TextMeshProUGUI_o *pTVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  bool bVar6;
  World_UI_ButtonStateVisualModifier_o *pWVar7;
  undefined8 *puVar8;
  undefined1 auStack_18 [16];
  
  pUVar1 = this->_rerollButton;
  if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
    pWVar7 = (World_UI_ButtonStateVisualModifier_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)pUVar1,
                        _Method_UnityEngine_Component_GetComponent<ButtonStateVisualModifier>__);
    this->_rerollButtonVisualModifier = pWVar7;
    func_0x00018044ee10(&this->_rerollButtonVisualModifier);
    pUVar1 = this->_upgradeButton;
    bVar6 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar6) {
      pUVar1 = this->_upgradeButton;
      if (pUVar1 == (UnityEngine_UI_Button_o *)0x0) goto code_r0x00018065a709;
      pWVar7 = (World_UI_ButtonStateVisualModifier_o *)
               UnityEngine_Component__GetComponent<object>
                         ((UnityEngine_Component_o *)pUVar1,
                          _Method_UnityEngine_Component_GetComponent<ButtonStateVisualModifier>__);
      this->_upgradeButtonVisualModifier = pWVar7;
      func_0x00018044ee10(&this->_upgradeButtonVisualModifier,pWVar7);
    }
    pTVar2 = this->_carcinisationLevelText;
    if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
      puVar8 = (undefined8 *)
               (*(pTVar2->klass->vtable)._22_get_color.methodPtr)
                         (auStack_18,pTVar2,(pTVar2->klass->vtable)._22_get_color.method);
      uVar4 = *puVar8;
      uVar5 = puVar8[1];
      this->_defaultCarcinisationTextColor.fields.r = (float)(int)uVar4;
      this->_defaultCarcinisationTextColor.fields.g =
           (float)(int)((ulonglong)uVar4 >> 0x20);
      this->_defaultCarcinisationTextColor.fields.b = (float)(int)uVar5;
      this->_defaultCarcinisationTextColor.fields.a =
           (float)(int)((ulonglong)uVar5 >> 0x20);
      return;
    }
  }
code_r0x00018065a709:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x662ed0


void World_Evolutions_UI_EvolutionPickerUI__RefreshUpgradeButtonState
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_EvolutionChoiceCardUI__o *pSVar1;
  UnityEngine_UI_Button_o *__this_00;
  World_UI_ButtonStateVisualModifier_o *pWVar2;
  code *pcVar3;
  bool bVar4;
  World_WorldStats_o *pWVar5;
  Il2CppObject *pIVar6;
  bool value;
  int iVar7;
  
  if (this->_evolutionMode != 0) {
    return;
  }
  bVar4 = World_Evolutions_UI_EvolutionPickerUI__get_IsOddMutation(__this);
  if (bVar4) {
code_r0x000180662f68:
    bVar4 = false;
  }
  else {
    iVar7 = this->__currentUpgradeCost;
    pWVar5 = World_WorldStats__get_Instance();
    if (pWVar5 == (World_WorldStats_o *)0x0) goto DAT_180663040;
    if (((pWVar5->fields).__currentNumMutagenPoints < iVar7) ||
       (this->_availableCards ==
        (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)0x0)) goto code_r0x000180662f68;
    bVar4 = 0 < ((this->_availableCards)->fields)._size;
  }
  iVar7 = 0;
  value = false;
  if (bVar4) {
    pSVar1 = this->_availableCards;
    while (pSVar1 != (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)0x0) {
      if ((pSVar1->fields)._size <= iVar7) goto code_r0x000180662fd8;
      pSVar1 = this->_availableCards;
      if ((pSVar1 == (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)0x0) ||
         (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar1,iVar7,
                              _Method_System_Collections_Generic_List<EvolutionChoiceCardUI>_get_Item__
                             ), pIVar6 == (Il2CppObject *)0x0)) break;
      if ((*(int *)&pIVar6[0xc].klass != 0) && (*(int *)((longlong)&pIVar6[0xc].klass + 4) < 3)) {
        value = true;
        goto code_r0x000180662fd8;
      }
      iVar7 = iVar7 + 1;
      pSVar1 = this->_availableCards;
    }
  }
  else {
code_r0x000180662fd8:
    __this_00 = this->_upgradeButton;
    if (__this_00 != (UnityEngine_UI_Button_o *)0x0) {
      UnityEngine_UI_Selectable__set_interactable
                ((UnityEngine_UI_Selectable_o *)__this_00,value);
      pWVar2 = this->_upgradeButtonVisualModifier;
      bVar4 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0);
      if (bVar4) {
        pWVar2 = this->_upgradeButtonVisualModifier;
        if (pWVar2 == (World_UI_ButtonStateVisualModifier_o *)0x0) goto DAT_180663040;
        World_UI_ButtonStateVisualModifier__OnEnable(pWVar2);
      }
      return;
    }
  }
DAT_180663040:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x664b20


void World_Evolutions_UI_EvolutionPickerUI__Start
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,MethodInfo *method)

{
  World_Evolutions_Specializations_SpecializationPickerUI_o *__this_00;
  Helpers_Events_EventBinder_o *pHVar1;
  UnityEngine_Component_c *pUVar2;
  void *pvVar3;
  UnityEngine_Animator_o *pUVar4;
  AK_Wwise_Event_o *pAVar5;
  World_UI_EvolutionPicker_DraggableGhostSlot_o *__this_01;
  UnityEngine_UI_Button_o *pUVar6;
  UnityEngine_InputSystem_UIDefaultInputActions_o *__this_02;
  General_ImageManipulators_GreyscaleMaterialController_o *pGVar7;
  UnityEngine_Canvas_o *__this_03;
  Helpers_Events_Event_o *__this_04;
  UnityEngine_Transform_o *__this_05;
  System_Collections_Generic_List_EvolutionChoiceCardUI__o *pSVar8;
  code *pcVar9;
  bool bVar10;
  char cVar11;
  UnityEngine_Component_o *__this_06;
  UnityEngine_GameObject_o *pUVar12;
  System_Object_array *collection;
  int index;
  
  __this_05 = this->_evolutionCardParent;
  if (__this_05 != (UnityEngine_Transform_o *)0x0) {
    pSVar8 = this->_availableCards;
    collection = UnityEngine_Component__GetComponentsInChildren<object>
                           ((UnityEngine_Component_o *)__this_05,
                            _Method_UnityEngine_Component_GetComponentsInChildren<EvolutionChoiceCardUI>__
                           );
    if (pSVar8 != (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)0x0) {
      System_Collections_Generic_List<object>__AddRange
                ((System_Collections_Generic_List_object__o *)pSVar8,
                 (System_Collections_Generic_IEnumerable_T__o *)collection,
                 _Method_System_Collections_Generic_List<EvolutionChoiceCardUI>_AddRange__);
      __this_00 = this->_specializationPickerUI;
      index = 0;
      if (__this_00 != (World_Evolutions_Specializations_SpecializationPickerUI_o *)0x0) {
        World_Evolutions_Specializations_SpecializationPickerUI__Hide(__this_00);
        pUVar12 = this->_regularEvolutionsRoot;
        if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar12,false);
          pUVar12 = this->_quickLevelUpsRoot;
          if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
            UnityEngine_GameObject__SetActive(pUVar12,false);
            UnityEngine_MonoBehaviour__StopAllCoroutines
                      ((UnityEngine_MonoBehaviour_o *)__this);
            pHVar1 = this->_cardClickedEventBinder;
            if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
              Helpers_Events_EventBinder__UnBind(pHVar1);
              pHVar1 = this->_additionalCardUiEventBinder;
              if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
                Helpers_Events_EventBinder__UnBind(pHVar1);
                pHVar1 = this->_generalEventBinder;
                if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
                  Helpers_Events_EventBinder__UnBind(pHVar1);
                  pHVar1 = this->_specializationPickerEventBinder;
                  if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
                    Helpers_Events_EventBinder__UnBind(pHVar1);
                    this->_currentPlayer = (World_Characters_PlayerCharacter_o *)0x0;
                    func_0x00018044ee10(&this->_currentPlayer,0);
                    this->_currentHoveredCardChoice =
                         (World_Evolutions_UI_EvolutionChoiceCardUI_o *)0x0;
                    func_0x00018044ee10(&this->_currentHoveredCardChoice,0);
                    pSVar8 = this->_availableCards;
                    this->_isShowingChangeLoadoutState = false;
                    while (pSVar8 != (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)0x0
                          ) {
                      if ((pSVar8->fields)._size <= index) {
                        pUVar4 = this->_upgradeAndRerollAnimator;
                        if (*(int *)&(World_Evolutions_UI_EvolutionPickerUI_TypeInfo->_2).field_0x1c
                            == 0) {
                          func_0x00018044fe60(World_Evolutions_UI_EvolutionPickerUI_TypeInfo);
                        }
                        if (pUVar4 == (UnityEngine_Animator_o *)0x0) break;
                        UnityEngine_Animator__SetBool
                                  (pUVar4,World_Evolutions_UI_EvolutionPickerUI_TypeInfo->
                                          static_fields->IS_SHOWING_ANIM_PARAM_HASH,false);
                        pUVar4 = this->_upgradeAndRerollAnimator;
                        if (pUVar4 == (UnityEngine_Animator_o *)0x0) break;
                        UnityEngine_Animator__Play
                                  (pUVar4,World_Evolutions_UI_EvolutionPickerUI_TypeInfo->
                                          static_fields->HIDDEN_ANIM_STATE_HASH);
                        pUVar12 = UnityEngine_Component__get_gameObject
                                            ((UnityEngine_Component_o *)__this);
                        if (pUVar12 == (UnityEngine_GameObject_o *)0x0) break;
                        bVar10 = UnityEngine_GameObject__get_activeSelf(pUVar12);
                        if (bVar10) {
                          pUVar12 = UnityEngine_Component__get_gameObject
                                              ((UnityEngine_Component_o *)__this);
                          if (pUVar12 == (UnityEngine_GameObject_o *)0x0) break;
                          UnityEngine_GameObject__SetActive(pUVar12,false);
                          pAVar5 = this->_onHideEvent;
                          if (pAVar5 == (AK_Wwise_Event_o *)0x0) break;
                          cVar11 = (*(pAVar5->klass->vtable)._8_IsValid.methodPtr)();
                          if (cVar11 != '\0') {
                            pAVar5 = this->_onHideEvent;
                            pUVar12 = UnityEngine_Component__get_gameObject
                                                ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0
                                                );
                            if (pAVar5 == (AK_Wwise_Event_o *)0x0) break;
                            AK_Wwise_Event__Post(pAVar5,pUVar12);
                          }
                        }
                        this->_lastValidGamepadEquippableAbilitySelected =
                             (World_UI_EvolutionPicker_AUnlockedSlot_o *)0x0;
                        func_0x00018044ee10(&this->
                                             _lastValidGamepadEquippableAbilitySelected);
                        this->_lastValidEquippableHudSlotHoveredOver =
                             (World_UI_AHudAbilityUI_o *)0x0;
                        func_0x00018044ee10(&this->_lastValidEquippableHudSlotHoveredOver
                                           );
                        __this_01 = this->_draggableGhostSlot;
                        if (__this_01 == (World_UI_EvolutionPicker_DraggableGhostSlot_o *)0x0)
                        break;
                        World_UI_EvolutionPicker_DraggableGhostSlot__Hide
                                  (__this_01);
                        World_Evolutions_UI_EvolutionPickerUI__SelectHudSlot
                                  (__this,(World_UI_AHudAbilityUI_o *)0x0);
                        pUVar6 = this->_skipEvolutionsButton;
                        if ((pUVar6 == (UnityEngine_UI_Button_o *)0x0) ||
                           (pUVar12 = UnityEngine_Component__get_gameObject
                                                ((UnityEngine_Component_o *)pUVar6,(MethodInfo *)0x0
                                                ), pUVar12 == (UnityEngine_GameObject_o *)0x0))
                        break;
                        UnityEngine_GameObject__SetActive(pUVar12,false);
                        pUVar6 = this->_skipSpecializationsButton;
                        if ((pUVar6 == (UnityEngine_UI_Button_o *)0x0) ||
                           (pUVar12 = UnityEngine_Component__get_gameObject
                                                ((UnityEngine_Component_o *)pUVar6,(MethodInfo *)0x0
                                                ), pUVar12 == (UnityEngine_GameObject_o *)0x0))
                        break;
                        UnityEngine_GameObject__SetActive(pUVar12,false);
                        if (this->_uiDefaultInputActions !=
                            (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
                          UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                                    ((UnityEngine_ParticleSystem_o *)
                                     this->_uiDefaultInputActions);
                          UnityEngine_InputSystem_UIDefaultInputActions_ChoiceSelectionPanelActions__Disable
                                    ((UnityEngine_InputSystem_UIDefaultInputActions_ChoiceSelectionPanelActions_o
                                      )&stack0x00000008);
                          __this_02 = this->_uiDefaultInputActions;
                          if (__this_02 == (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0)
                          break;
                          UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                                    ((UnityEngine_ParticleSystem_o *)__this_02);
                          UnityEngine_InputSystem_UIDefaultInputActions_ChoiceSelectionPanelActions__SetCallbacks
                                    ((UnityEngine_InputSystem_UIDefaultInputActions_ChoiceSelectionPanelActions_o
                                      )&stack0x00000008,
                                     (UnityEngine_InputSystem_UIDefaultInputActions_IChoiceSelectionPanelActions_o
                                      *)0x0);
                          this->_uiDefaultInputActions =
                               (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0;
                          func_0x00018044ee10(&this->_uiDefaultInputActions);
                        }
                        pGVar7 = this->_upgradeGreyscaleMaterialController;
                        if (pGVar7 != (General_ImageManipulators_GreyscaleMaterialController_o *)0x0
                           ) {
                          General_ImageManipulators_GreyscaleMaterialController__SetIsGreyScaleInstantly
                                    (pGVar7,false);
                          pGVar7 = this->_rerollsGreyscaleMaterialController;
                          if (pGVar7 != (General_ImageManipulators_GreyscaleMaterialController_o *)
                                        0x0) {
                            General_ImageManipulators_GreyscaleMaterialController__SetIsGreyScaleInstantly
                                      (pGVar7,false);
                            pGVar7 = this->_skipGreyscaleMaterialController;
                            if (pGVar7 != (General_ImageManipulators_GreyscaleMaterialController_o *
                                          )0x0) {
                              General_ImageManipulators_GreyscaleMaterialController__SetIsGreyScaleInstantly
                                        (pGVar7,false);
                              pUVar12 = this->_evolutionsPopup;
                              if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
                                UnityEngine_GameObject__get_activeInHierarchy
                                          (pUVar12);
                                pUVar12 = this->_evolutionsPopup;
                                if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
                                  UnityEngine_GameObject__SetActive(pUVar12,false)
                                  ;
                                  pUVar12 = this->_secondaryStatsPopup;
                                  if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
                                    UnityEngine_GameObject__get_activeInHierarchy
                                              (pUVar12);
                                    pUVar12 = this->_secondaryStatsPopup;
                                    if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
                                      UnityEngine_GameObject__SetActive
                                                (pUVar12,false);
                                      World_Evolutions_UI_EvolutionPickerUI__CleanupPoll
                                                (__this);
                                      if (*(int *)&(World_UI_ShortcutHint_TypeInfo->_2).field_0x1c
                                          == 0) {
                                        func_0x00018044fe60();
                                      }
                                      World_UI_ShortcutHint__set_IsAllowedToShowGlobally
                                                (true);
                                      __this_03 = this->_canvas;
                                      if (__this_03 != (UnityEngine_Canvas_o *)0x0) {
                                        UnityEngine_Behaviour__set_enabled
                                                  ((UnityEngine_Behaviour_o *)__this_03,false);
                                        World_Evolutions_UI_EvolutionPickerUI__SetAllowOpeningPauseMenu
                                                  (__this,true);
                                        if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c ==
                                            0) {
                                          func_0x00018044fe60(World_WorldEvents_TypeInfo);
                                        }
                                        __this_04 = World_WorldEvents_TypeInfo->static_fields->
                                                    EvolutionScreenClosed;
                                        if (__this_04 != (Helpers_Events_Event_o *)0x0) {
                                          Helpers_Events_Event__Invoke(__this_04);
                                        }
                                        return;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                        break;
                      }
                      pSVar8 = this->_availableCards;
                      if (((pSVar8 == (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)
                                      0x0) ||
                          (__this_06 = (UnityEngine_Component_o *)
                                       System_Collections_Generic_List<DataPoint<int>>__get_Item
                                                 ((System_Collections_Generic_List_object__o *)
                                                  pSVar8,index,
                                                  _Method_System_Collections_Generic_List<EvolutionChoiceCardUI>_get_Item__
                                                 ), __this_06 == (UnityEngine_Component_o *)0x0)) ||
                         (pUVar12 = UnityEngine_Component__get_gameObject
                                              (__this_06),
                         pUVar12 == (UnityEngine_GameObject_o *)0x0)) break;
                      bVar10 = UnityEngine_GameObject__get_activeSelf(pUVar12);
                      if (bVar10) {
                        pUVar2 = __this_06[4].klass;
                        if (pUVar2 == (UnityEngine_Component_c *)0x0) break;
                        pvVar3 = (pUVar2->_1).image;
                        (**(code **)((longlong)pvVar3 + 0x348))
                                  (pUVar2,*(undefined8 *)((longlong)pvVar3 + 0x350));
                        if (__this_06[4].klass == (UnityEngine_Component_c *)0x0) break;
                        (**(code **)((longlong)((__this_06[4].klass)->_1).image + 0x378))();
                        pUVar12 = UnityEngine_Component__get_gameObject(__this_06)
                        ;
                        if (pUVar12 == (UnityEngine_GameObject_o *)0x0) break;
                        UnityEngine_GameObject__SetActive(pUVar12,false);
                        *(undefined1 *)((longlong)&__this_06[1].fields.super.m_CachedPtr + 1) = 0;
                      }
                      index = index + 1;
                      pSVar8 = this->_availableCards;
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
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x65eff0


void World_Evolutions_UI_EvolutionPickerUI__OnDestroy
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *pHVar1;
  UnityEngine_InputSystem_UIDefaultInputActions_o *__this_00;
  code *pcVar2;
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_8;
  
  UStackX_8.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
  pHVar1 = this->_generalEventBinder;
  if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(pHVar1);
    pHVar1 = this->_additionalCardUiEventBinder;
    if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__UnBind(pHVar1);
      pHVar1 = this->_cardClickedEventBinder;
      if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__UnBind(pHVar1);
        pHVar1 = this->_specializationPickerEventBinder;
        if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
          Helpers_Events_EventBinder__UnBind(pHVar1);
          World_Evolutions_UI_EvolutionPickerUI__CleanupPoll(__this);
          if (this->_uiDefaultInputActions !=
              (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
            UStackX_8.m_ParticleSystem =
                 (UnityEngine_ParticleSystem_o *)
                 UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                           ((UnityEngine_ParticleSystem_o *)this->_uiDefaultInputActions);
            UnityEngine_InputSystem_UIDefaultInputActions_ChoiceSelectionPanelActions__Disable
                      ((UnityEngine_InputSystem_UIDefaultInputActions_ChoiceSelectionPanelActions_o)
                       &UStackX_8);
            __this_00 = this->_uiDefaultInputActions;
            if (__this_00 == (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0)
            goto code_r0x00018065f0d7;
            UStackX_8.m_ParticleSystem =
                 (UnityEngine_ParticleSystem_o *)
                 UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                           ((UnityEngine_ParticleSystem_o *)__this_00);
            UnityEngine_InputSystem_UIDefaultInputActions_ChoiceSelectionPanelActions__SetCallbacks
                      ((UnityEngine_InputSystem_UIDefaultInputActions_ChoiceSelectionPanelActions_o)
                       &UStackX_8,
                       (UnityEngine_InputSystem_UIDefaultInputActions_IChoiceSelectionPanelActions_o
                        *)0x0);
            this->_uiDefaultInputActions =
                 (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0;
            func_0x00018044ee10(&this->_uiDefaultInputActions,0);
          }
          return;
        }
      }
    }
  }
code_r0x00018065f0d7:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x664420


void World_Evolutions_UI_EvolutionPickerUI__ShowAsChosenEvolution
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,int32_t evolutionMode,
               World_Characters_PlayerCharacter_o *player,
               World_Evolutions_EvolutionUpgradeData_o *evolution,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  int32_t iVar3;
  World_Evolutions_EvolutionUpgradeData_array *pWVar4;
  code *pcVar5;
  int32_t iVar6;
  longlong lVar7;
  System_Collections_Generic_List_EvolutionUpgradeData__o *evolutions;
  UnityEngine_Rendering_ProbeBrickPool_BrickChunkAlloc_Fields UStack_38;
  
  evolutions = (System_Collections_Generic_List_EvolutionUpgradeData__o *)
               func_0x00018044fd60(System_Collections_Generic_List<EvolutionUpgradeData>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)evolutions,
             _Method_System_Collections_Generic_List<EvolutionUpgradeData>__ctor__);
  lVar7 = _Method_System_Collections_Generic_List<EvolutionUpgradeData>_Add__;
  if (evolutions != (System_Collections_Generic_List_EvolutionUpgradeData__o *)0x0) {
    piVar1 = &(evolutions->fields)._version;
    *piVar1 = *piVar1 + 1;
    pWVar4 = (evolutions->fields)._items;
    if (pWVar4 != (World_Evolutions_EvolutionUpgradeData_array *)0x0) {
      uVar2 = (evolutions->fields)._size;
      if (uVar2 < (uint)pWVar4->max_length) {
        (evolutions->fields)._size = uVar2 + 1;
        if ((uint)pWVar4->max_length <= uVar2) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        iVar6 = (evolution->fields).Rarity;
        iVar3 = (evolution->fields).NumLevels;
        pWVar4->m_Items[(int)uVar2].fields.EvolutionAbilityId =
             (evolution->fields).EvolutionAbilityId;
        pWVar4->m_Items[(int)uVar2].fields.Rarity = iVar6;
        pWVar4->m_Items[(int)uVar2].fields.NumLevels = iVar3;
      }
      else {
        UStack_38.z = (evolution->fields).NumLevels;
        UStack_38.x = (evolution->fields).EvolutionAbilityId;
        UStack_38.y = (evolution->fields).Rarity;
        System_Collections_Generic_List<KeyValuePair<RegionId__Int32Enum>>__AddWithResize
                  ((System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)evolutions,
                   (UnityEngine_Rendering_ProbeBrickPool_BrickChunkAlloc_o *)&UStack_38,
                   *(MethodInfo_DF1C50 **)(*(longlong *)(*(longlong *)(lVar7 + 0x20) + 0xc0) + 0x70)
                  );
      }
      this->_isForcingASingleEvolutionToAutoGain = true;
      this->_twitchControlModeAtStartOfShowing = 0;
      World_Evolutions_UI_EvolutionPickerUI__DoShow
                (__this,evolutionMode,player,evolutions,true);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x664840


void World_Evolutions_UI_EvolutionPickerUI__Show
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,int32_t evolutionMode,
               World_Characters_PlayerCharacter_o *player,
               System_Collections_Generic_List_EvolutionUpgradeData__o *evolutions,
               bool isLastEvolutions,MethodInfo *method)

{
  int32_t *piVar1;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *__this_00;
  UnityEngine_UI_Image_o *__this_01;
  System_Text_StringBuilder_o *pSVar2;
  MoreMountains_InventoryEngine_Inventory_o *pMVar3;
  TMPro_TextMeshProUGUI_o *pTVar4;
  UnityEngine_UI_Button_o *pUVar5;
  UnityEngine_Canvas_o *__this_02;
  AK_Wwise_Event_o *pAVar6;
  System_Collections_Generic_List_EEvolutionAbilityId__o *pSVar7;
  World_UI_EvolutionPicker_AffinityStatUI_array *pWVar8;
  World_UI_EvolutionPicker_AffinityStatUI_o *pWVar9;
  Helpers_Events_EventBinder_o *pHVar10;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar11;
  World_UI_EvolutionPicker_AbilityTooltipController_o *__this_03;
  World_UI_GenericTooltip_o *pWVar12;
  World_UI_CharacterScreen_CarcinisationMeterUI_o *__this_04;
  Helpers_Events_Event_AffinityPointsSnapshot__o *__this_05;
  Helpers_Events_Event_o *source;
  UnityEngine_InputSystem_UIDefaultInputActions_o *pUVar13;
  Helpers_Events_Event_IReadOnlyList_EvolutionUpgradeData___o *__this_06;
  code *pcVar14;
  bool bVar15;
  char cVar16;
  int extraout_EAX;
  int extraout_EAX_00;
  longlong lVar17;
  Il2CppObject *pIVar18;
  System_Type_o *arg0;
  System_String_o *pSVar19;
  World_WorldStats_o *pWVar20;
  World_Stats_PlayerStats_o *pWVar21;
  UnityEngine_GameObject_o *pUVar22;
  System_Action_T0__T1__T2__T3__o *pSVar23;
  World_WorldStats_o *pWVar24;
  System_Action_o *pSVar25;
  UnityEngine_Localization_LocalizedString_o *value;
  uint uVar26;
  int32_t iVar27;
  int iVar28;
  MethodInfo *method_00;
  float fVar29;
  float afStackX_8 [2];
  float afStackX_10 [6];
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStack_58;
  UnityEngine_Rendering_ProbeBrickPool_BrickChunkAlloc_o UStack_48;
  float fStack_3c;
  
  this->_isForcingASingleEvolutionToAutoGain = false;
  fVar29 = UnityEngine_Time__get_time();
  if (fVar29 < this->_timeLastActivatedLevelUp +
               this->_maxTimeBetweenLevelUpsToCount) {
    piVar1 = &this->_currentNumLevelsUpsInCurrentRun;
    *piVar1 = *piVar1 + 1;
  }
  this->_timeLastActivatedLevelUp = fVar29;
  if (cRam0000000184bde180 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<DayAndNightCycleManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<GameInput>_get_Instance__);
    il2cpp_init_metadata(&Method_World_Stats_StatValueTypes_AStatValue<int>_get_Value__);
    il2cpp_init_metadata(&System_Action<AffinityStatUI>_TypeInfo);
    il2cpp_init_metadata(&System_Action<AHudAbilityUI>_TypeInfo);
    il2cpp_init_metadata(&System_Action<AHudAbilityUI__PointerEventData>_TypeInfo);
    il2cpp_init_metadata(&System_Action<AUnlockedSlot__PointerEventData>_TypeInfo);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_EEvolutionAbilityId_TypeInfo);
    il2cpp_init_metadata(&General_ERarity_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<AHudAbilityUI__PointerEventData>__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<AHudAbilityUI>__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<AUnlockedSlot__PointerEventData>__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<AffinityStatUI>__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<int__int>__);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<IReadOnlyList<EvolutionUpgradeData>>_Invoke__);
    il2cpp_init_metadata(&Method_World_Evolutions_UI_EvolutionPickerUI_ClosePopups__);
    il2cpp_init_metadata(&Method_World_Evolutions_UI_EvolutionPickerUI_OnAffinityStatUiFinishHover__);
    il2cpp_init_metadata(&Method_World_Evolutions_UI_EvolutionPickerUI_OnAffinityStatUiStartHover__);
    il2cpp_init_metadata(&Method_World_Evolutions_UI_EvolutionPickerUI_OnAttackHudAbilityClicked__);
    il2cpp_init_metadata(&Method_World_Evolutions_UI_EvolutionPickerUI_OnClick_UnlockedSlot__);
    il2cpp_init_metadata(&Method_World_Evolutions_UI_EvolutionPickerUI_OnDashHudAbilityClicked__);
    il2cpp_init_metadata(&Method_World_Evolutions_UI_EvolutionPickerUI_OnDragAndDroppedHudAbilitySlot__);
    il2cpp_init_metadata(&Method_World_Evolutions_UI_EvolutionPickerUI_OnDrag_UnlockedSlot__);
    il2cpp_init_metadata(&Method_World_Evolutions_UI_EvolutionPickerUI_OnEndDrag_UnlockedSlot__);
    il2cpp_init_metadata(&Method_World_Evolutions_UI_EvolutionPickerUI_OnNumMutagenPointsAvailableChanged__
                 );
    il2cpp_init_metadata(&Method_World_Evolutions_UI_EvolutionPickerUI_OnPointerEnteredHudAbilitySlot__);
    il2cpp_init_metadata(&Method_World_Evolutions_UI_EvolutionPickerUI_OnPointerExitedHudAbilitySlot__);
    il2cpp_init_metadata(&Method_World_Evolutions_UI_EvolutionPickerUI_OnStartDrag_UnlockedSlot__);
    il2cpp_init_metadata(&World_Evolutions_UI_EvolutionPickerUI_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EEvolutionAbilityId>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EvolutionUpgradeData>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EvolutionUpgradeData>_get_Item__);
    il2cpp_init_metadata(&World_UI_ShortcutHint_TypeInfo);
    il2cpp_init_metadata(&StringExtensions_TypeInfo);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    il2cpp_init_metadata(&Str___);
    il2cpp_init_metadata(&Str___0___Showing_Evolution_Picker_screen__Choices___1_);
    cRam0000000184bde180 = '\x01';
  }
  iVar28 = 0;
  this->_evolutionMode = evolutionMode;
  UStack_58.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
  this->_evolutionPickerType = (evolutionMode == 1) + 1;
  bVar15 = World_Evolutions_UI_EvolutionPickerUI__get_IsOddMutation(__this);
  if ((bVar15) ||
     ((bVar15 = World_Evolutions_UI_EvolutionPickerUI__get_IsEvenOdds(__this),
      bVar15 && (evolutionMode != 1)))) {
    value = this->_oddMutationsTitleLocKey;
  }
  else {
    lVar17 = 0x58;
    if (evolutionMode == 1) {
      lVar17 = 0x60;
    }
    value = *(UnityEngine_Localization_LocalizedString_o **)((longlong)&__this->klass + lVar17);
  }
  __this_00 = this->_titleLocKeyHandler;
  if (__this_00 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
  goto code_r0x00018065cb4f;
  UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
            (__this_00,value);
  __this_01 = this->_daytimeBackground;
  lVar17 = *(longlong *)
            (_Method_AMonoBehaviourSingleton<DayAndNightCycleManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar17 + 0x135) & 1) == 0) {
    lVar17 = FUN_18044d630(lVar17);
  }
  lVar17 = *(longlong *)(*(longlong *)(lVar17 + 0xc0) + 0x10);
  if ((*(byte *)(lVar17 + 0x135) & 1) == 0) {
    lVar17 = FUN_18044d630(lVar17);
  }
  if (((World_TimeManagement_DayAndNightCycleManager_o *)**(undefined8 **)(lVar17 + 0xb8) ==
       (World_TimeManagement_DayAndNightCycleManager_o *)0x0) ||
     (bVar15 = World_TimeManagement_DayAndNightCycleManager__get_IsDaytime
                         ((World_TimeManagement_DayAndNightCycleManager_o *)
                          **(undefined8 **)(lVar17 + 0xb8)),
     __this_01 == (UnityEngine_UI_Image_o *)0x0)) goto code_r0x00018065cb4f;
  UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this_01,bVar15);
  if (*(int *)&(World_Evolutions_UI_EvolutionPickerUI_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Evolutions_UI_EvolutionPickerUI_TypeInfo);
  }
  pSVar2 = World_Evolutions_UI_EvolutionPickerUI_TypeInfo->static_fields->_reusableInfoStringBuilder
  ;
  if ((pSVar2 == (System_Text_StringBuilder_o *)0x0) ||
     (System_Text_StringBuilder__Clear(pSVar2),
     evolutions == (System_Collections_Generic_List_EvolutionUpgradeData__o *)0x0))
  goto code_r0x00018065cb4f;
  for (; iVar28 < (evolutions->fields)._size; iVar28 = iVar28 + 1) {
    if (iVar28 != 0) {
      if (*(int *)&(World_Evolutions_UI_EvolutionPickerUI_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_Evolutions_UI_EvolutionPickerUI_TypeInfo);
      }
      pSVar2 = World_Evolutions_UI_EvolutionPickerUI_TypeInfo->static_fields->
               _reusableInfoStringBuilder;
      if (pSVar2 == (System_Text_StringBuilder_o *)0x0) goto code_r0x00018065cb4f;
      System_Text_StringBuilder__Append(pSVar2,_Str___);
    }
    System_Collections_Generic_List<KeyValuePair<RegionId__Int32Enum>>__get_Item
              (&UStack_48,
               (System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)evolutions,
               iVar28,_Method_System_Collections_Generic_List<EvolutionUpgradeData>_get_Item__);
    iVar27 = UStack_48.fields.y;
    if (*(int *)&(World_Evolutions_UI_EvolutionPickerUI_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_Evolutions_UI_EvolutionPickerUI_TypeInfo);
    }
    pSVar2 = World_Evolutions_UI_EvolutionPickerUI_TypeInfo->static_fields->
             _reusableInfoStringBuilder;
    afStackX_10[0] = (float)iVar27;
    pIVar18 = (Il2CppObject *)func_0x00018044ede0(General_ERarity_TypeInfo,afStackX_10);
    if (pSVar2 == (System_Text_StringBuilder_o *)0x0) {
code_r0x00018065cb49:
      /*NullRef*/ THROW();
      return;
    }
    System_Text_StringBuilder__Append(pSVar2,pIVar18);
    iVar27 = UStack_48.fields.x;
    pSVar2 = World_Evolutions_UI_EvolutionPickerUI_TypeInfo->static_fields->
             _reusableInfoStringBuilder;
    if (pSVar2 == (System_Text_StringBuilder_o *)0x0) goto code_r0x00018065cb49;
    System_Text_StringBuilder__Append(pSVar2,0x20);
    pSVar2 = World_Evolutions_UI_EvolutionPickerUI_TypeInfo->static_fields->
             _reusableInfoStringBuilder;
    afStackX_8[0] = (float)iVar27;
    pIVar18 = (Il2CppObject *)
              func_0x00018044ede0(World_Evolutions_EEvolutionAbilityId_TypeInfo,afStackX_8);
    if (pSVar2 == (System_Text_StringBuilder_o *)0x0) goto code_r0x00018065cb49;
    System_Text_StringBuilder__Append(pSVar2,pIVar18);
  }
  arg0 = System_Object__GetType((Il2CppObject *)__this);
  if (*(int *)&(World_Evolutions_UI_EvolutionPickerUI_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Evolutions_UI_EvolutionPickerUI_TypeInfo);
  }
  method_00 = (MethodInfo *)0x0;
  pSVar19 = System_String__Format
                      (_Str___0___Showing_Evolution_Picker_screen__Choices___1_,(Il2CppObject *)arg0
                       ,(Il2CppObject *)
                        World_Evolutions_UI_EvolutionPickerUI_TypeInfo->static_fields->
                        _reusableInfoStringBuilder);
  UnityEngine_Debug__Log((Il2CppObject *)pSVar19);
  this->_currentAffectedPlayerCharacter = player;
  func_0x00018044ee10(&this->_currentAffectedPlayerCharacter,player);
  fVar29 = UnityEngine_Time__get_realtimeSinceStartup();
  this->_timeWhenScreenWasShown = fVar29;
  this->_isShowingChangeLoadoutState = false;
  this->_cachedEvolutionUpgradesToChooseFrom = evolutions;
  func_0x00018044ee10(&this->_cachedEvolutionUpgradesToChooseFrom,evolutions);
  uVar26 = 0;
  iVar27 = 0;
  this->_chosenCard = (World_Evolutions_UI_EvolutionChoiceCardUI_o *)0x0;
  func_0x00018044ee10(&this->_chosenCard,0);
  pWVar20 = World_WorldStats__get_Instance();
  pWVar21 = World_Stats_PlayerStats__get_Instance();
  if (((pWVar21 == (World_Stats_PlayerStats_o *)0x0) ||
      (pMVar3 = (MoreMountains_InventoryEngine_Inventory_o *)
                (pWVar21->fields).RerollEvolutionDiscount,
      pMVar3 == (MoreMountains_InventoryEngine_Inventory_o *)0x0)) ||
     (World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (pMVar3,_Method_World_Stats_StatValueTypes_AStatValue<int>_get_Value__),
     pWVar20 == (World_WorldStats_o *)0x0)) goto code_r0x00018065cb4f;
  if (evolutionMode == 0) {
    iVar28 = (pWVar20->fields).RerollInitialCost - extraout_EAX;
    if (iVar28 < 1) {
      iVar28 = iVar27;
    }
    pTVar4 = this->_rerollCostTxt;
    this->__currentRerollCost = iVar28;
    pSVar19 = StringExtensions__ToStringFast(iVar28);
    if (pTVar4 == (TMPro_TextMeshProUGUI_o *)0x0) goto code_r0x00018065cb4f;
    TMPro_TMP_Text__SetText((TMPro_TMP_Text_o *)pTVar4,pSVar19,false,method_00);
    World_Evolutions_UI_EvolutionPickerUI__RefreshRerollButtonState(__this);
    pWVar21 = World_Stats_PlayerStats__get_Instance();
    if ((pWVar21 == (World_Stats_PlayerStats_o *)0x0) ||
       (pMVar3 = (MoreMountains_InventoryEngine_Inventory_o *)
                 (pWVar21->fields).UpgradeEvolutionDiscount,
       pMVar3 == (MoreMountains_InventoryEngine_Inventory_o *)0x0)) goto code_r0x00018065cb4f;
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (pMVar3,_Method_World_Stats_StatValueTypes_AStatValue<int>_get_Value__);
    iVar28 = (pWVar20->fields).UpgradeInitialCost - extraout_EAX_00;
    if (iVar28 < 1) {
      iVar28 = iVar27;
    }
    if (this->_evolutionMode == 0) {
      pTVar4 = this->_upgradeCostTxt;
      this->__currentUpgradeCost = iVar28;
      pSVar19 = StringExtensions__ToStringFast(iVar28);
      goto joined_r0x00018065c088;
    }
  }
  else {
    iVar28 = (pWVar20->fields).RerollBranchingInitialCost - extraout_EAX;
    if (iVar28 < 1) {
      iVar28 = iVar27;
    }
    pTVar4 = this->_rerollCostTxt;
    this->__currentRerollCost = iVar28;
    pSVar19 = StringExtensions__ToStringFast(iVar28);
    if (pTVar4 == (TMPro_TextMeshProUGUI_o *)0x0) goto code_r0x00018065cb4f;
    TMPro_TMP_Text__SetText((TMPro_TMP_Text_o *)pTVar4,pSVar19,false,method_00);
    World_Evolutions_UI_EvolutionPickerUI__RefreshRerollButtonState(__this);
    if (this->_evolutionMode == 0) {
      pTVar4 = this->_upgradeCostTxt;
      this->__currentUpgradeCost = 0;
      pSVar19 = StringExtensions__ToStringFast(0);
joined_r0x00018065c088:
      if (pTVar4 == (TMPro_TextMeshProUGUI_o *)0x0) goto code_r0x00018065cb4f;
      TMPro_TMP_Text__SetText((TMPro_TMP_Text_o *)pTVar4,pSVar19,false,method_00);
      World_Evolutions_UI_EvolutionPickerUI__RefreshUpgradeButtonState(__this);
    }
  }
  this->_numberOfRerolls = 0;
  this->_numberOfUpgrades = 0;
  World_Evolutions_UI_EvolutionPickerUI__Hide(__this);
  World_UI_ShortcutHint__set_IsAllowedToShowGlobally(false);
  World_Evolutions_UI_EvolutionPickerUI__SetAllowOpeningPauseMenu(__this,false);
  this->_currentPlayer = player;
  func_0x00018044ee10(&this->_currentPlayer,player);
  pUVar22 = this->_regularEvolutionsRoot;
  if (pUVar22 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(pUVar22,true);
    pUVar5 = this->_rerollButton;
    if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0) &&
       (pUVar22 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pUVar5),
       pUVar22 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar22,!isLastEvolutions);
      pUVar5 = this->_upgradeButton;
      if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0) &&
         (pUVar22 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pUVar5),
         pUVar22 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive
                  (pUVar22,this->_evolutionMode == 0);
        pUVar22 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this);
        if (pUVar22 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar22,true);
          __this_02 = this->_canvas;
          if (__this_02 != (UnityEngine_Canvas_o *)0x0) {
            UnityEngine_Behaviour__set_enabled
                      ((UnityEngine_Behaviour_o *)__this_02,true);
            pAVar6 = this->_onShowEvent;
            if (pAVar6 != (AK_Wwise_Event_o *)0x0) {
              cVar16 = (*(pAVar6->klass->vtable)._8_IsValid.methodPtr)();
              if (cVar16 != '\0') {
                pAVar6 = this->_onShowEvent;
                pUVar22 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)__this);
                if (pAVar6 == (AK_Wwise_Event_o *)0x0) goto code_r0x00018065cb4f;
                AK_Wwise_Event__Post(pAVar6,pUVar22);
              }
              pSVar7 = this->_evolutionsAlreadyRolled;
              if (pSVar7 != (System_Collections_Generic_List_EEvolutionAbilityId__o *)0x0) {
                piVar1 = &(pSVar7->fields)._version;
                *piVar1 = *piVar1 + 1;
                (pSVar7->fields)._size = 0;
                World_Evolutions_UI_EvolutionPickerUI__CreateEvolutionChoiceCards
                          (__this,evolutions,-1);
                pWVar8 = this->_affinityStatUis;
                while (pWVar8 != (World_UI_EvolutionPicker_AffinityStatUI_array *)0x0) {
                  if ((int)pWVar8->max_length <= (int)uVar26) {
                    World_Evolutions_UI_EvolutionPickerUI__SetupAttackSlots
                              (__this);
                    World_Evolutions_UI_EvolutionPickerUI__SetupDashSlots(__this);
                    World_Evolutions_UI_EvolutionPickerUI__set_CurrentAttackOrDashPanelState
                              (__this,0);
                    this->_currentHoveredCardChoice =
                         (World_Evolutions_UI_EvolutionChoiceCardUI_o *)0x0;
                    func_0x00018044ee10(&this->_currentHoveredCardChoice);
                    __this_03 = this->_abilityTooltipController;
                    if (__this_03 == (World_UI_EvolutionPicker_AbilityTooltipController_o *)0x0)
                    break;
                    World_UI_EvolutionPicker_AbilityTooltipController__HideAllTooltips
                              (__this_03);
                    pWVar12 = this->_affinityStatUiTooltip;
                    if (pWVar12 == (World_UI_GenericTooltip_o *)0x0) break;
                    (*(pWVar12->klass->vtable)._12_Hide.methodPtr)
                              (pWVar12,(pWVar12->klass->vtable)._12_Hide.method);
                    pWVar12 = this->_specializationAbilityUiTooltip;
                    if (pWVar12 == (World_UI_GenericTooltip_o *)0x0) break;
                    (*(pWVar12->klass->vtable)._12_Hide.methodPtr)();
                    pWVar24 = World_WorldStats__get_Instance();
                    if (pWVar24 == (World_WorldStats_o *)0x0) break;
                    iVar27 = (pWVar24->fields).__carcinisationLevel;
                    pTVar4 = this->_carcinisationLevelText;
                    pSVar19 = StringExtensions__ToStringFast(iVar27);
                    if (pTVar4 == (TMPro_TextMeshProUGUI_o *)0x0) break;
                    (*(pTVar4->klass->vtable)._66_set_text.methodPtr)
                              (pTVar4,pSVar19,(pTVar4->klass->vtable)._66_set_text.method);
                    pTVar4 = this->_carcinisationLevelText;
                    if (pTVar4 == (TMPro_TextMeshProUGUI_o *)0x0) break;
                    UStack_48.fields.x =
                         (int32_t)this->_defaultCarcinisationTextColor.fields.r;
                    UStack_48.fields.y =
                         (int32_t)this->_defaultCarcinisationTextColor.fields.g;
                    UStack_48.fields.z =
                         (int32_t)this->_defaultCarcinisationTextColor.fields.b;
                    fStack_3c = this->_defaultCarcinisationTextColor.fields.a;
                    (*(pTVar4->klass->vtable)._23_set_color.methodPtr)(pTVar4,&UStack_48);
                    __this_04 = this->_carcinisationMeterUI;
                    if (__this_04 == (World_UI_CharacterScreen_CarcinisationMeterUI_o *)0x0) break;
                    World_UI_CharacterScreen_CarcinisationMeterUI__RefreshSimulatedFutureVisuals
                              (__this_04,iVar27);
                    if (this->_isShowingChangeLoadoutState == false) {
                      __this_05 = World_WorldEvents_TypeInfo->static_fields->
                                  FuturePotentialAffinityPointsUpdated;
                      if (__this_05 != (Helpers_Events_Event_AffinityPointsSnapshot__o *)0x0) {
                        Helpers_Events_Event<object>__Invoke
                                  ((Helpers_Events_Event_T0__o *)__this_05,(Il2CppObject *)0x0,
                                   _Method_Helpers_Events_Event<AffinityPointsSnapshot>_Invoke__);
                      }
                    }
                    pHVar10 = this->_generalEventBinder;
                    pHVar11 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                              World_WorldEvents_TypeInfo->static_fields->
                              NumMutagenPointsAvailableChanged;
                    pSVar25 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
                    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
                    if (pHVar10 == (Helpers_Events_EventBinder_o *)0x0) break;
                    Helpers_Events_EventBinder__Bind<int>
                              (pHVar10,pHVar11,pSVar25,false,1000,
                               _Method_Helpers_Events_EventBinder_Bind<int__int>__);
                    pHVar10 = this->_generalEventBinder;
                    pHVar11 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                              World_WorldEvents_TypeInfo->static_fields->AttackHudAbilityClicked;
                    pSVar23 = (System_Action_T0__T1__T2__T3__o *)
                              func_0x00018044fd60(System_Action<AHudAbilityUI>_TypeInfo);
                    System_Action<object>___ctor();
                    if (pHVar10 == (Helpers_Events_EventBinder_o *)0x0) break;
                    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                              (pHVar10,pHVar11,pSVar23,false,1000,
                               _Method_Helpers_Events_EventBinder_Bind<AHudAbilityUI>__);
                    pHVar10 = this->_generalEventBinder;
                    pHVar11 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                              World_WorldEvents_TypeInfo->static_fields->DashHudAbilityClicked;
                    pSVar23 = (System_Action_T0__T1__T2__T3__o *)
                              func_0x00018044fd60(System_Action<AHudAbilityUI>_TypeInfo);
                    System_Action<object>___ctor();
                    if (pHVar10 == (Helpers_Events_EventBinder_o *)0x0) break;
                    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                              (pHVar10,pHVar11,pSVar23,false,1000,
                               _Method_Helpers_Events_EventBinder_Bind<AHudAbilityUI>__);
                    pHVar10 = this->_generalEventBinder;
                    pHVar11 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                              World_WorldEvents_TypeInfo->static_fields->
                              OnBeginDragUnlockedSlotEvent;
                    pSVar23 = (System_Action_T0__T1__T2__T3__o *)
                              func_0x00018044fd60(
                                                 System_Action<AUnlockedSlot__PointerEventData>_TypeInfo
                                                 );
                    System_Action<object__long>___ctor();
                    if (pHVar10 == (Helpers_Events_EventBinder_o *)0x0) break;
                    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                              (pHVar10,pHVar11,pSVar23,false,1000,
                               _Method_Helpers_Events_EventBinder_Bind<AUnlockedSlot__PointerEventData>__
                              );
                    pHVar10 = this->_generalEventBinder;
                    pHVar11 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                              World_WorldEvents_TypeInfo->static_fields->OnDragUnlockedSlotEvent;
                    pSVar23 = (System_Action_T0__T1__T2__T3__o *)
                              func_0x00018044fd60(
                                                 System_Action<AUnlockedSlot__PointerEventData>_TypeInfo
                                                 );
                    System_Action<object__long>___ctor();
                    if (pHVar10 == (Helpers_Events_EventBinder_o *)0x0) break;
                    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                              (pHVar10,pHVar11,pSVar23,false,1000,
                               _Method_Helpers_Events_EventBinder_Bind<AUnlockedSlot__PointerEventData>__
                              );
                    pHVar10 = this->_generalEventBinder;
                    pHVar11 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                              World_WorldEvents_TypeInfo->static_fields->OnEndDragUnlockedSlotEvent;
                    pSVar23 = (System_Action_T0__T1__T2__T3__o *)
                              func_0x00018044fd60(
                                                 System_Action<AUnlockedSlot__PointerEventData>_TypeInfo
                                                 );
                    System_Action<object__long>___ctor();
                    if (pHVar10 == (Helpers_Events_EventBinder_o *)0x0) break;
                    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                              (pHVar10,pHVar11,pSVar23,false,1000,
                               _Method_Helpers_Events_EventBinder_Bind<AUnlockedSlot__PointerEventData>__
                              );
                    pHVar10 = this->_generalEventBinder;
                    pHVar11 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                              World_WorldEvents_TypeInfo->static_fields->OnClickedUnlockedSlotEvent;
                    pSVar23 = (System_Action_T0__T1__T2__T3__o *)
                              func_0x00018044fd60(
                                                 System_Action<AUnlockedSlot__PointerEventData>_TypeInfo
                                                 );
                    System_Action<object__long>___ctor();
                    if (pHVar10 == (Helpers_Events_EventBinder_o *)0x0) break;
                    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                              (pHVar10,pHVar11,pSVar23,false,1000,
                               _Method_Helpers_Events_EventBinder_Bind<AUnlockedSlot__PointerEventData>__
                              );
                    pHVar10 = this->_generalEventBinder;
                    pHVar11 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                              World_WorldEvents_TypeInfo->static_fields->
                              OnPointerEnter_HudAbilityUIEvent;
                    pSVar23 = (System_Action_T0__T1__T2__T3__o *)
                              func_0x00018044fd60(
                                                 System_Action<AHudAbilityUI__PointerEventData>_TypeInfo
                                                 );
                    System_Action<object__long>___ctor();
                    if (pHVar10 == (Helpers_Events_EventBinder_o *)0x0) break;
                    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                              (pHVar10,pHVar11,pSVar23,false,1000,
                               _Method_Helpers_Events_EventBinder_Bind<AHudAbilityUI__PointerEventData>__
                              );
                    pHVar10 = this->_generalEventBinder;
                    pHVar11 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                              World_WorldEvents_TypeInfo->static_fields->
                              OnPointerExit_HudAbilityUIEvent;
                    pSVar23 = (System_Action_T0__T1__T2__T3__o *)
                              func_0x00018044fd60(
                                                 System_Action<AHudAbilityUI__PointerEventData>_TypeInfo
                                                 );
                    System_Action<object__long>___ctor();
                    if (pHVar10 == (Helpers_Events_EventBinder_o *)0x0) break;
                    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                              (pHVar10,pHVar11,pSVar23,false,1000,
                               _Method_Helpers_Events_EventBinder_Bind<AHudAbilityUI__PointerEventData>__
                              );
                    pHVar10 = this->_generalEventBinder;
                    pHVar11 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                              World_WorldEvents_TypeInfo->static_fields->
                              OnDragAndDropped_HudAbilityUIEvent;
                    pSVar23 = (System_Action_T0__T1__T2__T3__o *)
                              func_0x00018044fd60(
                                                 System_Action<AHudAbilityUI__PointerEventData>_TypeInfo
                                                 );
                    System_Action<object__long>___ctor();
                    if (pHVar10 == (Helpers_Events_EventBinder_o *)0x0) break;
                    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                              (pHVar10,pHVar11,pSVar23,false,1000,
                               _Method_Helpers_Events_EventBinder_Bind<AHudAbilityUI__PointerEventData>__
                              );
                    pHVar10 = this->_generalEventBinder;
                    source = World_WorldEvents_TypeInfo->static_fields->BeforeCharacterScreenOpened;
                    pSVar25 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
                    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
                    if (pHVar10 == (Helpers_Events_EventBinder_o *)0x0) break;
                    Helpers_Events_EventBinder__Bind
                              (pHVar10,source,pSVar25,false,1000);
                    if (this->_uiDefaultInputActions ==
                        (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
                      lVar17 = *(longlong *)
                                (_Method_AMonoBehaviourSingleton<GameInput>_get_Instance__ + 0x20);
                      if ((*(byte *)(lVar17 + 0x135) & 1) == 0) {
                        lVar17 = FUN_18044d630(lVar17);
                      }
                      lVar17 = *(longlong *)(*(longlong *)(lVar17 + 0xc0) + 0x10);
                      if ((*(byte *)(lVar17 + 0x135) & 1) == 0) {
                        lVar17 = FUN_18044d630(lVar17);
                      }
                      if (**(longlong **)(lVar17 + 0xb8) == 0) break;
                      this->_uiDefaultInputActions =
                           *(UnityEngine_InputSystem_UIDefaultInputActions_o **)
                            (**(longlong **)(lVar17 + 0xb8) + 0x28);
                      func_0x00018044ee10(&this->_uiDefaultInputActions);
                      pUVar13 = this->_uiDefaultInputActions;
                      if (pUVar13 == (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) break;
                      UStack_58.m_ParticleSystem =
                           (UnityEngine_ParticleSystem_o *)
                           UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                                     ((UnityEngine_ParticleSystem_o *)pUVar13);
                      UnityEngine_InputSystem_UIDefaultInputActions_ChoiceSelectionPanelActions__SetCallbacks
                                ((UnityEngine_InputSystem_UIDefaultInputActions_ChoiceSelectionPanelActions_o
                                  )&UStack_58,
                                 (UnityEngine_InputSystem_UIDefaultInputActions_IChoiceSelectionPanelActions_o
                                  *)__this);
                    }
                    pUVar13 = this->_uiDefaultInputActions;
                    if (pUVar13 != (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
                      UStack_58.m_ParticleSystem =
                           (UnityEngine_ParticleSystem_o *)
                           UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                                     ((UnityEngine_ParticleSystem_o *)pUVar13);
                      UnityEngine_InputSystem_UIDefaultInputActions_ChoiceSelectionPanelActions__Enable
                                ((UnityEngine_InputSystem_UIDefaultInputActions_ChoiceSelectionPanelActions_o
                                  )&UStack_58);
                      pUVar22 = this->_popupButtonsRoot;
                      if (pUVar22 != (UnityEngine_GameObject_o *)0x0) {
                        UnityEngine_GameObject__SetActive(pUVar22,true);
                        pTVar4 = this->_carcinisationLevelText;
                        iVar27 = (pWVar20->fields).__carcinisationLevel;
                        pSVar19 = StringExtensions__ToStringFast(iVar27);
                        if (pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0) {
                          (*(pTVar4->klass->vtable)._66_set_text.methodPtr)
                                    (pTVar4,pSVar19,(pTVar4->klass->vtable)._66_set_text.method);
                          if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
                            func_0x00018044fe60(World_WorldEvents_TypeInfo);
                          }
                          __this_06 = World_WorldEvents_TypeInfo->static_fields->
                                      EvolutionScreenShown;
                          if (__this_06 !=
                              (Helpers_Events_Event_IReadOnlyList_EvolutionUpgradeData___o *)0x0) {
                            Helpers_Events_Event<object>__Invoke
                                      ((Helpers_Events_Event_T0__o *)__this_06,
                                       (Il2CppObject *)evolutions,
                                       _Method_Helpers_Events_Event<IReadOnlyList<EvolutionUpgradeData>>_Invoke__
                                      );
                          }
                          return;
                        }
                      }
                    }
                    break;
                  }
                  pWVar8 = this->_affinityStatUis;
                  if (pWVar8 == (World_UI_EvolutionPicker_AffinityStatUI_array *)0x0) break;
                  if ((uint)pWVar8->max_length <= uVar26) {
                    /*IndexOutOfRange*/ THROW();
                    return;
                  }
                  pWVar9 = pWVar8->m_Items[(int)uVar26];
                  if (pWVar9 == (World_UI_EvolutionPicker_AffinityStatUI_o *)0x0) break;
                  pHVar10 = this->_generalEventBinder;
                  pHVar11 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar9->fields).OnStartHover;
                  pSVar23 = (System_Action_T0__T1__T2__T3__o *)
                            func_0x00018044fd60(System_Action<AffinityStatUI>_TypeInfo);
                  System_Action<object>___ctor();
                  if (pHVar10 == (Helpers_Events_EventBinder_o *)0x0) break;
                  Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                            (pHVar10,pHVar11,pSVar23,false,1000,
                             _Method_Helpers_Events_EventBinder_Bind<AffinityStatUI>__);
                  pHVar10 = this->_generalEventBinder;
                  pHVar11 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                            (pWVar9->fields).OnFinishedHover;
                  pSVar23 = (System_Action_T0__T1__T2__T3__o *)
                            func_0x00018044fd60(System_Action<AffinityStatUI>_TypeInfo);
                  System_Action<object>___ctor();
                  if (pHVar10 == (Helpers_Events_EventBinder_o *)0x0) break;
                  Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                            (pHVar10,pHVar11,pSVar23,false,1000,
                             _Method_Helpers_Events_EventBinder_Bind<AffinityStatUI>__);
                  uVar26 = uVar26 + 1;
                  pWVar8 = this->_affinityStatUis;
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x00018065cb4f:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x65f8c0


void World_Evolutions_UI_EvolutionPickerUI__OnFinishedRevealingSingleCard
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  System_Collections_Generic_List_EvolutionChoiceCardUI__o *__this_00;
  World_UI_StubbornMpIcon_o *__this_01;
  UnityEngine_Animator_o *obj;
  longlong lVar2;
  code *pcVar3;
  World_Evolutions_UI_EvolutionChoiceCardUI_o *card;
  
  __this_00 = this->_availableCards;
  if (__this_00 != (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)0x0) {
    card = (World_Evolutions_UI_EvolutionChoiceCardUI_o *)
           System_Collections_Generic_List<DataPoint<int>>__get_Item
                     ((System_Collections_Generic_List_object__o *)__this_00,0,
                      _Method_System_Collections_Generic_List<EvolutionChoiceCardUI>_get_Item__);
    if ((card != (World_Evolutions_UI_EvolutionChoiceCardUI_o *)0x0) &&
       (__this_01 = (card->fields)._stubbornMpIcon, __this_01 != (World_UI_StubbornMpIcon_o *)0x0))
    {
      World_UI_StubbornMpIcon__set_IsAllowedToShowSeal(__this_01,false);
      World_Evolutions_UI_EvolutionPickerUI__FinaliseCardChoice(__this,card);
      obj = this->_upgradeAndRerollAnimator;
      if (*(int *)&(World_Evolutions_UI_EvolutionPickerUI_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_Evolutions_UI_EvolutionPickerUI_TypeInfo);
      }
      if (obj != (UnityEngine_Animator_o *)0x0) {
        iVar1 = World_Evolutions_UI_EvolutionPickerUI_TypeInfo->static_fields->
                IS_SHOWING_ANIM_PARAM_HASH;
        if (DAT_184bf0932 == '\0') {
          il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Animator>__,
                        iVar1,0,0);
          DAT_184bf0932 = '\x01';
        }
        if (obj != (UnityEngine_Animator_o *)0x0) {
          lVar2 = (obj->fields).super.super.super.m_CachedPtr;
          if (lVar2 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)obj);
          }
          if (_DAT_184bf0ac8 == (code *)0x0) {
            _DAT_184bf0ac8 = (code *)FUN_18044fe30(&UNK_183ab8c50);
          }
                                                  (*_DAT_184bf0ac8)(lVar2,iVar1,0);
          return;
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x65b940


void World_Evolutions_UI_EvolutionPickerUI__DoShow
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,int32_t evolutionMode,
               World_Characters_PlayerCharacter_o *player,
               System_Collections_Generic_List_EvolutionUpgradeData__o *evolutions,
               bool isLastEvolutions,MethodInfo *method)

{
  int32_t *piVar1;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *__this_00;
  UnityEngine_UI_Image_o *__this_01;
  System_Text_StringBuilder_o *pSVar2;
  MoreMountains_InventoryEngine_Inventory_o *pMVar3;
  TMPro_TextMeshProUGUI_o *pTVar4;
  UnityEngine_UI_Button_o *pUVar5;
  UnityEngine_Canvas_o *__this_02;
  AK_Wwise_Event_o *pAVar6;
  System_Collections_Generic_List_EEvolutionAbilityId__o *pSVar7;
  World_UI_EvolutionPicker_AffinityStatUI_array *pWVar8;
  World_UI_EvolutionPicker_AffinityStatUI_o *pWVar9;
  Helpers_Events_EventBinder_o *pHVar10;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar11;
  World_UI_EvolutionPicker_AbilityTooltipController_o *__this_03;
  World_UI_GenericTooltip_o *pWVar12;
  World_UI_CharacterScreen_CarcinisationMeterUI_o *__this_04;
  Helpers_Events_Event_AffinityPointsSnapshot__o *__this_05;
  Helpers_Events_Event_o *source;
  UnityEngine_InputSystem_UIDefaultInputActions_o *pUVar13;
  Helpers_Events_Event_IReadOnlyList_EvolutionUpgradeData___o *__this_06;
  code *pcVar14;
  bool bVar15;
  char cVar16;
  int extraout_EAX;
  int extraout_EAX_00;
  longlong lVar17;
  Il2CppObject *pIVar18;
  System_Type_o *arg0;
  System_String_o *pSVar19;
  World_WorldStats_o *pWVar20;
  World_Stats_PlayerStats_o *pWVar21;
  UnityEngine_GameObject_o *pUVar22;
  System_Action_T0__T1__T2__T3__o *pSVar23;
  World_WorldStats_o *pWVar24;
  System_Action_o *pSVar25;
  UnityEngine_Localization_LocalizedString_o *value;
  uint uVar26;
  int32_t iVar27;
  int iVar28;
  MethodInfo *method_00;
  float fVar29;
  float afStackX_8 [2];
  float afStackX_10 [2];
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStack_58;
  UnityEngine_Rendering_ProbeBrickPool_BrickChunkAlloc_o UStack_48;
  float fStack_3c;
  
  if (cRam0000000184bde180 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<DayAndNightCycleManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<GameInput>_get_Instance__);
    il2cpp_init_metadata(&Method_World_Stats_StatValueTypes_AStatValue<int>_get_Value__);
    il2cpp_init_metadata(&System_Action<AffinityStatUI>_TypeInfo);
    il2cpp_init_metadata(&System_Action<AHudAbilityUI>_TypeInfo);
    il2cpp_init_metadata(&System_Action<AHudAbilityUI__PointerEventData>_TypeInfo);
    il2cpp_init_metadata(&System_Action<AUnlockedSlot__PointerEventData>_TypeInfo);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_EEvolutionAbilityId_TypeInfo);
    il2cpp_init_metadata(&General_ERarity_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<AHudAbilityUI__PointerEventData>__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<AHudAbilityUI>__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<AUnlockedSlot__PointerEventData>__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<AffinityStatUI>__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<int__int>__);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<IReadOnlyList<EvolutionUpgradeData>>_Invoke__);
    il2cpp_init_metadata(&Method_World_Evolutions_UI_EvolutionPickerUI_ClosePopups__);
    il2cpp_init_metadata(&Method_World_Evolutions_UI_EvolutionPickerUI_OnAffinityStatUiFinishHover__);
    il2cpp_init_metadata(&Method_World_Evolutions_UI_EvolutionPickerUI_OnAffinityStatUiStartHover__);
    il2cpp_init_metadata(&Method_World_Evolutions_UI_EvolutionPickerUI_OnAttackHudAbilityClicked__);
    il2cpp_init_metadata(&Method_World_Evolutions_UI_EvolutionPickerUI_OnClick_UnlockedSlot__);
    il2cpp_init_metadata(&Method_World_Evolutions_UI_EvolutionPickerUI_OnDashHudAbilityClicked__);
    il2cpp_init_metadata(&Method_World_Evolutions_UI_EvolutionPickerUI_OnDragAndDroppedHudAbilitySlot__);
    il2cpp_init_metadata(&Method_World_Evolutions_UI_EvolutionPickerUI_OnDrag_UnlockedSlot__);
    il2cpp_init_metadata(&Method_World_Evolutions_UI_EvolutionPickerUI_OnEndDrag_UnlockedSlot__);
    il2cpp_init_metadata(&Method_World_Evolutions_UI_EvolutionPickerUI_OnNumMutagenPointsAvailableChanged__
                 );
    il2cpp_init_metadata(&Method_World_Evolutions_UI_EvolutionPickerUI_OnPointerEnteredHudAbilitySlot__);
    il2cpp_init_metadata(&Method_World_Evolutions_UI_EvolutionPickerUI_OnPointerExitedHudAbilitySlot__);
    il2cpp_init_metadata(&Method_World_Evolutions_UI_EvolutionPickerUI_OnStartDrag_UnlockedSlot__);
    il2cpp_init_metadata(&World_Evolutions_UI_EvolutionPickerUI_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EEvolutionAbilityId>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EvolutionUpgradeData>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EvolutionUpgradeData>_get_Item__);
    il2cpp_init_metadata(&World_UI_ShortcutHint_TypeInfo);
    il2cpp_init_metadata(&StringExtensions_TypeInfo);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    il2cpp_init_metadata(&Str___);
    il2cpp_init_metadata(&Str___0___Showing_Evolution_Picker_screen__Choices___1_);
    cRam0000000184bde180 = '\x01';
  }
  iVar28 = 0;
  this->_evolutionMode = evolutionMode;
  UStack_58.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
  this->_evolutionPickerType = (evolutionMode == 1) + 1;
  bVar15 = World_Evolutions_UI_EvolutionPickerUI__get_IsOddMutation(__this);
  if ((bVar15) ||
     ((bVar15 = World_Evolutions_UI_EvolutionPickerUI__get_IsEvenOdds(__this),
      bVar15 && (evolutionMode != 1)))) {
    value = this->_oddMutationsTitleLocKey;
  }
  else {
    lVar17 = 0x58;
    if (evolutionMode == 1) {
      lVar17 = 0x60;
    }
    value = *(UnityEngine_Localization_LocalizedString_o **)((longlong)&__this->klass + lVar17);
  }
  __this_00 = this->_titleLocKeyHandler;
  if (__this_00 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
  goto code_r0x00018065cb4f;
  UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
            (__this_00,value);
  __this_01 = this->_daytimeBackground;
  lVar17 = *(longlong *)
            (_Method_AMonoBehaviourSingleton<DayAndNightCycleManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar17 + 0x135) & 1) == 0) {
    lVar17 = FUN_18044d630(lVar17);
  }
  lVar17 = *(longlong *)(*(longlong *)(lVar17 + 0xc0) + 0x10);
  if ((*(byte *)(lVar17 + 0x135) & 1) == 0) {
    lVar17 = FUN_18044d630(lVar17);
  }
  if (((World_TimeManagement_DayAndNightCycleManager_o *)**(undefined8 **)(lVar17 + 0xb8) ==
       (World_TimeManagement_DayAndNightCycleManager_o *)0x0) ||
     (bVar15 = World_TimeManagement_DayAndNightCycleManager__get_IsDaytime
                         ((World_TimeManagement_DayAndNightCycleManager_o *)
                          **(undefined8 **)(lVar17 + 0xb8)),
     __this_01 == (UnityEngine_UI_Image_o *)0x0)) goto code_r0x00018065cb4f;
  UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this_01,bVar15);
  if (*(int *)&(World_Evolutions_UI_EvolutionPickerUI_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Evolutions_UI_EvolutionPickerUI_TypeInfo);
  }
  pSVar2 = World_Evolutions_UI_EvolutionPickerUI_TypeInfo->static_fields->_reusableInfoStringBuilder
  ;
  if ((pSVar2 == (System_Text_StringBuilder_o *)0x0) ||
     (System_Text_StringBuilder__Clear(pSVar2),
     evolutions == (System_Collections_Generic_List_EvolutionUpgradeData__o *)0x0))
  goto code_r0x00018065cb4f;
  for (; iVar28 < (evolutions->fields)._size; iVar28 = iVar28 + 1) {
    if (iVar28 != 0) {
      if (*(int *)&(World_Evolutions_UI_EvolutionPickerUI_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_Evolutions_UI_EvolutionPickerUI_TypeInfo);
      }
      pSVar2 = World_Evolutions_UI_EvolutionPickerUI_TypeInfo->static_fields->
               _reusableInfoStringBuilder;
      if (pSVar2 == (System_Text_StringBuilder_o *)0x0) goto code_r0x00018065cb4f;
      System_Text_StringBuilder__Append(pSVar2,_Str___);
    }
    System_Collections_Generic_List<KeyValuePair<RegionId__Int32Enum>>__get_Item
              (&UStack_48,
               (System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)evolutions,
               iVar28,_Method_System_Collections_Generic_List<EvolutionUpgradeData>_get_Item__);
    iVar27 = UStack_48.fields.y;
    if (*(int *)&(World_Evolutions_UI_EvolutionPickerUI_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_Evolutions_UI_EvolutionPickerUI_TypeInfo);
    }
    pSVar2 = World_Evolutions_UI_EvolutionPickerUI_TypeInfo->static_fields->
             _reusableInfoStringBuilder;
    afStackX_10[0] = (float)iVar27;
    pIVar18 = (Il2CppObject *)func_0x00018044ede0(General_ERarity_TypeInfo,afStackX_10);
    if (pSVar2 == (System_Text_StringBuilder_o *)0x0) {
code_r0x00018065cb49:
      /*NullRef*/ THROW();
      return;
    }
    System_Text_StringBuilder__Append(pSVar2,pIVar18);
    iVar27 = UStack_48.fields.x;
    pSVar2 = World_Evolutions_UI_EvolutionPickerUI_TypeInfo->static_fields->
             _reusableInfoStringBuilder;
    if (pSVar2 == (System_Text_StringBuilder_o *)0x0) goto code_r0x00018065cb49;
    System_Text_StringBuilder__Append(pSVar2,0x20);
    pSVar2 = World_Evolutions_UI_EvolutionPickerUI_TypeInfo->static_fields->
             _reusableInfoStringBuilder;
    afStackX_8[0] = (float)iVar27;
    pIVar18 = (Il2CppObject *)
              func_0x00018044ede0(World_Evolutions_EEvolutionAbilityId_TypeInfo,afStackX_8);
    if (pSVar2 == (System_Text_StringBuilder_o *)0x0) goto code_r0x00018065cb49;
    System_Text_StringBuilder__Append(pSVar2,pIVar18);
  }
  arg0 = System_Object__GetType((Il2CppObject *)__this);
  if (*(int *)&(World_Evolutions_UI_EvolutionPickerUI_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Evolutions_UI_EvolutionPickerUI_TypeInfo);
  }
  method_00 = (MethodInfo *)0x0;
  pSVar19 = System_String__Format
                      (_Str___0___Showing_Evolution_Picker_screen__Choices___1_,(Il2CppObject *)arg0
                       ,(Il2CppObject *)
                        World_Evolutions_UI_EvolutionPickerUI_TypeInfo->static_fields->
                        _reusableInfoStringBuilder);
  UnityEngine_Debug__Log((Il2CppObject *)pSVar19);
  this->_currentAffectedPlayerCharacter = player;
  func_0x00018044ee10(&this->_currentAffectedPlayerCharacter,player);
  fVar29 = UnityEngine_Time__get_realtimeSinceStartup();
  this->_timeWhenScreenWasShown = fVar29;
  this->_isShowingChangeLoadoutState = false;
  this->_cachedEvolutionUpgradesToChooseFrom = evolutions;
  func_0x00018044ee10(&this->_cachedEvolutionUpgradesToChooseFrom,evolutions);
  uVar26 = 0;
  iVar27 = 0;
  this->_chosenCard = (World_Evolutions_UI_EvolutionChoiceCardUI_o *)0x0;
  func_0x00018044ee10(&this->_chosenCard,0);
  pWVar20 = World_WorldStats__get_Instance();
  pWVar21 = World_Stats_PlayerStats__get_Instance();
  if (((pWVar21 == (World_Stats_PlayerStats_o *)0x0) ||
      (pMVar3 = (MoreMountains_InventoryEngine_Inventory_o *)
                (pWVar21->fields).RerollEvolutionDiscount,
      pMVar3 == (MoreMountains_InventoryEngine_Inventory_o *)0x0)) ||
     (World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (pMVar3,_Method_World_Stats_StatValueTypes_AStatValue<int>_get_Value__),
     pWVar20 == (World_WorldStats_o *)0x0)) goto code_r0x00018065cb4f;
  if (evolutionMode == 0) {
    iVar28 = (pWVar20->fields).RerollInitialCost - extraout_EAX;
    if (iVar28 < 1) {
      iVar28 = iVar27;
    }
    pTVar4 = this->_rerollCostTxt;
    this->__currentRerollCost = iVar28;
    pSVar19 = StringExtensions__ToStringFast(iVar28);
    if (pTVar4 == (TMPro_TextMeshProUGUI_o *)0x0) goto code_r0x00018065cb4f;
    TMPro_TMP_Text__SetText((TMPro_TMP_Text_o *)pTVar4,pSVar19,false,method_00);
    World_Evolutions_UI_EvolutionPickerUI__RefreshRerollButtonState(__this);
    pWVar21 = World_Stats_PlayerStats__get_Instance();
    if ((pWVar21 == (World_Stats_PlayerStats_o *)0x0) ||
       (pMVar3 = (MoreMountains_InventoryEngine_Inventory_o *)
                 (pWVar21->fields).UpgradeEvolutionDiscount,
       pMVar3 == (MoreMountains_InventoryEngine_Inventory_o *)0x0)) goto code_r0x00018065cb4f;
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (pMVar3,_Method_World_Stats_StatValueTypes_AStatValue<int>_get_Value__);
    iVar28 = (pWVar20->fields).UpgradeInitialCost - extraout_EAX_00;
    if (iVar28 < 1) {
      iVar28 = iVar27;
    }
    if (this->_evolutionMode == 0) {
      pTVar4 = this->_upgradeCostTxt;
      this->__currentUpgradeCost = iVar28;
      pSVar19 = StringExtensions__ToStringFast(iVar28);
      goto joined_r0x00018065c088;
    }
  }
  else {
    iVar28 = (pWVar20->fields).RerollBranchingInitialCost - extraout_EAX;
    if (iVar28 < 1) {
      iVar28 = iVar27;
    }
    pTVar4 = this->_rerollCostTxt;
    this->__currentRerollCost = iVar28;
    pSVar19 = StringExtensions__ToStringFast(iVar28);
    if (pTVar4 == (TMPro_TextMeshProUGUI_o *)0x0) goto code_r0x00018065cb4f;
    TMPro_TMP_Text__SetText((TMPro_TMP_Text_o *)pTVar4,pSVar19,false,method_00);
    World_Evolutions_UI_EvolutionPickerUI__RefreshRerollButtonState(__this);
    if (this->_evolutionMode == 0) {
      pTVar4 = this->_upgradeCostTxt;
      this->__currentUpgradeCost = 0;
      pSVar19 = StringExtensions__ToStringFast(0);
joined_r0x00018065c088:
      if (pTVar4 == (TMPro_TextMeshProUGUI_o *)0x0) goto code_r0x00018065cb4f;
      TMPro_TMP_Text__SetText((TMPro_TMP_Text_o *)pTVar4,pSVar19,false,method_00);
      World_Evolutions_UI_EvolutionPickerUI__RefreshUpgradeButtonState(__this);
    }
  }
  this->_numberOfRerolls = 0;
  this->_numberOfUpgrades = 0;
  World_Evolutions_UI_EvolutionPickerUI__Hide(__this);
  World_UI_ShortcutHint__set_IsAllowedToShowGlobally(false);
  World_Evolutions_UI_EvolutionPickerUI__SetAllowOpeningPauseMenu(__this,false);
  this->_currentPlayer = player;
  func_0x00018044ee10(&this->_currentPlayer,player);
  pUVar22 = this->_regularEvolutionsRoot;
  if (pUVar22 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(pUVar22,true);
    pUVar5 = this->_rerollButton;
    if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0) &&
       (pUVar22 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pUVar5),
       pUVar22 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar22,!isLastEvolutions);
      pUVar5 = this->_upgradeButton;
      if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0) &&
         (pUVar22 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pUVar5),
         pUVar22 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive
                  (pUVar22,this->_evolutionMode == 0);
        pUVar22 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this);
        if (pUVar22 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar22,true);
          __this_02 = this->_canvas;
          if (__this_02 != (UnityEngine_Canvas_o *)0x0) {
            UnityEngine_Behaviour__set_enabled
                      ((UnityEngine_Behaviour_o *)__this_02,true);
            pAVar6 = this->_onShowEvent;
            if (pAVar6 != (AK_Wwise_Event_o *)0x0) {
              cVar16 = (*(pAVar6->klass->vtable)._8_IsValid.methodPtr)();
              if (cVar16 != '\0') {
                pAVar6 = this->_onShowEvent;
                pUVar22 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)__this);
                if (pAVar6 == (AK_Wwise_Event_o *)0x0) goto code_r0x00018065cb4f;
                AK_Wwise_Event__Post(pAVar6,pUVar22);
              }
              pSVar7 = this->_evolutionsAlreadyRolled;
              if (pSVar7 != (System_Collections_Generic_List_EEvolutionAbilityId__o *)0x0) {
                piVar1 = &(pSVar7->fields)._version;
                *piVar1 = *piVar1 + 1;
                (pSVar7->fields)._size = 0;
                World_Evolutions_UI_EvolutionPickerUI__CreateEvolutionChoiceCards
                          (__this,evolutions,-1);
                pWVar8 = this->_affinityStatUis;
                while (pWVar8 != (World_UI_EvolutionPicker_AffinityStatUI_array *)0x0) {
                  if ((int)pWVar8->max_length <= (int)uVar26) {
                    World_Evolutions_UI_EvolutionPickerUI__SetupAttackSlots
                              (__this);
                    World_Evolutions_UI_EvolutionPickerUI__SetupDashSlots(__this);
                    World_Evolutions_UI_EvolutionPickerUI__set_CurrentAttackOrDashPanelState
                              (__this,0);
                    this->_currentHoveredCardChoice =
                         (World_Evolutions_UI_EvolutionChoiceCardUI_o *)0x0;
                    func_0x00018044ee10(&this->_currentHoveredCardChoice);
                    __this_03 = this->_abilityTooltipController;
                    if (__this_03 == (World_UI_EvolutionPicker_AbilityTooltipController_o *)0x0)
                    break;
                    World_UI_EvolutionPicker_AbilityTooltipController__HideAllTooltips
                              (__this_03);
                    pWVar12 = this->_affinityStatUiTooltip;
                    if (pWVar12 == (World_UI_GenericTooltip_o *)0x0) break;
                    (*(pWVar12->klass->vtable)._12_Hide.methodPtr)
                              (pWVar12,(pWVar12->klass->vtable)._12_Hide.method);
                    pWVar12 = this->_specializationAbilityUiTooltip;
                    if (pWVar12 == (World_UI_GenericTooltip_o *)0x0) break;
                    (*(pWVar12->klass->vtable)._12_Hide.methodPtr)();
                    pWVar24 = World_WorldStats__get_Instance();
                    if (pWVar24 == (World_WorldStats_o *)0x0) break;
                    iVar27 = (pWVar24->fields).__carcinisationLevel;
                    pTVar4 = this->_carcinisationLevelText;
                    pSVar19 = StringExtensions__ToStringFast(iVar27);
                    if (pTVar4 == (TMPro_TextMeshProUGUI_o *)0x0) break;
                    (*(pTVar4->klass->vtable)._66_set_text.methodPtr)
                              (pTVar4,pSVar19,(pTVar4->klass->vtable)._66_set_text.method);
                    pTVar4 = this->_carcinisationLevelText;
                    if (pTVar4 == (TMPro_TextMeshProUGUI_o *)0x0) break;
                    UStack_48.fields.x =
                         (int32_t)this->_defaultCarcinisationTextColor.fields.r;
                    UStack_48.fields.y =
                         (int32_t)this->_defaultCarcinisationTextColor.fields.g;
                    UStack_48.fields.z =
                         (int32_t)this->_defaultCarcinisationTextColor.fields.b;
                    fStack_3c = this->_defaultCarcinisationTextColor.fields.a;
                    (*(pTVar4->klass->vtable)._23_set_color.methodPtr)(pTVar4,&UStack_48);
                    __this_04 = this->_carcinisationMeterUI;
                    if (__this_04 == (World_UI_CharacterScreen_CarcinisationMeterUI_o *)0x0) break;
                    World_UI_CharacterScreen_CarcinisationMeterUI__RefreshSimulatedFutureVisuals
                              (__this_04,iVar27);
                    if (this->_isShowingChangeLoadoutState == false) {
                      __this_05 = World_WorldEvents_TypeInfo->static_fields->
                                  FuturePotentialAffinityPointsUpdated;
                      if (__this_05 != (Helpers_Events_Event_AffinityPointsSnapshot__o *)0x0) {
                        Helpers_Events_Event<object>__Invoke
                                  ((Helpers_Events_Event_T0__o *)__this_05,(Il2CppObject *)0x0,
                                   _Method_Helpers_Events_Event<AffinityPointsSnapshot>_Invoke__);
                      }
                    }
                    pHVar10 = this->_generalEventBinder;
                    pHVar11 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                              World_WorldEvents_TypeInfo->static_fields->
                              NumMutagenPointsAvailableChanged;
                    pSVar25 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
                    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
                    if (pHVar10 == (Helpers_Events_EventBinder_o *)0x0) break;
                    Helpers_Events_EventBinder__Bind<int>
                              (pHVar10,pHVar11,pSVar25,false,1000,
                               _Method_Helpers_Events_EventBinder_Bind<int__int>__);
                    pHVar10 = this->_generalEventBinder;
                    pHVar11 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                              World_WorldEvents_TypeInfo->static_fields->AttackHudAbilityClicked;
                    pSVar23 = (System_Action_T0__T1__T2__T3__o *)
                              func_0x00018044fd60(System_Action<AHudAbilityUI>_TypeInfo);
                    System_Action<object>___ctor();
                    if (pHVar10 == (Helpers_Events_EventBinder_o *)0x0) break;
                    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                              (pHVar10,pHVar11,pSVar23,false,1000,
                               _Method_Helpers_Events_EventBinder_Bind<AHudAbilityUI>__);
                    pHVar10 = this->_generalEventBinder;
                    pHVar11 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                              World_WorldEvents_TypeInfo->static_fields->DashHudAbilityClicked;
                    pSVar23 = (System_Action_T0__T1__T2__T3__o *)
                              func_0x00018044fd60(System_Action<AHudAbilityUI>_TypeInfo);
                    System_Action<object>___ctor();
                    if (pHVar10 == (Helpers_Events_EventBinder_o *)0x0) break;
                    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                              (pHVar10,pHVar11,pSVar23,false,1000,
                               _Method_Helpers_Events_EventBinder_Bind<AHudAbilityUI>__);
                    pHVar10 = this->_generalEventBinder;
                    pHVar11 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                              World_WorldEvents_TypeInfo->static_fields->
                              OnBeginDragUnlockedSlotEvent;
                    pSVar23 = (System_Action_T0__T1__T2__T3__o *)
                              func_0x00018044fd60(
                                                 System_Action<AUnlockedSlot__PointerEventData>_TypeInfo
                                                 );
                    System_Action<object__long>___ctor();
                    if (pHVar10 == (Helpers_Events_EventBinder_o *)0x0) break;
                    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                              (pHVar10,pHVar11,pSVar23,false,1000,
                               _Method_Helpers_Events_EventBinder_Bind<AUnlockedSlot__PointerEventData>__
                              );
                    pHVar10 = this->_generalEventBinder;
                    pHVar11 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                              World_WorldEvents_TypeInfo->static_fields->OnDragUnlockedSlotEvent;
                    pSVar23 = (System_Action_T0__T1__T2__T3__o *)
                              func_0x00018044fd60(
                                                 System_Action<AUnlockedSlot__PointerEventData>_TypeInfo
                                                 );
                    System_Action<object__long>___ctor();
                    if (pHVar10 == (Helpers_Events_EventBinder_o *)0x0) break;
                    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                              (pHVar10,pHVar11,pSVar23,false,1000,
                               _Method_Helpers_Events_EventBinder_Bind<AUnlockedSlot__PointerEventData>__
                              );
                    pHVar10 = this->_generalEventBinder;
                    pHVar11 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                              World_WorldEvents_TypeInfo->static_fields->OnEndDragUnlockedSlotEvent;
                    pSVar23 = (System_Action_T0__T1__T2__T3__o *)
                              func_0x00018044fd60(
                                                 System_Action<AUnlockedSlot__PointerEventData>_TypeInfo
                                                 );
                    System_Action<object__long>___ctor();
                    if (pHVar10 == (Helpers_Events_EventBinder_o *)0x0) break;
                    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                              (pHVar10,pHVar11,pSVar23,false,1000,
                               _Method_Helpers_Events_EventBinder_Bind<AUnlockedSlot__PointerEventData>__
                              );
                    pHVar10 = this->_generalEventBinder;
                    pHVar11 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                              World_WorldEvents_TypeInfo->static_fields->OnClickedUnlockedSlotEvent;
                    pSVar23 = (System_Action_T0__T1__T2__T3__o *)
                              func_0x00018044fd60(
                                                 System_Action<AUnlockedSlot__PointerEventData>_TypeInfo
                                                 );
                    System_Action<object__long>___ctor();
                    if (pHVar10 == (Helpers_Events_EventBinder_o *)0x0) break;
                    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                              (pHVar10,pHVar11,pSVar23,false,1000,
                               _Method_Helpers_Events_EventBinder_Bind<AUnlockedSlot__PointerEventData>__
                              );
                    pHVar10 = this->_generalEventBinder;
                    pHVar11 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                              World_WorldEvents_TypeInfo->static_fields->
                              OnPointerEnter_HudAbilityUIEvent;
                    pSVar23 = (System_Action_T0__T1__T2__T3__o *)
                              func_0x00018044fd60(
                                                 System_Action<AHudAbilityUI__PointerEventData>_TypeInfo
                                                 );
                    System_Action<object__long>___ctor();
                    if (pHVar10 == (Helpers_Events_EventBinder_o *)0x0) break;
                    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                              (pHVar10,pHVar11,pSVar23,false,1000,
                               _Method_Helpers_Events_EventBinder_Bind<AHudAbilityUI__PointerEventData>__
                              );
                    pHVar10 = this->_generalEventBinder;
                    pHVar11 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                              World_WorldEvents_TypeInfo->static_fields->
                              OnPointerExit_HudAbilityUIEvent;
                    pSVar23 = (System_Action_T0__T1__T2__T3__o *)
                              func_0x00018044fd60(
                                                 System_Action<AHudAbilityUI__PointerEventData>_TypeInfo
                                                 );
                    System_Action<object__long>___ctor();
                    if (pHVar10 == (Helpers_Events_EventBinder_o *)0x0) break;
                    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                              (pHVar10,pHVar11,pSVar23,false,1000,
                               _Method_Helpers_Events_EventBinder_Bind<AHudAbilityUI__PointerEventData>__
                              );
                    pHVar10 = this->_generalEventBinder;
                    pHVar11 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                              World_WorldEvents_TypeInfo->static_fields->
                              OnDragAndDropped_HudAbilityUIEvent;
                    pSVar23 = (System_Action_T0__T1__T2__T3__o *)
                              func_0x00018044fd60(
                                                 System_Action<AHudAbilityUI__PointerEventData>_TypeInfo
                                                 );
                    System_Action<object__long>___ctor();
                    if (pHVar10 == (Helpers_Events_EventBinder_o *)0x0) break;
                    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                              (pHVar10,pHVar11,pSVar23,false,1000,
                               _Method_Helpers_Events_EventBinder_Bind<AHudAbilityUI__PointerEventData>__
                              );
                    pHVar10 = this->_generalEventBinder;
                    source = World_WorldEvents_TypeInfo->static_fields->BeforeCharacterScreenOpened;
                    pSVar25 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
                    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
                    if (pHVar10 == (Helpers_Events_EventBinder_o *)0x0) break;
                    Helpers_Events_EventBinder__Bind
                              (pHVar10,source,pSVar25,false,1000);
                    if (this->_uiDefaultInputActions ==
                        (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
                      lVar17 = *(longlong *)
                                (_Method_AMonoBehaviourSingleton<GameInput>_get_Instance__ + 0x20);
                      if ((*(byte *)(lVar17 + 0x135) & 1) == 0) {
                        lVar17 = FUN_18044d630(lVar17);
                      }
                      lVar17 = *(longlong *)(*(longlong *)(lVar17 + 0xc0) + 0x10);
                      if ((*(byte *)(lVar17 + 0x135) & 1) == 0) {
                        lVar17 = FUN_18044d630(lVar17);
                      }
                      if (**(longlong **)(lVar17 + 0xb8) == 0) break;
                      this->_uiDefaultInputActions =
                           *(UnityEngine_InputSystem_UIDefaultInputActions_o **)
                            (**(longlong **)(lVar17 + 0xb8) + 0x28);
                      func_0x00018044ee10(&this->_uiDefaultInputActions);
                      pUVar13 = this->_uiDefaultInputActions;
                      if (pUVar13 == (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) break;
                      UStack_58.m_ParticleSystem =
                           (UnityEngine_ParticleSystem_o *)
                           UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                                     ((UnityEngine_ParticleSystem_o *)pUVar13);
                      UnityEngine_InputSystem_UIDefaultInputActions_ChoiceSelectionPanelActions__SetCallbacks
                                ((UnityEngine_InputSystem_UIDefaultInputActions_ChoiceSelectionPanelActions_o
                                  )&UStack_58,
                                 (UnityEngine_InputSystem_UIDefaultInputActions_IChoiceSelectionPanelActions_o
                                  *)__this);
                    }
                    pUVar13 = this->_uiDefaultInputActions;
                    if (pUVar13 != (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
                      UStack_58.m_ParticleSystem =
                           (UnityEngine_ParticleSystem_o *)
                           UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                                     ((UnityEngine_ParticleSystem_o *)pUVar13);
                      UnityEngine_InputSystem_UIDefaultInputActions_ChoiceSelectionPanelActions__Enable
                                ((UnityEngine_InputSystem_UIDefaultInputActions_ChoiceSelectionPanelActions_o
                                  )&UStack_58);
                      pUVar22 = this->_popupButtonsRoot;
                      if (pUVar22 != (UnityEngine_GameObject_o *)0x0) {
                        UnityEngine_GameObject__SetActive(pUVar22,true);
                        pTVar4 = this->_carcinisationLevelText;
                        iVar27 = (pWVar20->fields).__carcinisationLevel;
                        pSVar19 = StringExtensions__ToStringFast(iVar27);
                        if (pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0) {
                          (*(pTVar4->klass->vtable)._66_set_text.methodPtr)
                                    (pTVar4,pSVar19,(pTVar4->klass->vtable)._66_set_text.method);
                          if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
                            func_0x00018044fe60(World_WorldEvents_TypeInfo);
                          }
                          __this_06 = World_WorldEvents_TypeInfo->static_fields->
                                      EvolutionScreenShown;
                          if (__this_06 !=
                              (Helpers_Events_Event_IReadOnlyList_EvolutionUpgradeData___o *)0x0) {
                            Helpers_Events_Event<object>__Invoke
                                      ((Helpers_Events_Event_T0__o *)__this_06,
                                       (Il2CppObject *)evolutions,
                                       _Method_Helpers_Events_Event<IReadOnlyList<EvolutionUpgradeData>>_Invoke__
                                      );
                          }
                          return;
                        }
                      }
                    }
                    break;
                  }
                  pWVar8 = this->_affinityStatUis;
                  if (pWVar8 == (World_UI_EvolutionPicker_AffinityStatUI_array *)0x0) break;
                  if ((uint)pWVar8->max_length <= uVar26) {
                    /*IndexOutOfRange*/ THROW();
                    return;
                  }
                  pWVar9 = pWVar8->m_Items[(int)uVar26];
                  if (pWVar9 == (World_UI_EvolutionPicker_AffinityStatUI_o *)0x0) break;
                  pHVar10 = this->_generalEventBinder;
                  pHVar11 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar9->fields).OnStartHover;
                  pSVar23 = (System_Action_T0__T1__T2__T3__o *)
                            func_0x00018044fd60(System_Action<AffinityStatUI>_TypeInfo);
                  System_Action<object>___ctor();
                  if (pHVar10 == (Helpers_Events_EventBinder_o *)0x0) break;
                  Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                            (pHVar10,pHVar11,pSVar23,false,1000,
                             _Method_Helpers_Events_EventBinder_Bind<AffinityStatUI>__);
                  pHVar10 = this->_generalEventBinder;
                  pHVar11 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                            (pWVar9->fields).OnFinishedHover;
                  pSVar23 = (System_Action_T0__T1__T2__T3__o *)
                            func_0x00018044fd60(System_Action<AffinityStatUI>_TypeInfo);
                  System_Action<object>___ctor();
                  if (pHVar10 == (Helpers_Events_EventBinder_o *)0x0) break;
                  Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                            (pHVar10,pHVar11,pSVar23,false,1000,
                             _Method_Helpers_Events_EventBinder_Bind<AffinityStatUI>__);
                  uVar26 = uVar26 + 1;
                  pWVar8 = this->_affinityStatUis;
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x00018065cb4f:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x65d7d0


void World_Evolutions_UI_EvolutionPickerUI__Hide
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,MethodInfo *method)

{
  World_Evolutions_Specializations_SpecializationPickerUI_o *__this_00;
  Helpers_Events_EventBinder_o *pHVar1;
  System_Collections_Generic_List_EvolutionChoiceCardUI__o *pSVar2;
  UnityEngine_Component_c *pUVar3;
  void *pvVar4;
  UnityEngine_Animator_o *pUVar5;
  AK_Wwise_Event_o *pAVar6;
  World_UI_EvolutionPicker_DraggableGhostSlot_o *__this_01;
  UnityEngine_UI_Button_o *pUVar7;
  UnityEngine_InputSystem_UIDefaultInputActions_o *__this_02;
  General_ImageManipulators_GreyscaleMaterialController_o *pGVar8;
  UnityEngine_Canvas_o *__this_03;
  Helpers_Events_Event_o *__this_04;
  code *pcVar9;
  bool bVar10;
  char cVar11;
  UnityEngine_Component_o *__this_05;
  UnityEngine_GameObject_o *pUVar12;
  int index;
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_8;
  
  __this_00 = this->_specializationPickerUI;
  index = 0;
  UStackX_8.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
  if (__this_00 != (World_Evolutions_Specializations_SpecializationPickerUI_o *)0x0) {
    World_Evolutions_Specializations_SpecializationPickerUI__Hide(__this_00);
    pUVar12 = this->_regularEvolutionsRoot;
    if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar12,false);
      pUVar12 = this->_quickLevelUpsRoot;
      if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar12,false);
        UnityEngine_MonoBehaviour__StopAllCoroutines
                  ((UnityEngine_MonoBehaviour_o *)__this);
        pHVar1 = this->_cardClickedEventBinder;
        if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
          Helpers_Events_EventBinder__UnBind(pHVar1);
          pHVar1 = this->_additionalCardUiEventBinder;
          if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
            Helpers_Events_EventBinder__UnBind(pHVar1);
            pHVar1 = this->_generalEventBinder;
            if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
              Helpers_Events_EventBinder__UnBind(pHVar1);
              pHVar1 = this->_specializationPickerEventBinder;
              if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
                Helpers_Events_EventBinder__UnBind(pHVar1);
                this->_currentPlayer = (World_Characters_PlayerCharacter_o *)0x0;
                func_0x00018044ee10(&this->_currentPlayer,0);
                this->_currentHoveredCardChoice =
                     (World_Evolutions_UI_EvolutionChoiceCardUI_o *)0x0;
                func_0x00018044ee10(&this->_currentHoveredCardChoice,0);
                pSVar2 = this->_availableCards;
                this->_isShowingChangeLoadoutState = false;
                while (pSVar2 != (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)0x0) {
                  if ((pSVar2->fields)._size <= index) {
                    pUVar5 = this->_upgradeAndRerollAnimator;
                    if (*(int *)&(World_Evolutions_UI_EvolutionPickerUI_TypeInfo->_2).field_0x1c ==
                        0) {
                      func_0x00018044fe60(World_Evolutions_UI_EvolutionPickerUI_TypeInfo);
                    }
                    if (pUVar5 == (UnityEngine_Animator_o *)0x0) break;
                    UnityEngine_Animator__SetBool
                              (pUVar5,World_Evolutions_UI_EvolutionPickerUI_TypeInfo->static_fields
                                      ->IS_SHOWING_ANIM_PARAM_HASH,false);
                    pUVar5 = this->_upgradeAndRerollAnimator;
                    if (pUVar5 == (UnityEngine_Animator_o *)0x0) break;
                    UnityEngine_Animator__Play
                              (pUVar5,World_Evolutions_UI_EvolutionPickerUI_TypeInfo->static_fields
                                      ->HIDDEN_ANIM_STATE_HASH);
                    pUVar12 = UnityEngine_Component__get_gameObject
                                        ((UnityEngine_Component_o *)__this);
                    if (pUVar12 == (UnityEngine_GameObject_o *)0x0) break;
                    bVar10 = UnityEngine_GameObject__get_activeSelf(pUVar12);
                    if (bVar10) {
                      pUVar12 = UnityEngine_Component__get_gameObject
                                          ((UnityEngine_Component_o *)__this);
                      if (pUVar12 == (UnityEngine_GameObject_o *)0x0) break;
                      UnityEngine_GameObject__SetActive(pUVar12,false);
                      pAVar6 = this->_onHideEvent;
                      if (pAVar6 == (AK_Wwise_Event_o *)0x0) break;
                      cVar11 = (*(pAVar6->klass->vtable)._8_IsValid.methodPtr)();
                      if (cVar11 != '\0') {
                        pAVar6 = this->_onHideEvent;
                        pUVar12 = UnityEngine_Component__get_gameObject
                                            ((UnityEngine_Component_o *)__this);
                        if (pAVar6 == (AK_Wwise_Event_o *)0x0) break;
                        AK_Wwise_Event__Post(pAVar6,pUVar12);
                      }
                    }
                    this->_lastValidGamepadEquippableAbilitySelected =
                         (World_UI_EvolutionPicker_AUnlockedSlot_o *)0x0;
                    func_0x00018044ee10(&this->_lastValidGamepadEquippableAbilitySelected
                                       );
                    this->_lastValidEquippableHudSlotHoveredOver =
                         (World_UI_AHudAbilityUI_o *)0x0;
                    func_0x00018044ee10(&this->_lastValidEquippableHudSlotHoveredOver);
                    __this_01 = this->_draggableGhostSlot;
                    if (__this_01 == (World_UI_EvolutionPicker_DraggableGhostSlot_o *)0x0) break;
                    World_UI_EvolutionPicker_DraggableGhostSlot__Hide(__this_01);
                    World_Evolutions_UI_EvolutionPickerUI__SelectHudSlot
                              (__this,(World_UI_AHudAbilityUI_o *)0x0);
                    pUVar7 = this->_skipEvolutionsButton;
                    if ((pUVar7 == (UnityEngine_UI_Button_o *)0x0) ||
                       (pUVar12 = UnityEngine_Component__get_gameObject
                                            ((UnityEngine_Component_o *)pUVar7),
                       pUVar12 == (UnityEngine_GameObject_o *)0x0)) break;
                    UnityEngine_GameObject__SetActive(pUVar12,false);
                    pUVar7 = this->_skipSpecializationsButton;
                    if ((pUVar7 == (UnityEngine_UI_Button_o *)0x0) ||
                       (pUVar12 = UnityEngine_Component__get_gameObject
                                            ((UnityEngine_Component_o *)pUVar7),
                       pUVar12 == (UnityEngine_GameObject_o *)0x0)) break;
                    UnityEngine_GameObject__SetActive(pUVar12,false);
                    if (this->_uiDefaultInputActions !=
                        (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
                      UStackX_8.m_ParticleSystem =
                           (UnityEngine_ParticleSystem_o *)
                           UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                                     ((UnityEngine_ParticleSystem_o *)
                                      this->_uiDefaultInputActions);
                      UnityEngine_InputSystem_UIDefaultInputActions_ChoiceSelectionPanelActions__Disable
                                ((UnityEngine_InputSystem_UIDefaultInputActions_ChoiceSelectionPanelActions_o
                                  )&UStackX_8);
                      __this_02 = this->_uiDefaultInputActions;
                      if (__this_02 == (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0)
                      break;
                      UStackX_8.m_ParticleSystem =
                           (UnityEngine_ParticleSystem_o *)
                           UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                                     ((UnityEngine_ParticleSystem_o *)__this_02);
                      UnityEngine_InputSystem_UIDefaultInputActions_ChoiceSelectionPanelActions__SetCallbacks
                                ((UnityEngine_InputSystem_UIDefaultInputActions_ChoiceSelectionPanelActions_o
                                  )&UStackX_8,
                                 (UnityEngine_InputSystem_UIDefaultInputActions_IChoiceSelectionPanelActions_o
                                  *)0x0);
                      this->_uiDefaultInputActions =
                           (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0;
                      func_0x00018044ee10(&this->_uiDefaultInputActions);
                    }
                    pGVar8 = this->_upgradeGreyscaleMaterialController;
                    if (pGVar8 != (General_ImageManipulators_GreyscaleMaterialController_o *)0x0) {
                      General_ImageManipulators_GreyscaleMaterialController__SetIsGreyScaleInstantly
                                (pGVar8,false);
                      pGVar8 = this->_rerollsGreyscaleMaterialController;
                      if (pGVar8 != (General_ImageManipulators_GreyscaleMaterialController_o *)0x0)
                      {
                        General_ImageManipulators_GreyscaleMaterialController__SetIsGreyScaleInstantly
                                  (pGVar8,false);
                        pGVar8 = this->_skipGreyscaleMaterialController;
                        if (pGVar8 != (General_ImageManipulators_GreyscaleMaterialController_o *)0x0
                           ) {
                          General_ImageManipulators_GreyscaleMaterialController__SetIsGreyScaleInstantly
                                    (pGVar8,false);
                          pUVar12 = this->_evolutionsPopup;
                          if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
                            UnityEngine_GameObject__get_activeInHierarchy(pUVar12)
                            ;
                            pUVar12 = this->_evolutionsPopup;
                            if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
                              UnityEngine_GameObject__SetActive(pUVar12,false);
                              pUVar12 = this->_secondaryStatsPopup;
                              if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
                                UnityEngine_GameObject__get_activeInHierarchy
                                          (pUVar12);
                                pUVar12 = this->_secondaryStatsPopup;
                                if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
                                  UnityEngine_GameObject__SetActive(pUVar12,false)
                                  ;
                                  World_Evolutions_UI_EvolutionPickerUI__CleanupPoll
                                            (__this);
                                  if (*(int *)&(World_UI_ShortcutHint_TypeInfo->_2).field_0x1c == 0)
                                  {
                                    func_0x00018044fe60();
                                  }
                                  World_UI_ShortcutHint__set_IsAllowedToShowGlobally
                                            (true);
                                  __this_03 = this->_canvas;
                                  if (__this_03 != (UnityEngine_Canvas_o *)0x0) {
                                    UnityEngine_Behaviour__set_enabled
                                              ((UnityEngine_Behaviour_o *)__this_03,false);
                                    World_Evolutions_UI_EvolutionPickerUI__SetAllowOpeningPauseMenu
                                              (__this,true);
                                    if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
                                      func_0x00018044fe60(World_WorldEvents_TypeInfo);
                                    }
                                    __this_04 = World_WorldEvents_TypeInfo->static_fields->
                                                EvolutionScreenClosed;
                                    if (__this_04 != (Helpers_Events_Event_o *)0x0) {
                                      Helpers_Events_Event__Invoke(__this_04);
                                    }
                                    return;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    break;
                  }
                  pSVar2 = this->_availableCards;
                  if (((pSVar2 == (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)0x0)
                      || (__this_05 = (UnityEngine_Component_o *)
                                      System_Collections_Generic_List<DataPoint<int>>__get_Item
                                                ((System_Collections_Generic_List_object__o *)pSVar2
                                                 ,index,
                                                 _Method_System_Collections_Generic_List<EvolutionChoiceCardUI>_get_Item__
                                                ), __this_05 == (UnityEngine_Component_o *)0x0)) ||
                     (pUVar12 = UnityEngine_Component__get_gameObject(__this_05),
                     pUVar12 == (UnityEngine_GameObject_o *)0x0)) break;
                  bVar10 = UnityEngine_GameObject__get_activeSelf(pUVar12);
                  if (bVar10) {
                    pUVar3 = __this_05[4].klass;
                    if (pUVar3 == (UnityEngine_Component_c *)0x0) break;
                    pvVar4 = (pUVar3->_1).image;
                    (**(code **)((longlong)pvVar4 + 0x348))
                              (pUVar3,*(undefined8 *)((longlong)pvVar4 + 0x350));
                    if (__this_05[4].klass == (UnityEngine_Component_c *)0x0) break;
                    (**(code **)((longlong)((__this_05[4].klass)->_1).image + 0x378))();
                    pUVar12 = UnityEngine_Component__get_gameObject(__this_05);
                    if (pUVar12 == (UnityEngine_GameObject_o *)0x0) break;
                    UnityEngine_GameObject__SetActive(pUVar12,false);
                    *(undefined1 *)((longlong)&__this_05[1].fields.super.m_CachedPtr + 1) = 0;
                  }
                  index = index + 1;
                  pSVar2 = this->_availableCards;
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


// RVA 0x663790


void World_Evolutions_UI_EvolutionPickerUI__ResetButtonGreyScales
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,MethodInfo *method)

{
  int iVar1;
  General_ImageManipulators_GreyscaleMaterialController_o *pGVar2;
  System_Collections_Generic_List_Image__o *pSVar3;
  System_Collections_Generic_List_GreyscaleMaterialController__o *pSVar4;
  code *pcVar5;
  bool bVar6;
  Il2CppObject *pIVar7;
  UnityEngine_Material_o *pUVar8;
  UnityEngine_Material_o *__this_00;
  General_ImageManipulators_GreyscaleMaterialController_o *__this_01;
  int iVar9;
  
  pGVar2 = this->_upgradeGreyscaleMaterialController;
  if (pGVar2 != (General_ImageManipulators_GreyscaleMaterialController_o *)0x0) {
    General_ImageManipulators_GreyscaleMaterialController__SetIsGreyScaleInstantly
              (pGVar2,false);
    pGVar2 = this->_rerollsGreyscaleMaterialController;
    if (pGVar2 != (General_ImageManipulators_GreyscaleMaterialController_o *)0x0) {
      General_ImageManipulators_GreyscaleMaterialController__SetIsGreyScaleInstantly
                (pGVar2,false);
      pGVar2 = this->_skipGreyscaleMaterialController;
      if (pGVar2 != (General_ImageManipulators_GreyscaleMaterialController_o *)0x0) {
        if (DAT_184bdf1e2 == '\0') {
          il2cpp_init_metadata(&General_ImageManipulators_GreyscaleMaterialController_TypeInfo,0,0);
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_List<GreyscaleMaterialController>_get_Count__
                       );
          il2cpp_init_metadata(&Method_System_Collections_Generic_List<Image>_get_Count__);
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_List<GreyscaleMaterialController>_get_Item__
                       );
          il2cpp_init_metadata(&Method_System_Collections_Generic_List<Image>_get_Item__);
          il2cpp_init_metadata(&UnityEngine_Material_TypeInfo);
          il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
          DAT_184bdf1e2 = '\x01';
        }
        pSVar3 = (pGVar2->fields)._affectedImages;
        if (pSVar3 != (System_Collections_Generic_List_Image__o *)0x0) {
          iVar1 = (pSVar3->fields)._size;
          iVar9 = 0;
          if (0 < iVar1) {
            do {
              pSVar3 = (pGVar2->fields)._affectedImages;
              if ((pSVar3 == (System_Collections_Generic_List_Image__o *)0x0) ||
                 (pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                     ((System_Collections_Generic_List_object__o *)pSVar3,iVar9,
                                      _Method_System_Collections_Generic_List<Image>_get_Item__),
                 pIVar7 == (Il2CppObject *)0x0)) goto LAB_1807dc547;
              if ((pGVar2->fields)._hasReplacedMaterials == false) {
                pUVar8 = (UnityEngine_Material_o *)
                         (*pIVar7->klass->vtable[0x20].methodPtr)
                                   (pIVar7,pIVar7->klass->vtable[0x20].method);
                __this_00 = (UnityEngine_Material_o *)
                            func_0x00018044fd60(UnityEngine_Material_TypeInfo);
                UnityEngine_Material___ctor(__this_00,pUVar8);
                (*pIVar7->klass->vtable[0x21].methodPtr)
                          (pIVar7,__this_00,pIVar7->klass->vtable[0x21].method);
              }
              pUVar8 = (UnityEngine_Material_o *)
                       (*pIVar7->klass->vtable[0x20].methodPtr)
                                 (pIVar7,pIVar7->klass->vtable[0x20].method);
              if (*(int *)&(General_ImageManipulators_GreyscaleMaterialController_TypeInfo->_2).
                           field_0x1c == 0) {
                func_0x00018044fe60(General_ImageManipulators_GreyscaleMaterialController_TypeInfo);
              }
              if (pUVar8 == (UnityEngine_Material_o *)0x0) goto LAB_1807dc547;
              UnityEngine_Material__SetFloatImpl
                        (pUVar8,General_ImageManipulators_GreyscaleMaterialController_TypeInfo->
                                static_fields->GREYSCALE_MATERIAL_SHADER_HASH,0.0)
              ;
              iVar9 = iVar9 + 1;
            } while (iVar9 < iVar1);
          }
          pSVar4 = (pGVar2->fields)._affectedControllers;
          (pGVar2->fields)._hasReplacedMaterials = true;
          if (pSVar4 != (System_Collections_Generic_List_GreyscaleMaterialController__o *)0x0) {
            iVar1 = (pSVar4->fields)._size;
            iVar9 = 0;
            if (0 < iVar1) {
              do {
                pSVar4 = (pGVar2->fields)._affectedControllers;
                if (pSVar4 == (System_Collections_Generic_List_GreyscaleMaterialController__o *)0x0)
                goto LAB_1807dc547;
                __this_01 = (General_ImageManipulators_GreyscaleMaterialController_o *)
                            System_Collections_Generic_List<DataPoint<int>>__get_Item
                                      ((System_Collections_Generic_List_object__o *)pSVar4,iVar9,
                                       _Method_System_Collections_Generic_List<GreyscaleMaterialController>_get_Item__
                                      );
                bVar6 = UnityEngine_Object__op_Inequality
                                  ((UnityEngine_Object_o *)__this_01,(UnityEngine_Object_o *)pGVar2);
                if (bVar6) {
                  if (__this_01 == (General_ImageManipulators_GreyscaleMaterialController_o *)0x0)
                  goto LAB_1807dc547;
                  General_ImageManipulators_GreyscaleMaterialController__DoSetGreyScale
                            (__this_01,0.0);
                }
                iVar9 = iVar9 + 1;
              } while (iVar9 < iVar1);
            }
            return;
          }
        }
LAB_1807dc547:
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6638f0


void World_Evolutions_UI_EvolutionPickerUI__SetAllowOpeningPauseMenu
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,bool allow,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  Il2CppObject *pIVar4;
  
  bVar3 = World_Characters_PlayerCharacter__get_IsSpawned();
  if (bVar3) {
    pWVar1 = this->_currentAffectedPlayerCharacter;
    bVar3 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar3) {
      pWVar1 = this->_currentAffectedPlayerCharacter;
      if ((pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) &&
         (pIVar4 = MoreMountains_TopDownEngine_Character__FindAbility<object>
                             ((MoreMountains_TopDownEngine_Character_o *)pWVar1,
                              _Method_MoreMountains_TopDownEngine_Character_FindAbility<ToggleStatsScreen>__
                             ), pIVar4 != (Il2CppObject *)0x0)) {
        *(bool *)&pIVar4[5].klass = allow;
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x65fb30


void World_Evolutions_UI_EvolutionPickerUI__OnNumMutagenPointsAvailableChanged
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_EvolutionChoiceCardUI__o *pSVar1;
  UnityEngine_UI_Button_o *__this_00;
  World_UI_ButtonStateVisualModifier_o *pWVar2;
  code *pcVar3;
  bool bVar4;
  World_WorldStats_o *pWVar5;
  Il2CppObject *pIVar6;
  bool value;
  int iVar7;
  
  if (0 < this->_numCardsStillToReveal) {
    return;
  }
  World_Evolutions_UI_EvolutionPickerUI__RefreshRerollButtonState(__this);
  if (this->_evolutionMode != 0) {
    return;
  }
  bVar4 = World_Evolutions_UI_EvolutionPickerUI__get_IsOddMutation(__this);
  if (bVar4) {
code_r0x000180662f68:
    bVar4 = false;
  }
  else {
    iVar7 = this->__currentUpgradeCost;
    pWVar5 = World_WorldStats__get_Instance();
    if (pWVar5 == (World_WorldStats_o *)0x0) goto DAT_180663040;
    if (((pWVar5->fields).__currentNumMutagenPoints < iVar7) ||
       (this->_availableCards ==
        (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)0x0)) goto code_r0x000180662f68;
    bVar4 = 0 < ((this->_availableCards)->fields)._size;
  }
  iVar7 = 0;
  value = false;
  if (bVar4) {
    pSVar1 = this->_availableCards;
    while (pSVar1 != (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)0x0) {
      if ((pSVar1->fields)._size <= iVar7) goto code_r0x000180662fd8;
      pSVar1 = this->_availableCards;
      if ((pSVar1 == (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)0x0) ||
         (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar1,iVar7,
                              _Method_System_Collections_Generic_List<EvolutionChoiceCardUI>_get_Item__
                             ), pIVar6 == (Il2CppObject *)0x0)) break;
      if ((*(int *)&pIVar6[0xc].klass != 0) && (*(int *)((longlong)&pIVar6[0xc].klass + 4) < 3)) {
        value = true;
        goto code_r0x000180662fd8;
      }
      iVar7 = iVar7 + 1;
      pSVar1 = this->_availableCards;
    }
  }
  else {
code_r0x000180662fd8:
    __this_00 = this->_upgradeButton;
    if (__this_00 != (UnityEngine_UI_Button_o *)0x0) {
      UnityEngine_UI_Selectable__set_interactable
                ((UnityEngine_UI_Selectable_o *)__this_00,value);
      pWVar2 = this->_upgradeButtonVisualModifier;
      bVar4 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0);
      if (bVar4) {
        pWVar2 = this->_upgradeButtonVisualModifier;
        if (pWVar2 == (World_UI_ButtonStateVisualModifier_o *)0x0) goto DAT_180663040;
        World_UI_ButtonStateVisualModifier__OnEnable(pWVar2);
      }
      return;
    }
  }
DAT_180663040:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x65e6b0


void World_Evolutions_UI_EvolutionPickerUI__OnCardChosen
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,
               World_Evolutions_UI_EvolutionChoiceCardUI_o *card,MethodInfo *method)

{
  bool bVar1;
  float fVar2;
  
  fVar2 = UnityEngine_Time__get_realtimeSinceStartup();
  if ((this->_timeWhenScreenWasShown + 0.75 <= fVar2) &&
     (this->_numCardsStillToReveal < 1)) {
    bVar1 = World_Evolutions_UI_EvolutionPickerUI__IsInForceChoiceTwitchMode
                      (__this);
    if (!bVar1) {
      World_Evolutions_UI_EvolutionPickerUI__FinaliseCardChoice(__this,card);
    }
  }
  return;
}


// RVA 0x65cbd0


void World_Evolutions_UI_EvolutionPickerUI__FinaliseCardChoice
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,
               World_Evolutions_UI_EvolutionChoiceCardUI_o *card,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  longlong lVar1;
  code *pcVar2;
  char cVar3;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_01;
  System_NullReferenceException_o *__this_02;
  undefined8 uVar4;
  System_ArgumentException_o *__this_03;
  System_String_o *pSVar5;
  
  __this_00 = this->_cardClickedEventBinder;
  if (__this_00 == (Helpers_Events_EventBinder_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  Helpers_Events_EventBinder__UnBind(__this_00);
  UnityEngine_MonoBehaviour__StopAllCoroutines
            ((UnityEngine_MonoBehaviour_o *)__this);
  this->_chosenCard = card;
  func_0x00018044ee10(&this->_chosenCard);
  __this_01 = (System_Configuration_ConfigurationCollectionAttribute_o *)
              func_0x00018044fd60(
                                 World_Evolutions_UI_EvolutionPickerUI_<CoChooseCard>d__120_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this_01,(System_Type_o *)0x0,method);
  *(undefined4 *)&__this_01[1].klass = 0;
  __this_01[2].klass = (System_Configuration_ConfigurationCollectionAttribute_c *)__this;
  func_0x00018044ee10(__this_01 + 2,__this);
  if (__this_01 == (System_Configuration_ConfigurationCollectionAttribute_o *)0x0) {
    uVar4 = func_0x00018044faf0(&System_NullReferenceException_TypeInfo);
    __this_02 = (System_NullReferenceException_o *)func_0x00018044fd60(uVar4);
    pSVar5 = (System_String_o *)func_0x00018044faf0(&Str_routine_is_null);
    System_NullReferenceException___ctor(__this_02,pSVar5);
    uVar4 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    FUN_18044fd80(__this_02,uVar4);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (__this == (World_Evolutions_UI_EvolutionPickerUI_o *)0x0) {
    UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
              ((Il2CppObject *)0x0,_Str_obj);
    /*NullRef*/ THROW();
    return;
  }
  lVar1 = this->super.super.super.super.super.m_CachedPtr;
  if (lVar1 == 0) {
    UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
              ((Il2CppObject *)__this,_Str_obj);
  }
  if (_DAT_184bf3238 == (code *)0x0) {
    _DAT_184bf3238 = (code *)FUN_18044fe30(&UNK_183ad0390);
  }
  cVar3 = (*_DAT_184bf3238)(lVar1);
  if (cVar3 != '\0') {
    if (DAT_184bf31d7 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
                   );
      DAT_184bf31d7 = '\x01';
    }
    lVar1 = this->super.super.super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)__this);
    }
    if (_DAT_184bf3248 == (code *)0x0) {
      _DAT_184bf3248 = (code *)FUN_18044fe30(&UNK_183ad0460);
    }
                                            (*_DAT_184bf3248)(lVar1,__this_01);
    return;
  }
  uVar4 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
  __this_03 = (System_ArgumentException_o *)func_0x00018044fd60(uVar4);
  pSVar5 = (System_String_o *)
           func_0x00018044faf0(&Str_Coroutines_can_only_be_stopped_on_a_MonoBehaviour);
  System_ArgumentException___ctor(__this_03,pSVar5);
  uVar4 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
  FUN_18044fd80(__this_03,uVar4);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


// RVA 0x65a9a0


System_Collections_IEnumerator_o *
World_Evolutions_UI_EvolutionPickerUI__CoChooseCard
          (World_Evolutions_UI_EvolutionPickerUI_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_Evolutions_UI_EvolutionPickerUI_<CoChooseCard>d__120_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x65acc0


void World_Evolutions_UI_EvolutionPickerUI__CreateEvolutionChoiceCards
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,
               System_Collections_Generic_List_EvolutionUpgradeData__o *evolutions,
               int32_t stubbornIndex,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *pHVar1;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar2;
  UnityEngine_UI_Button_o *pUVar3;
  World_UI_ButtonStateVisualModifier_o *pWVar4;
  SeededRandom_PureRandom_NonSeeded_o *__this_00;
  System_Collections_Generic_List_EvolutionChoiceCardUI__o *pSVar5;
  UnityEngine_Transform_o *parent;
  System_Collections_Generic_List_EEvolutionAbilityId__o *pSVar6;
  World_UI_StubbornMpIcon_o *pWVar7;
  Helpers_Events_Event_o *source;
  UnityEngine_Component_c *pUVar8;
  void *pvVar9;
  code *pcVar10;
  int32_t iVar11;
  int32_t iVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  int32_t iVar16;
  Il2CppObject *pIVar17;
  Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *__this_01;
  longlong lVar18;
  World_Evolutions_UI_EvolutionChoiceCardUI_o *pWVar19;
  System_String_o *pSVar20;
  System_Action_T0__T1__T2__T3__o *pSVar21;
  System_Action_o *listener;
  UnityEngine_Component_o *__this_02;
  UnityEngine_GameObject_o *pUVar22;
  AudioManager_o *pAVar23;
  System_Collections_IEnumerator_o *routine;
  UnityEngine_Coroutine_o *pUVar24;
  int iVar25;
  System_Action_T0__T1__T2__T3__o *method_00;
  float fVar26;
  int32_t iStack_84;
  int32_t iStack_80;
  uint uStack_7c;
  int32_t iStack_78;
  Unlockables_Genetics_Stubborn_Stubborn_GeneticRuntimeLogic_o *pUStack_70;
  UnityEngine_Rendering_ProbeBrickPool_BrickChunkAlloc_o UStack_68;
  World_Evolutions_EvolutionUpgradeData_o WStack_58;
  Unlockables_Genetics_GeneticsRuntimeManager_o *pUStack_48;
  
  if (cRam0000000184bde184 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&System_Action<ERarity>_TypeInfo);
    il2cpp_init_metadata(&System_Action<EvolutionChoiceCardUI>_TypeInfo);
    il2cpp_init_metadata(&System_Action<LocalizedString__LocalizedString>_TypeInfo);
    il2cpp_init_metadata(&System_Action<AbilityMiniCardUI__PointerEventData>_TypeInfo);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Application_TypeInfo);
    il2cpp_init_metadata(&Helpers_ChanceHelpers_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<AbilityMiniCardUI__PointerEventData>__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<ERarity>__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<EvolutionChoiceCardUI>__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<LocalizedString__LocalizedString>__);
    il2cpp_init_metadata(&Method_World_Evolutions_UI_EvolutionPickerUI_OnAbilityMiniCardHoverEnded__);
    il2cpp_init_metadata(&Method_World_Evolutions_UI_EvolutionPickerUI_OnAbilityMiniCardHoverStarted__);
    il2cpp_init_metadata(&Method_World_Evolutions_UI_EvolutionPickerUI_OnCardChosen__);
    il2cpp_init_metadata(&Method_World_Evolutions_UI_EvolutionPickerUI_OnCardFinishedHovered__);
    il2cpp_init_metadata(&Method_World_Evolutions_UI_EvolutionPickerUI_OnCardHovered__);
    il2cpp_init_metadata(&Method_World_Evolutions_UI_EvolutionPickerUI_OnEvolutionScreenRarityTriggered__);
    il2cpp_init_metadata(&Method_World_Evolutions_UI_EvolutionPickerUI_OnStubbornHoverEnded__);
    il2cpp_init_metadata(&Method_World_Evolutions_UI_EvolutionPickerUI_OnStubbornHoverStarted__);
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_GeneticsRuntimeManager_TryGetAssociatedRuntimeLogicInstance<Stubborn_GeneticRuntimeLogic>__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EvolutionChoiceCardUI>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EEvolutionAbilityId>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EvolutionChoiceCardUI>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EvolutionUpgradeData>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EvolutionChoiceCardUI>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EvolutionUpgradeData>_get_Item__);
    il2cpp_init_metadata(&Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__);
    il2cpp_init_metadata(&Method_UnityEngine_Object_Instantiate<EvolutionChoiceCardUI>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&StringExtensions_TypeInfo);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    il2cpp_init_metadata(&Str_EvoCard__);
    cRam0000000184bde184 = '\x01';
  }
  iStack_84 = 0;
  pUStack_70 = (Unlockables_Genetics_Stubborn_Stubborn_GeneticRuntimeLogic_o *)0x0;
  UnityEngine_Application__set_runInBackground(true);
  if (this->_forceRevealCardsCoroutine != (UnityEngine_Coroutine_o *)0x0) {
    UnityEngine_MonoBehaviour__StopCoroutine
              ((UnityEngine_MonoBehaviour_o *)__this,this->_forceRevealCardsCoroutine);
    this->_forceRevealCardsCoroutine = (UnityEngine_Coroutine_o *)0x0;
    func_0x00018044ee10(&this->_forceRevealCardsCoroutine);
  }
  pHVar1 = this->_cardClickedEventBinder;
  if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(pHVar1);
    pHVar1 = this->_additionalCardUiEventBinder;
    if ((pHVar1 != (Helpers_Events_EventBinder_o *)0x0) &&
       (Helpers_Events_EventBinder__UnBind(pHVar1),
       evolutions != (System_Collections_Generic_List_EvolutionUpgradeData__o *)0x0)) {
      pHVar1 = this->_cardClickedEventBinder;
      this->_numCardsStillToReveal = (evolutions->fields)._size;
      this->_hasRevealedAnyCards = false;
      pIVar17 = MoreMountains_Tools_MMPersistentSingleton<object>__get_Instance
                          (
                          _Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__
                          );
      if (pIVar17 != (Il2CppObject *)0x0) {
        pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)pIVar17[0x18].monitor;
        __this_01 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *
                    )func_0x00018044fd60(System_Action<ERarity>_TypeInfo);
        System_Action<int>___ctor
                  (__this_01,(Il2CppObject *)__this,
                   _Method_World_Evolutions_UI_EvolutionPickerUI_OnEvolutionScreenRarityTriggered__);
        if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
          Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                    (pHVar1,pHVar2,(System_Action_T0__T1__T2__T3__o *)__this_01,false,1000,
                     _Method_Helpers_Events_EventBinder_Bind<ERarity>__);
          pUVar3 = this->_rerollButton;
          if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
            UnityEngine_UI_Selectable__set_interactable
                      ((UnityEngine_UI_Selectable_o *)pUVar3,false);
            pWVar4 = this->_rerollButtonVisualModifier;
            if (pWVar4 != (World_UI_ButtonStateVisualModifier_o *)0x0) {
              World_UI_ButtonStateVisualModifier__OnEnable(pWVar4);
              pUVar3 = this->_upgradeButton;
              if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
                UnityEngine_UI_Selectable__set_interactable
                          ((UnityEngine_UI_Selectable_o *)pUVar3,false);
                pWVar4 = this->_upgradeButtonVisualModifier;
                bVar13 = UnityEngine_Object__op_Inequality
                                   ((UnityEngine_Object_o *)pWVar4,(UnityEngine_Object_o *)0x0);
                if (bVar13) {
                  pWVar4 = this->_upgradeButtonVisualModifier;
                  if (pWVar4 == (World_UI_ButtonStateVisualModifier_o *)0x0)
                  goto code_r0x00018065b939;
                  World_UI_ButtonStateVisualModifier__OnEnable(pWVar4);
                }
                fVar26 = UnityEngine_Time__get_realtimeSinceStartup();
                this->_timeWhenScreenWasShown = fVar26;
                lVar18 = *(longlong *)
                          (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ +
                          0x20);
                if ((*(byte *)(lVar18 + 0x135) & 1) == 0) {
                  lVar18 = FUN_18044d630(lVar18);
                }
                lVar18 = *(longlong *)(*(longlong *)(lVar18 + 0xc0) + 0x10);
                if ((*(byte *)(lVar18 + 0x135) & 1) == 0) {
                  lVar18 = FUN_18044d630(lVar18);
                }
                if ((Unlockables_Challenges_ChallengeRuntimeManager_o *)
                    **(undefined8 **)(lVar18 + 0xb8) !=
                    (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0) {
                  bVar13 = Unlockables_Challenges_ChallengeRuntimeManager__IsInChallenge
                                     ((Unlockables_Challenges_ChallengeRuntimeManager_o *)
                                      **(undefined8 **)(lVar18 + 0xb8),0x10);
                  lVar18 = *(longlong *)
                            (_Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__
                            + 0x20);
                  if ((*(byte *)(lVar18 + 0x135) & 1) == 0) {
                    lVar18 = FUN_18044d630(lVar18);
                  }
                  lVar18 = *(longlong *)(*(longlong *)(lVar18 + 0xc0) + 0x10);
                  if ((*(byte *)(lVar18 + 0x135) & 1) == 0) {
                    lVar18 = FUN_18044d630(lVar18);
                  }
                  pUStack_48 = (Unlockables_Genetics_GeneticsRuntimeManager_o *)
                               **(undefined8 **)(lVar18 + 0xb8);
                  if (pUStack_48 != (Unlockables_Genetics_GeneticsRuntimeManager_o *)0x0) {
                    bVar14 = Unlockables_Genetics_GeneticsRuntimeManager__IsUsingGenetic
                                       (pUStack_48,0x12);
                    iStack_80 = 0;
                    if ((bVar14) && (stubbornIndex < 0)) {
                      if (*(int *)&(Helpers_ChanceHelpers_TypeInfo->_2).field_0x1c == 0) {
                        func_0x00018044fe60(Helpers_ChanceHelpers_TypeInfo);
                      }
                      __this_00 = Helpers_ChanceHelpers_TypeInfo->static_fields->PureRandom;
                      if (__this_00 == (SeededRandom_PureRandom_NonSeeded_o *)0x0)
                      goto code_r0x00018065b939;
                      iStack_80 = SeededRandom_PureRandom_NonSeeded__GetNextInt
                                            (__this_00,0,(evolutions->fields)._size);
                    }
                    uStack_7c = (uint)stubbornIndex >> 0x1f ^ 1;
                    iVar16 = 0;
                    for (iVar25 = 0; iVar25 < (evolutions->fields)._size; iVar25 = iVar25 + 1) {
                      pSVar5 = this->_availableCards;
                      if (pSVar5 == (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)0x0)
                      goto code_r0x00018065b939;
                      if (iVar25 < (pSVar5->fields)._size) {
                        pWVar19 = (World_Evolutions_UI_EvolutionChoiceCardUI_o *)
                                  System_Collections_Generic_List<DataPoint<int>>__get_Item
                                            ((System_Collections_Generic_List_object__o *)pSVar5,
                                             iVar25,(MethodInfo_DE4380 *)
                                                                                                        
                                                  _Method_System_Collections_Generic_List<EvolutionChoiceCardUI>_get_Item__
                                            );
                      }
                      else {
                        pWVar19 = this->_evolutionChoicePrefab;
                        parent = this->_evolutionCardParent;
                        pWVar19 = (World_Evolutions_UI_EvolutionChoiceCardUI_o *)
                                  UnityEngine_Object__Instantiate<object>
                                            ((Il2CppObject *)pWVar19,parent,
                                             _Method_UnityEngine_Object_Instantiate<EvolutionChoiceCardUI>__
                                            );
                        pSVar20 = StringExtensions__ToStringFast(iVar25 + 1);
                        pSVar20 = System_String__Concat(_Str_EvoCard__,pSVar20);
                        if (pWVar19 == (World_Evolutions_UI_EvolutionChoiceCardUI_o *)0x0)
                        goto code_r0x00018065b939;
                        UnityEngine_Object__set_name
                                  ((UnityEngine_Object_o *)pWVar19,pSVar20);
                        pSVar5 = this->_availableCards;
                        if (pSVar5 == (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)
                                      0x0) goto code_r0x00018065b939;
                        FUN_1800036f0(pSVar5,pWVar19,
                                      _Method_System_Collections_Generic_List<EvolutionChoiceCardUI>_Add__
                                     );
                      }
                      System_Collections_Generic_List<KeyValuePair<RegionId__Int32Enum>>__get_Item
                                (&UStack_68,
                                 (System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o
                                  *)evolutions,iVar25,
                                 _Method_System_Collections_Generic_List<EvolutionUpgradeData>_get_Item__
                                );
                      iVar12 = UStack_68.fields.y;
                      iVar11 = UStack_68.fields.x;
                      pSVar6 = this->_evolutionsAlreadyRolled;
                      if (pSVar6 == (System_Collections_Generic_List_EEvolutionAbilityId__o *)0x0)
                      goto code_r0x00018065b939;
                      FUN_1800044a0(pSVar6,UStack_68.fields.x,
                                    _Method_System_Collections_Generic_List<EEvolutionAbilityId>_Add__
                                   );
                      iStack_78 = iVar12;
                      if (iVar12 <= iVar16) {
                        iStack_78 = iVar16;
                      }
                      if (pWVar19 == (World_Evolutions_UI_EvolutionChoiceCardUI_o *)0x0)
                      goto code_r0x00018065b939;
                      pHVar1 = this->_cardClickedEventBinder;
                      pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar19->fields).OnClicked
                      ;
                      pSVar21 = (System_Action_T0__T1__T2__T3__o *)
                                func_0x00018044fd60(System_Action<EvolutionChoiceCardUI>_TypeInfo);
                      System_Action<object>___ctor();
                      if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018065b939;
                      Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                                (pHVar1,pHVar2,pSVar21,false,1000,
                                 _Method_Helpers_Events_EventBinder_Bind<EvolutionChoiceCardUI>__);
                      WStack_58.fields.NumLevels = UStack_68.fields.z;
                      WStack_58.fields.EvolutionAbilityId = iVar11;
                      WStack_58.fields.Rarity = iVar12;
                      World_Evolutions_UI_EvolutionChoiceCardUI__Show
                                (pWVar19,&WStack_58,bVar13);
                      if (bVar14) {
                        iVar16 = iStack_80;
                        if ((char)uStack_7c != '\0') {
                          iVar16 = stubbornIndex;
                        }
                        if (iVar25 == iVar16) {
                          if ((char)uStack_7c == '\0') {
                            Unlockables_Genetics_GeneticsRuntimeManager__TryGetAssociatedRuntimeLogicInstance<object>
                                      (pUStack_48,0x12,(Il2CppObject **)&pUStack_70,
                                       _Method_Unlockables_Genetics_GeneticsRuntimeManager_TryGetAssociatedRuntimeLogicInstance<Stubborn_GeneticRuntimeLogic>__
                                      );
                            if (pUStack_70 ==
                                (Unlockables_Genetics_Stubborn_Stubborn_GeneticRuntimeLogic_o *)0x0)
                            goto code_r0x00018065b939;
                            iVar16 = Unlockables_Genetics_Stubborn_Stubborn_GeneticRuntimeLogic__DetermineStubbornMpRarity
                                               (pUStack_70,&iStack_84);
                          }
                          else {
                            pWVar7 = (pWVar19->fields)._stubbornMpIcon;
                            if (pWVar7 == (World_UI_StubbornMpIcon_o *)0x0)
                            goto code_r0x00018065b939;
                            iVar16 = (pWVar7->fields)._Rarity_k__BackingField;
                            iStack_84 = (pWVar7->fields)._MpToGrant_k__BackingField;
                          }
                          pWVar7 = (pWVar19->fields)._stubbornMpIcon;
                          if (pWVar7 == (World_UI_StubbornMpIcon_o *)0x0) goto code_r0x00018065b939;
                          World_UI_StubbornMpIcon__SetSeal
                                    (pWVar7,iVar16,iStack_84);
                          pWVar7 = (pWVar19->fields)._stubbornMpIcon;
                          if (pWVar7 == (World_UI_StubbornMpIcon_o *)0x0) goto code_r0x00018065b939;
                          pHVar1 = this->_additionalCardUiEventBinder;
                          pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                                   (pWVar7->fields).OnHoverStartedEvent;
                          pSVar21 = (System_Action_T0__T1__T2__T3__o *)
                                    func_0x00018044fd60(
                                                  System_Action<LocalizedString__LocalizedString>_TypeInfo
                                                  );
                          System_Action<object__long>___ctor();
                          if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0)
                          goto code_r0x00018065b939;
                          Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                                    (pHVar1,pHVar2,pSVar21,false,1000,
                                     _Method_Helpers_Events_EventBinder_Bind<LocalizedString__LocalizedString>__
                                    );
                          pWVar7 = (pWVar19->fields)._stubbornMpIcon;
                          if (pWVar7 == (World_UI_StubbornMpIcon_o *)0x0) goto code_r0x00018065b939;
                          pHVar1 = this->_additionalCardUiEventBinder;
                          source = (pWVar7->fields).OnHoverEndedEvent;
                          listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
                          Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
                          if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0)
                          goto code_r0x00018065b939;
                          Helpers_Events_EventBinder__Bind
                                    (pHVar1,source,listener,false,1000);
                        }
                      }
                      pHVar1 = this->_additionalCardUiEventBinder;
                      pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                               (pWVar19->fields).OnAbilityMiniCardHoverStartedEvent;
                      pSVar21 = (System_Action_T0__T1__T2__T3__o *)
                                func_0x00018044fd60(
                                                  System_Action<AbilityMiniCardUI__PointerEventData>_TypeInfo
                                                  );
                      System_Action<object__long>___ctor();
                      if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018065b939;
                      Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                                (pHVar1,pHVar2,pSVar21,false,1000,
                                 _Method_Helpers_Events_EventBinder_Bind<AbilityMiniCardUI__PointerEventData>__
                                );
                      pHVar1 = this->_additionalCardUiEventBinder;
                      pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                               (pWVar19->fields).OnAbilityMiniCardHoverEndedEvent;
                      pSVar21 = (System_Action_T0__T1__T2__T3__o *)
                                func_0x00018044fd60(
                                                  System_Action<AbilityMiniCardUI__PointerEventData>_TypeInfo
                                                  );
                      System_Action<object__long>___ctor();
                      if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018065b939;
                      Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                                (pHVar1,pHVar2,pSVar21,false,1000,
                                 _Method_Helpers_Events_EventBinder_Bind<AbilityMiniCardUI__PointerEventData>__
                                );
                      bVar15 = World_Evolutions_UI_EvolutionPickerUI__get_ShouldInstantlyRevealCards
                                         (__this);
                      if (bVar15) {
                        World_Evolutions_UI_EvolutionChoiceCardUI__Reveal
                                  (pWVar19,false);
                      }
                      iVar16 = iStack_78;
                    }
                    pHVar1 = this->_cardClickedEventBinder;
                    if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
                      func_0x00018044fe60(World_WorldEvents_TypeInfo);
                    }
                    pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                             World_WorldEvents_TypeInfo->static_fields->
                             EvolutionChoiceCardStartHover;
                    pSVar21 = (System_Action_T0__T1__T2__T3__o *)
                              func_0x00018044fd60(System_Action<EvolutionChoiceCardUI>_TypeInfo);
                    System_Action<object>___ctor();
                    if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
                      Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                                (pHVar1,pHVar2,pSVar21,false,1000,
                                 _Method_Helpers_Events_EventBinder_Bind<EvolutionChoiceCardUI>__);
                      pHVar1 = this->_cardClickedEventBinder;
                      pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                               World_WorldEvents_TypeInfo->static_fields->
                               EvolutionChoiceCardFinishedHover;
                      pSVar21 = (System_Action_T0__T1__T2__T3__o *)
                                func_0x00018044fd60(System_Action<EvolutionChoiceCardUI>_TypeInfo);
                      System_Action<object>___ctor();
                      if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
                        Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                                  (pHVar1,pHVar2,pSVar21,false,1000,
                                   _Method_Helpers_Events_EventBinder_Bind<EvolutionChoiceCardUI>__)
                        ;
                        iVar25 = (evolutions->fields)._size;
                        pSVar5 = this->_availableCards;
                        method_00 = 
                        _Method_System_Collections_Generic_List<EvolutionChoiceCardUI>_get_Item__;
                        while (_Method_System_Collections_Generic_List<EvolutionChoiceCardUI>_get_Item__
                                    = method_00,
                              pSVar5 != (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)
                                        0x0) {
                          if ((pSVar5->fields)._size <= iVar25) {
                            if (this->_evolutionMode == 1) {
                              pAVar23 = (AudioManager_o *)
                                        MoreMountains_Tools_MMPersistentSingleton<object>__get_Instance
                                                  (
                                                  _Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__
                                                  );
                              if (pAVar23 == (AudioManager_o *)0x0) break;
                              AudioManager__StartBossEvolutionPickerMusic(pAVar23)
                              ;
                            }
                            else {
                              pAVar23 = (AudioManager_o *)
                                        MoreMountains_Tools_MMPersistentSingleton<object>__get_Instance
                                                  (
                                                  _Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__
                                                  );
                              if (pAVar23 == (AudioManager_o *)0x0) break;
                              pSVar21 = (System_Action_T0__T1__T2__T3__o *)0x0;
                              AudioManager__StartEvolutionPickerMusic
                                        (pAVar23,iVar16);
                            }
                            if (this->_isQuickLevelUpsEnabled == false) {
                              if (GameSettings_Settings_TypeInfo->static_fields->
                                  __showFullEvolutionReveals != false) {
                                if (this->_forceRevealCardsCoroutine !=
                                    (UnityEngine_Coroutine_o *)0x0) {
                                  pSVar21 = (System_Action_T0__T1__T2__T3__o *)0x0;
                                  UnityEngine_MonoBehaviour__StopCoroutine
                                            ((UnityEngine_MonoBehaviour_o *)__this,
                                             this->_forceRevealCardsCoroutine);
                                  this->_forceRevealCardsCoroutine =
                                       (UnityEngine_Coroutine_o *)0x0;
                                  func_0x00018044ee10(&this->_forceRevealCardsCoroutine);
                                }
                                if (cRam0000000184bde187 == '\0') {
                                  il2cpp_init_metadata(&
                                                World_Evolutions_UI_EvolutionPickerUI_<CoForceRevealCards>d__125_TypeInfo
                                               );
                                  cRam0000000184bde187 = '\x01';
                                }
                                routine = (System_Collections_IEnumerator_o *)
                                          func_0x00018044fd60(
                                                  World_Evolutions_UI_EvolutionPickerUI_<CoForceRevealCards>d__125_TypeInfo
                                                  );
                                BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                                          ((System_Configuration_ConfigurationCollectionAttribute_o
                                            *)routine,(System_Type_o *)0x0,(MethodInfo *)pSVar21);
                                *(undefined4 *)&routine[1].klass = 0;
                                routine[2].klass = (System_Collections_IEnumerator_c *)__this;
                                func_0x00018044ee10(routine + 2,__this);
                                pUVar24 = UnityEngine_MonoBehaviour__StartCoroutine
                                                    ((UnityEngine_MonoBehaviour_o *)__this,routine);
                                this->_forceRevealCardsCoroutine = pUVar24;
                                func_0x00018044ee10(&this->_forceRevealCardsCoroutine,
                                                    pUVar24);
                                return;
                              }
                            }
                            World_Evolutions_UI_EvolutionPickerUI__FinishedRevealingCards
                                      (__this);
                            return;
                          }
                          pSVar5 = this->_availableCards;
                          if (((pSVar5 == (System_Collections_Generic_List_EvolutionChoiceCardUI__o
                                           *)0x0) ||
                              (__this_02 = (UnityEngine_Component_o *)
                                           System_Collections_Generic_List<DataPoint<int>>__get_Item
                                                     ((System_Collections_Generic_List_object__o *)
                                                      pSVar5,iVar25,(MethodInfo_DE4380 *)method_00),
                              __this_02 == (UnityEngine_Component_o *)0x0)) ||
                             (pUVar22 = UnityEngine_Component__get_gameObject
                                                  (__this_02),
                             pUVar22 == (UnityEngine_GameObject_o *)0x0)) break;
                          bVar13 = UnityEngine_GameObject__get_activeSelf(pUVar22)
                          ;
                          if (bVar13) {
                            pUVar8 = __this_02[4].klass;
                            if (pUVar8 == (UnityEngine_Component_c *)0x0) break;
                            pvVar9 = (pUVar8->_1).image;
                            (**(code **)((longlong)pvVar9 + 0x348))
                                      (pUVar8,*(undefined8 *)((longlong)pvVar9 + 0x350));
                            if (__this_02[4].klass == (UnityEngine_Component_c *)0x0) break;
                            (**(code **)((longlong)((__this_02[4].klass)->_1).image + 0x378))();
                            pUVar22 = UnityEngine_Component__get_gameObject
                                                (__this_02);
                            if (pUVar22 == (UnityEngine_GameObject_o *)0x0) break;
                            method_00 = (System_Action_T0__T1__T2__T3__o *)0x0;
                            UnityEngine_GameObject__SetActive(pUVar22,false);
                            *(undefined1 *)((longlong)&__this_02[1].fields.super.m_CachedPtr + 1) =
                                 0;
                          }
                          iVar25 = iVar25 + 1;
                          pSVar21 = method_00;
                          method_00 = 
                          _Method_System_Collections_Generic_List<EvolutionChoiceCardUI>_get_Item__;
                          pSVar5 = this->_availableCards;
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
code_r0x00018065b939:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x65cc90


void World_Evolutions_UI_EvolutionPickerUI__FinishedRevealingCards
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  General_ImageManipulators_GreyscaleMaterialController_o *pGVar2;
  UnityEngine_Animator_o *pUVar3;
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__o *source;
  World_UI_StubbornMpIcon_o *__this_01;
  code *pcVar4;
  UnityEngine_Behaviour_c *pUVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  longlong lVar9;
  AudioManager_o *__this_02;
  UnityEngine_GameObject_o *pUVar10;
  Il2CppObject *pIVar11;
  Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *__this_03;
  System_Collections_Generic_List_EvolutionChoiceCardUI__o *pSVar12;
  System_Collections_Generic_List_EvolutionUpgradeData__o *choices;
  UnityEngine_Behaviour_o *__this_04;
  longlong *plVar13;
  World_Evolutions_UI_EvolutionChoiceCardUI_o *card;
  int iVar14;
  int index;
  System_Nullable_int__Fields SVar15;
  System_Nullable_int__Fields upgradeCost;
  System_Nullable_int__Fields SVar16;
  float fVar17;
  System_Nullable_int__Fields SStackX_8;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_48;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_38;
  
  TStack_38.fields._UniqueId_k__BackingField = (System_String_o *)0x0;
  TStack_38.fields._RunId_k__BackingField = 0;
  TStack_38.fields._EventId_k__BackingField = 0;
  UnityEngine_Application__set_runInBackground(false);
  if (this->_hasRevealedAnyCards == false) {
    this->_hasRevealedAnyCards = true;
    lVar9 = *(longlong *)(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_18044d630(lVar9);
    }
    lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
    if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_18044d630(lVar9);
    }
    if ((World_Characters_Enemies_EnemyDirector_o *)**(undefined8 **)(lVar9 + 0xb8) ==
        (World_Characters_Enemies_EnemyDirector_o *)0x0) goto code_r0x00018065d678;
    bVar6 = World_Characters_Enemies_EnemyDirector__get_HasCurrentActiveBosses
                      ((World_Characters_Enemies_EnemyDirector_o *)**(undefined8 **)(lVar9 + 0xb8));
    __this_02 = (AudioManager_o *)
                MoreMountains_Tools_MMPersistentSingleton<object>__get_Instance
                          (
                          _Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__
                          );
    if (__this_02 == (AudioManager_o *)0x0) goto code_r0x00018065d678;
    AudioManager__MarkEvolutionPickerFirstCardRevealed(__this_02,bVar6);
  }
  World_Evolutions_UI_EvolutionPickerUI__SetAllowOpeningPauseMenu(__this,true);
  SVar16.hasValue = false;
  SVar16._1_3_ = 0;
  SVar16.value = 0;
  this->_numCardsStillToReveal = 0;
  World_Evolutions_UI_EvolutionPickerUI__RefreshRerollButtonState(__this);
  World_Evolutions_UI_EvolutionPickerUI__RefreshUpgradeButtonState(__this);
  bVar6 = false;
  if ((this->_numCardsStillToReveal < 1) &&
     (this->_hasRevealedAnyCards != false)) {
    bVar7 = World_Evolutions_UI_EvolutionPickerUI__get_ShouldAllowSkipping(__this)
    ;
  }
  else {
    bVar7 = false;
  }
  pUVar1 = this->_skipEvolutionsButton;
  if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar10 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar1),
     pUVar10 != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive(pUVar10,bVar7);
    fVar17 = UnityEngine_Time__get_unscaledTime();
    pGVar2 = this->_upgradeGreyscaleMaterialController;
    this->_timeRevealedAllCards = fVar17;
    if (pGVar2 != (General_ImageManipulators_GreyscaleMaterialController_o *)0x0) {
      General_ImageManipulators_GreyscaleMaterialController__SetIsGreyScaleInstantly
                (pGVar2,false);
      pGVar2 = this->_rerollsGreyscaleMaterialController;
      if (pGVar2 != (General_ImageManipulators_GreyscaleMaterialController_o *)0x0) {
        General_ImageManipulators_GreyscaleMaterialController__SetIsGreyScaleInstantly
                  (pGVar2,false);
        pGVar2 = this->_skipGreyscaleMaterialController;
        if (pGVar2 != (General_ImageManipulators_GreyscaleMaterialController_o *)0x0) {
          General_ImageManipulators_GreyscaleMaterialController__SetIsGreyScaleInstantly
                    (pGVar2,false);
          bVar7 = World_Evolutions_UI_EvolutionPickerUI__get_IsOddMutation(__this)
          ;
          if ((!bVar7) && (this->_isForcingASingleEvolutionToAutoGain == false)) {
            pUVar3 = this->_upgradeAndRerollAnimator;
            if (*(int *)&(World_Evolutions_UI_EvolutionPickerUI_TypeInfo->_2).field_0x1c == 0) {
              func_0x00018044fe60(World_Evolutions_UI_EvolutionPickerUI_TypeInfo);
            }
            if (pUVar3 == (UnityEngine_Animator_o *)0x0) goto code_r0x00018065d678;
            UnityEngine_Animator__SetBool
                      (pUVar3,World_Evolutions_UI_EvolutionPickerUI_TypeInfo->static_fields->
                              IS_SHOWING_ANIM_PARAM_HASH,true);
          }
          __this_00 = this->_cardClickedEventBinder;
          pIVar11 = MoreMountains_Tools_MMPersistentSingleton<object>__get_Instance
                              (
                              _Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__
                              );
          if (pIVar11 != (Il2CppObject *)0x0) {
            source = (Helpers_Events_Event_T0__T1__T2__o *)pIVar11[0x18].monitor;
            __this_03 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o
                         *)func_0x00018044fd60(System_Action<ERarity>_TypeInfo);
            System_Action<int>___ctor
                      (__this_03,(Il2CppObject *)__this,
                       _Method_World_Evolutions_UI_EvolutionPickerUI_OnEvolutionScreenRarityTriggered__
                       );
            if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
              Helpers_Events_EventBinder__UnBind<Int32Enum>
                        (__this_00,source,(System_Action_T0__T1__T2__o *)__this_03,
                         _Method_Helpers_Events_EventBinder_UnBind<ERarity>__);
              if (this->_forceRevealCardsCoroutine != (UnityEngine_Coroutine_o *)0x0) {
                UnityEngine_MonoBehaviour__StopCoroutine
                          ((UnityEngine_MonoBehaviour_o *)__this,
                           this->_forceRevealCardsCoroutine);
                this->_forceRevealCardsCoroutine = (UnityEngine_Coroutine_o *)0x0;
                func_0x00018044ee10(&this->_forceRevealCardsCoroutine);
              }
              if (this->_currentAttackOrDashPanelState == 0) {
                World_Evolutions_UI_EvolutionPickerUI__RefreshPanelStateToShowBiggestUnlockedEquipment
                          (__this);
              }
              World_UI_ShortcutHint__set_IsAllowedToShowGlobally(true);
              if (this->_isForcingASingleEvolutionToAutoGain == false) {
                if ((GameSettings_Settings_TypeInfo->static_fields->__showFullEvolutionReveals !=
                     false) && (this->_numCardsStillToReveal == 0)) {
                  bVar6 = this->_numQuickLevelsUpsNeededInARunToShow <=
                          this->_currentNumLevelsUpsInCurrentRun;
                }
              }
              if (bVar6 != false) {
                World_Evolutions_UI_EvolutionPickerUI__RefreshQuickLevelUpsVisualState
                          (__this);
              }
              pUVar10 = this->_quickLevelUpsRoot;
              if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
                UnityEngine_GameObject__SetActive(pUVar10,bVar6);
                pSVar12 = this->_availableCards;
                SVar15 = SVar16;
                if (pSVar12 != (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)0x0) {
                  while (iVar14 = SVar15._0_4_, iVar14 < (pSVar12->fields)._size) {
                    pSVar12 = this->_availableCards;
                    if (((pSVar12 == (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)0x0
                         ) || (pIVar11 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                                   ((System_Collections_Generic_List_object__o *)
                                                    pSVar12,iVar14,
                                                                                                        
                                                  _Method_System_Collections_Generic_List<EvolutionChoiceCardUI>_get_Item__
                                                  ), pIVar11 == (Il2CppObject *)0x0)) ||
                       (pIVar11[0xe].klass == (Il2CppClass *)0x0)) goto code_r0x00018065d678;
                    World_UI_StubbornMpIcon__set_IsAllowedToShowSeal
                              ((World_UI_StubbornMpIcon_o *)pIVar11[0xe].klass,true);
                    pSVar12 = this->_availableCards;
                    SVar15._0_4_ = iVar14 + 1;
                    SVar15.value = 0;
                    if (pSVar12 == (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)0x0)
                    goto code_r0x00018065d678;
                  }
                  if (this->_isForcingASingleEvolutionToAutoGain == false) {
                    bVar6 = Twitch_TwitchManager__get_IsConnected();
                    if (!bVar6) {
                      return;
                    }
                    iVar14 = GameSettings_Settings_TypeInfo->static_fields->
                             __evolutionsTwitchControlMode;
                    this->_twitchControlModeAtStartOfShowing = iVar14;
                    if (iVar14 == 0) {
                      return;
                    }
                    bVar6 = World_Evolutions_UI_EvolutionPickerUI__get_IsAllowingRerolls
                                      (__this);
                    SVar15 = SVar16;
                    if (bVar6) {
                      pUVar1 = this->_rerollButton;
                      if (pUVar1 == (UnityEngine_UI_Button_o *)0x0) goto code_r0x00018065d678;
                      if ((pUVar1->fields).super.m_Interactable != false) {
                        SStackX_8.hasValue = false;
                        SStackX_8._1_3_ = 0;
                        SStackX_8.value = 0;
                        System_Nullable<EventToken>___ctor
                                  ((Unity_Cinemachine_PrioritySettings_o)&SStackX_8,
                                   this->__currentRerollCost,
                                   _Method_System_Nullable<int>__ctor__);
                        SVar15 = SStackX_8;
                      }
                    }
                    bVar6 = World_Evolutions_UI_EvolutionPickerUI__get_IsAllowingRerolls
                                      (__this);
                    upgradeCost = SVar16;
                    if (this->_evolutionMode == 0) {
                      pUVar1 = this->_upgradeButton;
                      if (pUVar1 == (UnityEngine_UI_Button_o *)0x0) goto code_r0x00018065d678;
                      if ((pUVar1->fields).super.m_Interactable != false) {
                        SStackX_8.hasValue = false;
                        SStackX_8._1_3_ = 0;
                        SStackX_8.value = 0;
                        System_Nullable<EventToken>___ctor
                                  ((Unity_Cinemachine_PrioritySettings_o)&SStackX_8,
                                   this->__currentUpgradeCost,
                                   _Method_System_Nullable<int>__ctor__);
                        upgradeCost = SStackX_8;
                      }
                    }
                    iVar14 = this->_evolutionMode;
                    choices = (System_Collections_Generic_List_EvolutionUpgradeData__o *)
                              func_0x00018044fd60(
                                                 System_Collections_Generic_List<EvolutionUpgradeData>_TypeInfo
                                                 );
                    System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                              ((System_Collections_Generic_LowLevelList_T__o *)choices,
                               _Method_System_Collections_Generic_List<EvolutionUpgradeData>__ctor__
                              );
                    pSVar12 = this->_availableCards;
                    if (pSVar12 != (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)0x0)
                    goto code_r0x00018065d324;
                  }
                  else {
                    if (cRam0000000184bde17f == '\0') {
                      il2cpp_init_metadata(&World_Evolutions_UI_EvolutionPickerUI_TypeInfo);
                      il2cpp_init_metadata(&
                                    Method_System_Collections_Generic_List<EvolutionChoiceCardUI>_get_Item__
                                   );
                      cRam0000000184bde17f = '\x01';
                    }
                    pSVar12 = this->_availableCards;
                    if (((pSVar12 != (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)0x0
                         ) && (card = (World_Evolutions_UI_EvolutionChoiceCardUI_o *)
                                      System_Collections_Generic_List<DataPoint<int>>__get_Item
                                                ((System_Collections_Generic_List_object__o *)
                                                 pSVar12,0,
                                                 _Method_System_Collections_Generic_List<EvolutionChoiceCardUI>_get_Item__
                                                ),
                              card != (World_Evolutions_UI_EvolutionChoiceCardUI_o *)0x0)) &&
                       (__this_01 = (card->fields)._stubbornMpIcon,
                       __this_01 != (World_UI_StubbornMpIcon_o *)0x0)) {
                      World_UI_StubbornMpIcon__set_IsAllowedToShowSeal
                                (__this_01,false);
                      World_Evolutions_UI_EvolutionPickerUI__FinaliseCardChoice
                                (__this,card);
                      pUVar3 = this->_upgradeAndRerollAnimator;
                      if (*(int *)&(World_Evolutions_UI_EvolutionPickerUI_TypeInfo->_2).field_0x1c
                          == 0) {
                        func_0x00018044fe60(World_Evolutions_UI_EvolutionPickerUI_TypeInfo);
                      }
                      if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
                        UnityEngine_Animator__SetBool
                                  (pUVar3,World_Evolutions_UI_EvolutionPickerUI_TypeInfo->
                                          static_fields->IS_SHOWING_ANIM_PARAM_HASH,false);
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
code_r0x00018065d678:
  /*NullRef*/ THROW();
  return;
code_r0x00018065d324:
  index = SVar16._0_4_;
  if ((pSVar12->fields)._size <= index) {
    lVar9 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_18044d630(lVar9);
    }
    lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
    if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_18044d630(lVar9);
    }
    if ((Unlockables_Genetics_GeneticsRuntimeManager_o *)**(undefined8 **)(lVar9 + 0xb8) ==
        (Unlockables_Genetics_GeneticsRuntimeManager_o *)0x0) goto code_r0x00018065d678;
    bVar7 = Unlockables_Genetics_GeneticsRuntimeManager__IsUsingGenetic
                      ((Unlockables_Genetics_GeneticsRuntimeManager_o *)
                       **(undefined8 **)(lVar9 + 0xb8),8);
    if (choices == (System_Collections_Generic_List_EvolutionUpgradeData__o *)0x0)
    goto code_r0x00018065d678;
    if (1 < (int)((choices->fields)._size + (((uint)bVar6 + (uint)(iVar14 == 0) + 1) - (uint)!bVar7)
                 )) {
      lVar9 = *(longlong *)
               (_Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
        lVar9 = FUN_18044d630(lVar9);
      }
      lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
      if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
        lVar9 = FUN_18044d630(lVar9);
      }
      if ((Unlockables_Genetics_GeneticsRuntimeManager_o *)**(undefined8 **)(lVar9 + 0xb8) ==
          (Unlockables_Genetics_GeneticsRuntimeManager_o *)0x0) goto code_r0x00018065d678;
      bVar6 = Unlockables_Genetics_GeneticsRuntimeManager__IsUsingGenetic
                        ((Unlockables_Genetics_GeneticsRuntimeManager_o *)
                         **(undefined8 **)(lVar9 + 0xb8),8);
      bVar6 = Twitch_TwitchManager__TryStartEvolutionPoll
                        (choices,(System_Nullable_int__o)SVar15,(System_Nullable_int__o)upgradeCost,
                         bVar6,&TStack_38,0);
      if (bVar6) {
        TStack_48.fields._UniqueId_k__BackingField = TStack_38.fields._UniqueId_k__BackingField;
        TStack_48.fields._RunId_k__BackingField = TStack_38.fields._RunId_k__BackingField;
        TStack_48.fields._EventId_k__BackingField = TStack_38.fields._EventId_k__BackingField;
        World_Evolutions_UI_EvolutionPickerUI__StartTrackingPoll
                  (__this,&TStack_48);
        return;
      }
    }
    World_Evolutions_UI_EvolutionPickerUI__CleanupPoll(__this);
    return;
  }
  pSVar12 = this->_availableCards;
  if ((pSVar12 == (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)0x0) ||
     (__this_04 = (UnityEngine_Behaviour_o *)
                  System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)pSVar12,index,
                             _Method_System_Collections_Generic_List<EvolutionChoiceCardUI>_get_Item__
                            ), __this_04 == (UnityEngine_Behaviour_o *)0x0))
  goto code_r0x00018065d678;
  bVar7 = UnityEngine_Behaviour__get_isActiveAndEnabled(__this_04);
  if (bVar7) {
    iVar8 = *(int *)&__this_04[8].klass;
    pUVar5 = __this_04[8].klass;
    if (iVar8 != 0) {
      plVar13 = (longlong *)FUN_1805a2f60(0);
      if (((plVar13 == (longlong *)0x0) ||
          (lVar9 = (**(code **)(*plVar13 + 0x7c8))(plVar13,*(undefined8 *)(*plVar13 + 2000)),
          lVar9 == 0)) ||
         (iVar8 = FUN_180004190(6,World_Evolutions_IEvolutionHandler_TypeInfo,lVar9,iVar8),
         choices == (System_Collections_Generic_List_EvolutionUpgradeData__o *)0x0))
      goto code_r0x00018065d678;
      TStack_48.fields._RunId_k__BackingField = iVar8 + 1;
      TStack_48.fields._UniqueId_k__BackingField = (System_String_o *)pUVar5;
      FUN_180004060(choices,&TStack_48);
    }
  }
  pSVar12 = this->_availableCards;
  SVar16._0_4_ = index + 1;
  SVar16.value = 0;
  if (pSVar12 == (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)0x0)
  goto code_r0x00018065d678;
  goto code_r0x00018065d324;
}


// RVA 0x662620


void World_Evolutions_UI_EvolutionPickerUI__RefreshPanelStateToShowBiggestUnlockedEquipment
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,MethodInfo *method)

{
  byte bVar1;
  World_Characters_PlayerCharacter_o *pWVar2;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this_00;
  World_Evolutions_Abilities_Dashes_CharacterDashManager_o *pWVar3;
  code *pcVar4;
  bool bVar5;
  int32_t iVar6;
  System_Collections_Generic_IEnumerable_KeyValuePair_EAttackAbilityId__int___o *pSVar7;
  System_Collections_Generic_IEnumerable_KeyValuePair_EDashAbilityId__int___o *source;
  World_Evolutions_Abilities_Dashes_CharacterDashManager_o *__this_01;
  
  pWVar2 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if ((pWVar2 != (World_Characters_PlayerCharacter_o *)0x0) &&
     (__this_00 = (pWVar2->fields).super._attackManager,
     __this_00 != (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0)) {
    bVar1 = (World_Evolutions_Abilities_Attacks_PlayerAttackManager_TypeInfo->_2).naturalAligment;
    if ((bVar1 <= (__this_00->klass->_2).naturalAligment) &&
       ((__this_00->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
        (Il2CppClass *)World_Evolutions_Abilities_Attacks_PlayerAttackManager_TypeInfo)) {
      pSVar7 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetUnlockedAttacks
                         (__this_00,true,false);
      iVar6 = System_Linq_Enumerable__Count<KeyValuePair<int__int>>
                        ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar7,
                         _Method_System_Linq_Enumerable_Count<KeyValuePair<EAttackAbilityId__int>>__
                        );
      if (iVar6 < 3) {
        pWVar3 = (pWVar2->fields).super._dashManager;
        __this_01 = (World_Evolutions_Abilities_Dashes_CharacterDashManager_o *)0x0;
        if (pWVar3 != (World_Evolutions_Abilities_Dashes_CharacterDashManager_o *)0x0) {
          bVar1 = (World_Evolutions_Abilities_Dashes_PlayerDashManager_TypeInfo->_2).naturalAligment
          ;
          if (((pWVar3->klass->_2).naturalAligment < bVar1) ||
             (bVar5 = true,
             (pWVar3->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
             (Il2CppClass *)World_Evolutions_Abilities_Dashes_PlayerDashManager_TypeInfo)) {
            bVar5 = false;
          }
          if (bVar5) {
            __this_01 = pWVar3;
          }
        }
        pSVar7 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetUnlockedAttacks
                           (__this_00,false,true);
        iVar6 = System_Linq_Enumerable__Count<KeyValuePair<int__int>>
                          ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar7,
                           _Method_System_Linq_Enumerable_Count<KeyValuePair<EAttackAbilityId__int>>__
                          );
        if (iVar6 < 2) {
          if (__this_01 == (World_Evolutions_Abilities_Dashes_CharacterDashManager_o *)0x0)
          goto code_r0x000180662823;
          source = World_Evolutions_Abilities_Dashes_CharacterDashManager__GetUnlockedDashes
                             (__this_01);
          iVar6 = System_Linq_Enumerable__Count<KeyValuePair<int__int>>
                            ((System_Collections_Generic_IEnumerable_TSource__o *)source,
                             _Method_System_Linq_Enumerable_Count<KeyValuePair<EDashAbilityId__int>>__
                            );
          if (iVar6 < 2) {
            return;
          }
          iVar6 = 3;
        }
        else {
          iVar6 = 2;
        }
      }
      else {
        iVar6 = 1;
      }
      World_Evolutions_UI_EvolutionPickerUI__set_CurrentAttackOrDashPanelState
                (__this,iVar6);
      return;
    }
  }
code_r0x000180662823:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x65df90


void World_Evolutions_UI_EvolutionPickerUI__KillCoForceRevealCardsCoroutine
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,MethodInfo *method)

{
  UnityEngine_Coroutine_o **ppUVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  bool bVar5;
  
  if (this->_forceRevealCardsCoroutine == (UnityEngine_Coroutine_o *)0x0) {
    return;
  }
  UnityEngine_MonoBehaviour__StopCoroutine
            ((UnityEngine_MonoBehaviour_o *)__this,this->_forceRevealCardsCoroutine);
  ppUVar1 = &this->_forceRevealCardsCoroutine;
  this->_forceRevealCardsCoroutine = (UnityEngine_Coroutine_o *)0x0;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppUVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar2;
      if (bVar5) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppUVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x65aa10


System_Collections_IEnumerator_o *
World_Evolutions_UI_EvolutionPickerUI__CoForceRevealCards
          (World_Evolutions_UI_EvolutionPickerUI_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_Evolutions_UI_EvolutionPickerUI_<CoForceRevealCards>d__125_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x65d680


void World_Evolutions_UI_EvolutionPickerUI__ForceRevealCardsOfRarity
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,int32_t rarityToReveal,
               MethodInfo *method)

{
  int iVar1;
  System_Type_o *arg0;
  Il2CppObject *arg1;
  Il2CppObject *arg2;
  System_String_o *message;
  int32_t aiStackX_8 [2];
  int aiStackX_10 [2];
  
  iVar1 = this->_numCardsStillToReveal;
  World_Evolutions_UI_EvolutionPickerUI__OnEvolutionScreenRarityTriggered
            (__this,rarityToReveal);
  aiStackX_10[0] = iVar1 - this->_numCardsStillToReveal;
  if (0 < aiStackX_10[0]) {
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    arg1 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_10);
    aiStackX_8[0] = rarityToReveal;
    arg2 = (Il2CppObject *)func_0x00018044ede0(General_ERarity_TypeInfo,aiStackX_8);
    message = System_String__Format
                        (_Str___0___Had_to_force_reveal__1__cards_for_Rarity___2_,
                         (Il2CppObject *)arg0,arg1,arg2);
    UnityEngine_Debug__LogWarning((Il2CppObject *)message);
  }
  return;
}


// RVA 0x65f3c0


void World_Evolutions_UI_EvolutionPickerUI__OnEvolutionScreenRarityTriggered
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,int32_t rarityToReveal,
               MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  int32_t iVar3;
  System_Collections_Generic_List_EvolutionChoiceCardUI__o *pSVar4;
  World_Evolutions_UI_EvolutionChoiceCardUI_o *x;
  code *pcVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  World_Evolutions_UI_EvolutionChoiceCardUI_o *__this_00;
  System_Object_array *args;
  System_Type_o *pSVar9;
  longlong lVar10;
  System_String_o *pSVar11;
  Il2CppObject *pIVar12;
  World_Characters_Enemies_EnemyDirector_o *__this_01;
  AudioManager_o *__this_02;
  undefined8 uVar13;
  int index;
  int32_t aiStackX_8 [2];
  int32_t aiStackX_20 [2];
  
  if (((this->_hasRevealedAnyCards != false) &&
      (this->_numCardsStillToReveal < 1)) ||
     (bVar6 = World_Evolutions_UI_EvolutionPickerUI__get_ShouldInstantlyRevealCards
                        (__this), bVar6)) {
    return;
  }
  bVar6 = false;
  index = 0;
  pSVar4 = this->_availableCards;
  while (pSVar4 != (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)0x0) {
    if ((pSVar4->fields)._size <= index) {
      if (!bVar6) {
        return;
      }
      if (0 < this->_numCardsStillToReveal) {
        return;
      }
      World_Evolutions_UI_EvolutionPickerUI__FinishedRevealingCards(__this);
      return;
    }
    pSVar4 = this->_availableCards;
    if (pSVar4 == (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)0x0) break;
    __this_00 = (World_Evolutions_UI_EvolutionChoiceCardUI_o *)
                System_Collections_Generic_List<DataPoint<int>>__get_Item
                          ((System_Collections_Generic_List_object__o *)pSVar4,index,
                           _Method_System_Collections_Generic_List<EvolutionChoiceCardUI>_get_Item__
                          );
    bVar7 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0);
    if (!bVar7) {
      if (__this_00 == (World_Evolutions_UI_EvolutionChoiceCardUI_o *)0x0) break;
      if ((__this_00->fields)._UpgradeData_k__BackingField.fields.EvolutionAbilityId != 0) {
        iVar8 = 3;
        if ((__this_00->fields)._UpgradeData_k__BackingField.fields.Rarity != 4) {
          iVar8 = (__this_00->fields)._UpgradeData_k__BackingField.fields.Rarity;
        }
        if (iVar8 == rarityToReveal) {
          if ((__this_00->fields).super._IsShowing_k__BackingField == false) {
            pSVar9 = System_Object__GetType((Il2CppObject *)__this);
            pSVar11 = StringExtensions__ToStringFast(index);
            pSVar11 = System_String__Format
                                (_Str___0___Skipping_card__1__as_it_s_not_Showing,
                                 (Il2CppObject *)pSVar9,(Il2CppObject *)pSVar11);
            UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar11);
          }
          else if ((__this_00->fields).super._IsRevealed_k__BackingField == false) {
            iVar2 = (__this_00->fields)._UpgradeData_k__BackingField.fields.EvolutionAbilityId;
            iVar3 = (__this_00->fields)._UpgradeData_k__BackingField.fields.Rarity;
            args = (System_Object_array *)func_0x00018044ee90(object___TypeInfo);
            pSVar9 = System_Object__GetType((Il2CppObject *)__this);
            if (args == (System_Object_array *)0x0) {
              /*NullRef*/ THROW();
              return;
            }
            if ((pSVar9 != (System_Type_o *)0x0) &&
               (lVar10 = func_0x00018044ee30(pSVar9,(((args->obj).klass)->_1).element_class),
               lVar10 == 0)) {
              uVar13 = func_0x00018044f6f0();
              FUN_18044fd80(uVar13,0);
              pcVar5 = (code *)swi(3);
              (*pcVar5)();
              return;
            }
            if ((int)args->max_length == 0) {
code_r0x00018065f8a7:
              /*IndexOutOfRange*/ THROW();
              return;
            }
            args->m_Items[0] = (Il2CppObject *)pSVar9;
            func_0x00018044ee10(args->m_Items);
            pSVar11 = StringExtensions__ToStringFast(index);
            if ((pSVar11 != (System_String_o *)0x0) &&
               (lVar10 = func_0x00018044ee30(pSVar11,(((args->obj).klass)->_1).element_class),
               lVar10 == 0)) {
              uVar13 = func_0x00018044f6f0();
              FUN_18044fd80(uVar13,0);
              pcVar5 = (code *)swi(3);
              (*pcVar5)();
              return;
            }
            if ((uint)args->max_length < 2) goto code_r0x00018065f8a7;
            args->m_Items[1] = (Il2CppObject *)pSVar11;
            func_0x00018044ee10(args->m_Items + 1,pSVar11);
            aiStackX_8[0] = iVar3;
            pIVar12 = (Il2CppObject *)func_0x00018044ede0(General_ERarity_TypeInfo,aiStackX_8);
            if ((pIVar12 != (Il2CppObject *)0x0) &&
               (lVar10 = func_0x00018044ee30(pIVar12,(((args->obj).klass)->_1).element_class),
               lVar10 == 0)) {
              uVar13 = func_0x00018044f6f0();
              FUN_18044fd80(uVar13,0);
              pcVar5 = (code *)swi(3);
              (*pcVar5)();
              return;
            }
            if ((uint)args->max_length < 3) goto code_r0x00018065f8a7;
            args->m_Items[2] = pIVar12;
            func_0x00018044ee10(args->m_Items + 2,pIVar12);
            aiStackX_20[0] = iVar2;
            pIVar12 = (Il2CppObject *)
                      func_0x00018044ede0(World_Evolutions_EEvolutionAbilityId_TypeInfo,aiStackX_20)
            ;
            if ((pIVar12 != (Il2CppObject *)0x0) &&
               (lVar10 = func_0x00018044ee30(pIVar12,(((args->obj).klass)->_1).element_class),
               lVar10 == 0)) {
              uVar13 = func_0x00018044f6f0();
              FUN_18044fd80(uVar13,0);
              pcVar5 = (code *)swi(3);
              (*pcVar5)();
              return;
            }
            if ((uint)args->max_length < 4) goto code_r0x00018065f8a7;
            args->m_Items[3] = pIVar12;
            func_0x00018044ee10(args->m_Items + 3,pIVar12);
            pSVar11 = System_String__Format
                                (_Str___0___Revealing_card__1____2___3_,args);
            UnityEngine_Debug__Log((Il2CppObject *)pSVar11);
            World_Evolutions_UI_EvolutionChoiceCardUI__Reveal(__this_00,false);
            piVar1 = &this->_numCardsStillToReveal;
            *piVar1 = *piVar1 + -1;
            bVar6 = true;
            x = this->_currentHoveredCardChoice;
            bVar7 = UnityEngine_Object__op_Equality
                              ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)__this_00);
            if (bVar7) {
              World_Evolutions_UI_EvolutionPickerUI__UpdateFuturePotentialAffinityPoints
                        (__this,__this_00);
            }
            if (this->_hasRevealedAnyCards == false) {
              this->_hasRevealedAnyCards = true;
              __this_01 = (World_Characters_Enemies_EnemyDirector_o *)
                          Singleton_get_Instance(
                                       _Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__
                                       );
              if (__this_01 == (World_Characters_Enemies_EnemyDirector_o *)0x0) break;
              bVar7 = World_Characters_Enemies_EnemyDirector__get_HasCurrentActiveBosses
                                (__this_01);
              __this_02 = (AudioManager_o *)
                          MoreMountains_Tools_MMPersistentSingleton<object>__get_Instance
                                    (
                                    _Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__
                                    );
              if (__this_02 == (AudioManager_o *)0x0) break;
              AudioManager__MarkEvolutionPickerFirstCardRevealed(__this_02,bVar7);
            }
          }
        }
      }
    }
    index = index + 1;
    pSVar4 = this->_availableCards;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x664550


void World_Evolutions_UI_EvolutionPickerUI__ShowSkipButtonIfAllowed
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *__this_00;
  code *pcVar1;
  bool value;
  UnityEngine_GameObject_o *__this_01;
  float fVar2;
  
  if ((this->_numCardsStillToReveal < 1) &&
     (this->_hasRevealedAnyCards != false)) {
    value = World_Evolutions_UI_EvolutionPickerUI__get_ShouldAllowSkipping(__this)
    ;
  }
  else {
    value = false;
  }
  __this_00 = this->_skipEvolutionsButton;
  if (__this_00 != (UnityEngine_UI_Button_o *)0x0) {
    __this_01 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00);
    if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(__this_01,value);
      fVar2 = UnityEngine_Time__get_unscaledTime();
      this->_timeRevealedAllCards = fVar2;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x65ab10


void World_Evolutions_UI_EvolutionPickerUI__ConfirmClosePicker
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,MethodInfo *method)

{
  AK_Wwise_BaseGroupType_c *pAVar1;
  undefined8 uVar2;
  AK_Wwise_BaseGroupType_o *__this_00;
  World_Evolutions_UI_EvolutionChoiceCardUI_o *pWVar3;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar4;
  code *pcVar5;
  char cVar6;
  bool bVar7;
  uint32_t in_stateGroup;
  UnityEngine_GameObject_o *__this_01;
  System_Type_o *arg0;
  System_String_o *pSVar8;
  Il2CppObject *pIVar9;
  uint32_t in_state;
  undefined8 unaff_RBX;
  longlong lVar10;
  undefined8 in_R9;
  
  pWVar3 = this->_chosenCard;
  bVar7 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar3,(UnityEngine_Object_o *)0x0);
  if (bVar7) {
    pWVar3 = this->_chosenCard;
    if (pWVar3 == (World_Evolutions_UI_EvolutionChoiceCardUI_o *)0x0) goto code_r0x00018065acae;
    __this_01 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pWVar3);
    if (__this_01 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018065acae;
    bVar7 = UnityEngine_GameObject__get_activeSelf(__this_01);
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
  this->_currentPlayer = (World_Characters_PlayerCharacter_o *)0x0;
  func_0x00018044ee10(&this->_currentPlayer);
  this->_chosenCard = (World_Evolutions_UI_EvolutionChoiceCardUI_o *)0x0;
  func_0x00018044ee10(&this->_chosenCard);
  World_Evolutions_UI_EvolutionPickerUI__Hide(__this);
  arg0 = System_Object__GetType((Il2CppObject *)__this);
  pSVar8 = System_String__Format
                     (_Str___0___Closing_EvolutionPickerUI_and_resuming_game,(Il2CppObject *)arg0);
  UnityEngine_Debug__Log((Il2CppObject *)pSVar8);
  pIVar9 = MoreMountains_Tools_MMPersistentSingleton<object>__get_Instance
                     (_Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__
                     );
  if (pIVar9 != (Il2CppObject *)0x0) {
    *(undefined1 *)&pIVar9[0x19].klass = 0;
    lVar10 = 0x110;
    if (*(char *)&pIVar9[0x13].monitor != '\0') {
      lVar10 = 0x140;
    }
    uVar2 = *(undefined8 *)((longlong)&pIVar9->klass + lVar10);
    pIVar9[0x1b].klass = *(Il2CppClass **)((longlong)&pIVar9->klass + lVar10);
    func_0x00018044ee10(pIVar9 + 0x1b,uVar2);
    __this_00 = *(AK_Wwise_BaseGroupType_o **)((longlong)&pIVar9->klass + lVar10);
    if (__this_00 != (AK_Wwise_BaseGroupType_o *)0x0) {
      cVar6 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)
                        (__this_00,(__this_00->klass->vtable)._8_IsValid.method);
      if (cVar6 == '\0') {
        return;
      }
      if (Config_TypeInfo->static_fields->_PrintAudioStateDebugValues_k__BackingField != false) {
        pSVar8 = (System_String_o *)
                 (*(__this_00->klass->vtable)._7_get_Name.methodPtr)
                           (__this_00,(__this_00->klass->vtable)._7_get_Name.method);
        pSVar8 = System_String__Concat(_Str__Audio__Setting_State_to__,pSVar8);
        UnityEngine_Debug__Log((Il2CppObject *)pSVar8);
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
          lVar10 = (*(__this_00->klass->vtable)._4_unknown.methodPtr)
                             (__this_00,(__this_00->klass->vtable)._4_unknown.method);
          if (lVar10 == 0) {
            /*NullRef*/ THROW();
            return;
          }
          in_state = *(uint32_t *)(lVar10 + 0x20);
        }
        AkSoundEngine__SetState(in_stateGroup,in_state);
      }
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
code_r0x00018065acae:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x65e8d0


void World_Evolutions_UI_EvolutionPickerUI__OnCardHovered
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,
               World_Evolutions_UI_EvolutionChoiceCardUI_o *abilityCard,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t evolutionAbilityId;
  int32_t rarity;
  World_Evolutions_UI_EvolutionChoiceCardUI_o *pWVar2;
  World_Characters_PlayerCharacter_o *pWVar3;
  EvolutionHandler_o *__this_00;
  System_Collections_Generic_List_string__o *pSVar4;
  World_UI_EvolutionPicker_AbilityTooltipController_o *__this_01;
  code *pcVar5;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *__this_02;
  bool bVar6;
  int32_t iVar7;
  Unlockables_Challenges_ChallengeRuntimeManager_o *__this_03;
  World_Evolutions_EvolutionAbilitiesData_o *__this_04;
  World_Evolutions_Abilities_AEvolutionAbilityData_o *abilityData;
  World_Evolutions_ASpecialTooltipProvider_o *specialTooltip;
  undefined8 uVar8;
  Il2CppObject *pIVar9;
  Il2CppObject *pIVar10;
  Il2CppObject *arg0;
  System_String_o *pSVar11;
  System_Exception_o *__this_05;
  System_Type_o *arg0_00;
  System_NotImplementedException_o *__this_06;
  float fVar12;
  int32_t aiStackX_8 [2];
  UnityEngine_InputForUI_EventModifiers_Fields aUStackX_10 [2];
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *pWStackX_20;
  ulonglong in_stack_ffffffffffffff88;
  World_Evolutions_IEvolutionAbility_o *apWStack_48 [2];
  
  this->_currentHoveredCardChoice = abilityCard;
  pWStackX_20 = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  apWStack_48[0] = (World_Evolutions_IEvolutionAbility_o *)0x0;
  func_0x00018044ee10(&this->_currentHoveredCardChoice);
  bVar6 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)abilityCard,(UnityEngine_Object_o *)0x0);
  if (bVar6) {
    return;
  }
  if (abilityCard != (World_Evolutions_UI_EvolutionChoiceCardUI_o *)0x0) {
    if ((abilityCard->fields).super._IsRevealed_k__BackingField == false) {
      return;
    }
    if (this->_isShowingStubbornTooltip != false) {
      return;
    }
    __this_03 = (Unlockables_Challenges_ChallengeRuntimeManager_o *)
                Singleton_get_Instance(
                             _Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__
                             );
    if (__this_03 == (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0) goto DAT_18065ec13;
    bVar6 = Unlockables_Challenges_ChallengeRuntimeManager__IsInChallenge
                      (__this_03,0x10);
    if (bVar6) {
      pWVar2 = this->_chosenCard;
      bVar6 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0);
      if (!bVar6) goto code_r0x00018065ebb2;
    }
    evolutionAbilityId =
         (abilityCard->fields)._UpgradeData_k__BackingField.fields.EvolutionAbilityId;
    rarity = (abilityCard->fields)._UpgradeData_k__BackingField.fields.Rarity;
    __this_04 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
    if (__this_04 != (World_Evolutions_EvolutionAbilitiesData_o *)0x0) {
      bVar6 = World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
                        (__this_04,evolutionAbilityId,&pWStackX_20);
      aiStackX_8[0] = evolutionAbilityId;
      if (!bVar6) {
        arg0_00 = System_Object__GetType((Il2CppObject *)__this);
        uVar8 = func_0x00018044faf0(&World_Evolutions_EEvolutionAbilityId_TypeInfo);
        pIVar9 = (Il2CppObject *)func_0x00018044ede0(uVar8,aiStackX_8);
        pIVar10 = (Il2CppObject *)func_0x00018044faf0(&Str_EEvolutionAbilityId);
        pSVar11 = (System_String_o *)func_0x00018044faf0(&Str___0____1___2__not_yet_supported);
        pSVar11 = System_String__Format
                            (pSVar11,(Il2CppObject *)arg0_00,pIVar10,pIVar9);
        uVar8 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
        __this_06 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar8);
        System_NotImplementedException___ctor(__this_06,pSVar11);
        uVar8 = func_0x00018044faf0(&Method_World_Evolutions_UI_EvolutionPickerUI_OnCardHovered__);
        FUN_18044fd80(__this_06,uVar8);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      pWVar3 = this->_currentAffectedPlayerCharacter;
      if (((pWVar3 != (World_Characters_PlayerCharacter_o *)0x0) &&
          (__this_00 = (pWVar3->fields)._evolutionHandler, __this_00 != (EvolutionHandler_o *)0x0))
         && (EvolutionHandler__TryGetEvolutionAbility
                       (__this_00,evolutionAbilityId,apWStack_48),
            apWStack_48[0] != (World_Evolutions_IEvolutionAbility_o *)0x0)) {
        abilityData = (World_Evolutions_Abilities_AEvolutionAbilityData_o *)
                      FUN_180003600(4,World_Evolutions_IEvolutionAbility_TypeInfo);
        iVar7 = EvolutionHandler__GetCurrentEvolutionAbilityLevel
                          (__this_00,evolutionAbilityId);
        if (this->_isForcingASingleEvolutionToAutoGain == false) {
          pWVar2 = this->_chosenCard;
          bVar6 = UnityEngine_Object__op_Equality
                            ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0);
          iVar7 = (iVar7 + 1) - (uint)!bVar6;
        }
        if (abilityData != (World_Evolutions_Abilities_AEvolutionAbilityData_o *)0x0) {
          specialTooltip =
               (World_Evolutions_ASpecialTooltipProvider_o *)
               FUN_180004960(4,abilityData,rarity,iVar7,
                             in_stack_ffffffffffffff88 & 0xffffffff00000000);
          if (specialTooltip == (World_Evolutions_ASpecialTooltipProvider_o *)0x0) {
            if (pWStackX_20 == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)
            goto DAT_18065ec13;
            if ((pWStackX_20->fields).super._specialTooltip != 0) {
              uVar8 = func_0x00018044faf0(&World_Evolutions_EEvolutionAbilityId_TypeInfo);
              pIVar9 = (Il2CppObject *)func_0x00018044ede0(uVar8);
              __this_02 = pWStackX_20;
              FUN_1800020b0(pWStackX_20);
              aUStackX_10[0]._state =
                   (uint32_t)
                   Unlockables_Achievements_AchievementUnlockableInfoEntry__get_Category
                             ((UnityEngine_InputForUI_KeyEvent_o *)__this_02);
              uVar8 = func_0x00018044faf0(&World_Evolutions_ESpecialTooltip_TypeInfo);
              pIVar10 = (Il2CppObject *)func_0x00018044ede0(uVar8,aUStackX_10);
              arg0 = (Il2CppObject *)func_0x00018044faf0(&Str_EvolutionPickerUI);
              pSVar11 = (System_String_o *)
                        func_0x00018044faf0(&
                                            Str___0___Unable_to_generate_ASpecialTooltipProvider_for_ability
                                           );
              pSVar11 = System_String__Format(pSVar11,arg0,pIVar9,pIVar10);
              uVar8 = func_0x00018044faf0(&System_Exception_TypeInfo);
              __this_05 = (System_Exception_o *)func_0x00018044fd60(uVar8);
              System_Exception___ctor(__this_05,pSVar11);
              uVar8 = func_0x00018044faf0(&
                                          Method_World_Evolutions_UI_EvolutionPickerUI_OnCardHovered__
                                         );
              FUN_18044fd80(__this_05,uVar8);
              pcVar5 = (code *)swi(3);
              (*pcVar5)();
              return;
            }
          }
          pSVar4 = this->_reusableKeywords;
          if (pSVar4 != (System_Collections_Generic_List_string__o *)0x0) {
            iVar7 = (pSVar4->fields)._size;
            piVar1 = &(pSVar4->fields)._version;
            *piVar1 = *piVar1 + 1;
            (pSVar4->fields)._size = 0;
            if (0 < iVar7) {
              System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,iVar7);
            }
            if (pWStackX_20 != (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0) {
              World_Evolutions_AAbilityIdInformationEntry__BuildFullDescription
                        ((World_Evolutions_AAbilityIdInformationEntry_o *)pWStackX_20,
                         (World_Evolutions_IEvolutionHandler_o *)__this_00,abilityData,
                         evolutionAbilityId,rarity,this->_reusableKeywords,false,0);
              __this_01 = this->_abilityTooltipController;
              if (__this_01 != (World_UI_EvolutionPicker_AbilityTooltipController_o *)0x0) {
                World_UI_EvolutionPicker_AbilityTooltipController__ShowTooltipsForAbility
                          (__this_01,(World_Evolutions_UI_AAbilityChoiceCardUI_o *)abilityCard,
                           this->_reusableKeywords,specialTooltip);
code_r0x00018065ebb2:
                fVar12 = UnityEngine_Time__get_realtimeSinceStartup();
                if (((this->_timeWhenScreenWasShown + 0.75 <= fVar12) &&
                    (this->_numCardsStillToReveal < 1)) &&
                   (this->_isShowingChangeLoadoutState == false)) {
                  World_Evolutions_UI_EvolutionPickerUI__UpdateFuturePotentialAffinityPoints
                            (__this,abilityCard);
                }
                return;
              }
            }
          }
        }
      }
    }
  }
DAT_18065ec13:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x65e710


void World_Evolutions_UI_EvolutionPickerUI__OnCardFinishedHovered
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,
               World_Evolutions_UI_EvolutionChoiceCardUI_o *ability,MethodInfo *method)

{
  int32_t number;
  World_UI_EvolutionPicker_AbilityTooltipController_o *__this_00;
  World_UI_GenericTooltip_o *pWVar1;
  TMPro_TextMeshProUGUI_o *pTVar2;
  World_UI_CharacterScreen_CarcinisationMeterUI_o *__this_01;
  Helpers_Events_Event_AffinityPointsSnapshot__o *__this_02;
  code *pcVar3;
  World_WorldStats_o *pWVar4;
  System_String_o *pSVar5;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  this->_currentHoveredCardChoice = (World_Evolutions_UI_EvolutionChoiceCardUI_o *)0x0;
  func_0x00018044ee10(&this->_currentHoveredCardChoice);
  __this_00 = this->_abilityTooltipController;
  if (__this_00 != (World_UI_EvolutionPicker_AbilityTooltipController_o *)0x0) {
    World_UI_EvolutionPicker_AbilityTooltipController__HideAllTooltips(__this_00);
    pWVar1 = this->_affinityStatUiTooltip;
    if (pWVar1 != (World_UI_GenericTooltip_o *)0x0) {
      (*(pWVar1->klass->vtable)._12_Hide.methodPtr)(pWVar1,(pWVar1->klass->vtable)._12_Hide.method);
      pWVar1 = this->_specializationAbilityUiTooltip;
      if (pWVar1 != (World_UI_GenericTooltip_o *)0x0) {
        (*(pWVar1->klass->vtable)._12_Hide.methodPtr)();
        pWVar4 = World_WorldStats__get_Instance();
        if (pWVar4 != (World_WorldStats_o *)0x0) {
          number = (pWVar4->fields).__carcinisationLevel;
          pTVar2 = this->_carcinisationLevelText;
          pSVar5 = StringExtensions__ToStringFast(number);
          if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
            (*(pTVar2->klass->vtable)._66_set_text.methodPtr)
                      (pTVar2,pSVar5,(pTVar2->klass->vtable)._66_set_text.method);
            pTVar2 = this->_carcinisationLevelText;
            if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
              fStack_18 = this->_defaultCarcinisationTextColor.fields.r;
              fStack_14 = this->_defaultCarcinisationTextColor.fields.g;
              fStack_10 = this->_defaultCarcinisationTextColor.fields.b;
              fStack_c = this->_defaultCarcinisationTextColor.fields.a;
              (*(pTVar2->klass->vtable)._23_set_color.methodPtr)(pTVar2,&fStack_18);
              __this_01 = this->_carcinisationMeterUI;
              if (__this_01 != (World_UI_CharacterScreen_CarcinisationMeterUI_o *)0x0) {
                World_UI_CharacterScreen_CarcinisationMeterUI__RefreshSimulatedFutureVisuals
                          (__this_01,number);
                if (this->_isShowingChangeLoadoutState == false) {
                  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
                    func_0x00018044fe60(World_WorldEvents_TypeInfo);
                  }
                  __this_02 = World_WorldEvents_TypeInfo->static_fields->
                              FuturePotentialAffinityPointsUpdated;
                  if (__this_02 != (Helpers_Events_Event_AffinityPointsSnapshot__o *)0x0) {
                    Helpers_Events_Event<object>__Invoke
                              ((Helpers_Events_Event_T0__o *)__this_02,(Il2CppObject *)0x0,
                               _Method_Helpers_Events_Event<AffinityPointsSnapshot>_Invoke__);
                  }
                }
                return;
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


// RVA 0x65e0f0


void World_Evolutions_UI_EvolutionPickerUI__OnAbilityMiniCardHoverStarted
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,
               World_UI_AbilityMiniCardUI_o *abilityMiniCard,
               UnityEngine_EventSystems_PointerEventData_o *pointerEventData,MethodInfo *method)

{
  int32_t evolutionAbilityId;
  World_Characters_PlayerCharacter_o *pWVar1;
  EvolutionHandler_o *__this_00;
  World_UI_EvolutionPicker_AbilityTooltipController_o *pWVar2;
  World_UI_GenericTooltip_o *pWVar3;
  code *pcVar4;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *__this_01;
  bool bVar5;
  int32_t rarity;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o SVar6;
  World_Evolutions_EvolutionAbilitiesData_o *__this_02;
  World_Evolutions_Abilities_AEvolutionAbilityData_o *abilityData;
  System_String_o *description;
  longlong lVar7;
  longlong *plVar8;
  UnityEngine_Localization_LocalizedString_o *titleLocKey;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *pWStackX_10;
  System_Collections_Generic_List_T__o *pSStack_38;
  World_Evolutions_IEvolutionAbility_o *pWStack_30;
  
  pWStackX_10 = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  pWStack_30 = (World_Evolutions_IEvolutionAbility_o *)0x0;
  pSStack_38 = (System_Collections_Generic_List_T__o *)0x0;
  if (abilityMiniCard == (World_UI_AbilityMiniCardUI_o *)0x0) goto code_r0x00018065e43a;
  evolutionAbilityId = (abilityMiniCard->fields)._AbilityId_k__BackingField;
  if (evolutionAbilityId != 0) {
    bVar5 = World_Characters_PlayerCharacter__get_IsSpawned();
    if (bVar5) {
      __this_02 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
      if (__this_02 == (World_Evolutions_EvolutionAbilitiesData_o *)0x0) goto code_r0x00018065e43a;
      bVar5 = World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
                        (__this_02,evolutionAbilityId,&pWStackX_10);
      if (!bVar5) {
code_r0x00018065e3e1:
        World_Evolutions_UI_EvolutionPickerUI__OnAffinityStatUiFinishHover(__this)
        ;
        return;
      }
      pWVar1 = this->_currentAffectedPlayerCharacter;
      if ((pWVar1 == (World_Characters_PlayerCharacter_o *)0x0) ||
         (__this_00 = (pWVar1->fields)._evolutionHandler, __this_00 == (EvolutionHandler_o *)0x0))
      goto code_r0x00018065e43a;
      bVar5 = EvolutionHandler__TryGetEvolutionAbility
                        (__this_00,evolutionAbilityId,&pWStack_30);
      if (!bVar5) goto code_r0x00018065e3e1;
      if (pWStackX_10 == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)
      goto code_r0x00018065e43a;
      if ((abilityMiniCard->fields).__isLocked == false) {
        if (pWStack_30 == (World_Evolutions_IEvolutionAbility_o *)0x0) goto code_r0x00018065e43a;
        titleLocKey = (pWStackX_10->fields).super._titleLocKey;
        abilityData = (World_Evolutions_Abilities_AEvolutionAbilityData_o *)FUN_180003600(4);
        __this_01 = pWStackX_10;
        if (pWStackX_10 == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)
        goto code_r0x00018065e43a;
        rarity = World_Evolutions_EvolutionAbilityIdInformationEntry__get_MinRarity
                           (pWStackX_10);
        description = World_Evolutions_AAbilityIdInformationEntry__BuildFullDescription
                                ((World_Evolutions_AAbilityIdInformationEntry_o *)__this_01,
                                 (World_Evolutions_IEvolutionHandler_o *)__this_00,abilityData,
                                 evolutionAbilityId,rarity,
                                 (System_Collections_Generic_List_string__o *)0x0,true,0);
      }
      else {
        description = (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
        lVar7 = Singleton_get_Instance(
                             _Method_AMonoBehaviourSingleton<EvolutionRuntimeManager>_get_Instance__
                             );
        if (lVar7 == 0) goto code_r0x00018065e43a;
        titleLocKey = *(UnityEngine_Localization_LocalizedString_o **)(lVar7 + 0x48);
        pSStack_38 = HashSetBasedSpawningPool__Get<GridCellId>
                               (_Method_ListBasedSpawningPool_Get<EAchievement>__);
        if (pWStackX_10 == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)
        goto code_r0x00018065e43a;
        bVar5 = World_Evolutions_AAbilityIdInformationEntry__IsGatedByAchievements
                          ((World_Evolutions_AAbilityIdInformationEntry_o *)pWStackX_10,
                           (System_Collections_Generic_List_EAchievement__o **)&pSStack_38);
        if (bVar5) {
          if (pSStack_38 == (System_Collections_Generic_List_T__o *)0x0) goto code_r0x00018065e43a;
          SVar6 = System_Collections_Generic_List<Color32>__get_Item
                            ((System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                             pSStack_38,0,
                             _Method_System_Collections_Generic_List<EAchievement>_get_Item__);
          plVar8 = (longlong *)
                   Singleton_get_Instance(
                                _Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__
                                );
          if (((plVar8 == (longlong *)0x0) ||
              (lVar7 = (**(code **)(*plVar8 + 0x1d8))
                                 (plVar8,SVar6.fields,*(undefined8 *)(*plVar8 + 0x1e0)), lVar7 == 0)
              ) || (*(UnityEngine_Localization_LocalizedString_o **)(lVar7 + 0x18) ==
                    (UnityEngine_Localization_LocalizedString_o *)0x0)) goto code_r0x00018065e43a;
          description = UnityEngine_Localization_LocalizedString__GetLocalizedString
                                  (*(UnityEngine_Localization_LocalizedString_o **)(lVar7 + 0x18));
        }
        ListBasedSpawningPool__Return<KeyValuePair<Int32Enum__int>>
                  (pSStack_38,_Method_ListBasedSpawningPool_Return<EAchievement>__);
      }
      pWVar2 = this->_abilityTooltipController;
      if (pWVar2 != (World_UI_EvolutionPicker_AbilityTooltipController_o *)0x0) {
        World_UI_EvolutionPicker_AbilityTooltipController__ShowTooltipsForAbilityMiniCard
                  (pWVar2,this->_currentHoveredCardChoice,titleLocKey,description);
        return;
      }
      goto code_r0x00018065e43a;
    }
  }
  pWVar2 = this->_abilityTooltipController;
  if (pWVar2 != (World_UI_EvolutionPicker_AbilityTooltipController_o *)0x0) {
    World_UI_EvolutionPicker_AbilityTooltipController__HideAllTooltips(pWVar2);
    pWVar3 = this->_affinityStatUiTooltip;
    if (pWVar3 != (World_UI_GenericTooltip_o *)0x0) {
      (*(pWVar3->klass->vtable)._12_Hide.methodPtr)(pWVar3,(pWVar3->klass->vtable)._12_Hide.method);
      pWVar3 = this->_specializationAbilityUiTooltip;
      if (pWVar3 != (World_UI_GenericTooltip_o *)0x0) {
        (*(pWVar3->klass->vtable)._12_Hide.methodPtr)
                  (pWVar3,(pWVar3->klass->vtable)._12_Hide.method);
        return;
      }
    }
  }
code_r0x00018065e43a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x65e070


void World_Evolutions_UI_EvolutionPickerUI__OnAbilityMiniCardHoverEnded
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,
               World_UI_AbilityMiniCardUI_o *abilityMiniCard,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t evolutionAbilityId;
  int32_t rarity;
  World_UI_EvolutionPicker_AbilityTooltipController_o *pWVar2;
  World_UI_GenericTooltip_o *pWVar3;
  World_Evolutions_UI_EvolutionChoiceCardUI_o *abilityCard;
  World_Evolutions_UI_EvolutionChoiceCardUI_o *pWVar4;
  World_Characters_PlayerCharacter_o *pWVar5;
  EvolutionHandler_o *__this_00;
  System_Collections_Generic_List_string__o *pSVar6;
  code *pcVar7;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *__this_01;
  bool bVar8;
  int32_t iVar9;
  Unlockables_Challenges_ChallengeRuntimeManager_o *__this_02;
  World_Evolutions_EvolutionAbilitiesData_o *__this_03;
  World_Evolutions_Abilities_AEvolutionAbilityData_o *abilityData;
  World_Evolutions_ASpecialTooltipProvider_o *specialTooltip;
  undefined8 uVar10;
  Il2CppObject *pIVar11;
  Il2CppObject *pIVar12;
  Il2CppObject *arg0;
  System_String_o *pSVar13;
  System_Exception_o *__this_04;
  System_Type_o *arg0_00;
  System_NotImplementedException_o *__this_05;
  float fVar14;
  int32_t aiStackX_8 [2];
  UnityEngine_InputForUI_EventModifiers_Fields aUStackX_10 [2];
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *pWStackX_20;
  ulonglong in_stack_ffffffffffffff88;
  World_Evolutions_IEvolutionAbility_o *apWStack_48 [2];
  
  pWVar2 = this->_abilityTooltipController;
  if (pWVar2 == (World_UI_EvolutionPicker_AbilityTooltipController_o *)0x0) {
code_r0x00018065e0db:
    /*NullRef*/ THROW();
    return;
  }
  World_UI_EvolutionPicker_AbilityTooltipController__HideAllTooltips(pWVar2);
  pWVar3 = this->_affinityStatUiTooltip;
  if (pWVar3 == (World_UI_GenericTooltip_o *)0x0) goto code_r0x00018065e0db;
  (*(pWVar3->klass->vtable)._12_Hide.methodPtr)(pWVar3,(pWVar3->klass->vtable)._12_Hide.method);
  pWVar3 = this->_specializationAbilityUiTooltip;
  if (pWVar3 == (World_UI_GenericTooltip_o *)0x0) goto code_r0x00018065e0db;
  (*(pWVar3->klass->vtable)._12_Hide.methodPtr)(pWVar3,(pWVar3->klass->vtable)._12_Hide.method);
  abilityCard = this->_currentHoveredCardChoice;
  this->_currentHoveredCardChoice = abilityCard;
  pWStackX_20 = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  apWStack_48[0] = (World_Evolutions_IEvolutionAbility_o *)0x0;
  func_0x00018044ee10(&this->_currentHoveredCardChoice);
  bVar8 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)abilityCard,(UnityEngine_Object_o *)0x0);
  if (bVar8) {
    return;
  }
  if (abilityCard != (World_Evolutions_UI_EvolutionChoiceCardUI_o *)0x0) {
    if ((abilityCard->fields).super._IsRevealed_k__BackingField == false) {
      return;
    }
    if (this->_isShowingStubbornTooltip != false) {
      return;
    }
    __this_02 = (Unlockables_Challenges_ChallengeRuntimeManager_o *)
                Singleton_get_Instance(
                             _Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__
                             );
    if (__this_02 == (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0) goto DAT_18065ec13;
    bVar8 = Unlockables_Challenges_ChallengeRuntimeManager__IsInChallenge
                      (__this_02,0x10);
    if (bVar8) {
      pWVar4 = this->_chosenCard;
      bVar8 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pWVar4,(UnityEngine_Object_o *)0x0);
      if (!bVar8) goto code_r0x00018065ebb2;
    }
    evolutionAbilityId =
         (abilityCard->fields)._UpgradeData_k__BackingField.fields.EvolutionAbilityId;
    rarity = (abilityCard->fields)._UpgradeData_k__BackingField.fields.Rarity;
    __this_03 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
    if (__this_03 != (World_Evolutions_EvolutionAbilitiesData_o *)0x0) {
      bVar8 = World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
                        (__this_03,evolutionAbilityId,&pWStackX_20);
      aiStackX_8[0] = evolutionAbilityId;
      if (!bVar8) {
        arg0_00 = System_Object__GetType((Il2CppObject *)__this);
        uVar10 = func_0x00018044faf0(&World_Evolutions_EEvolutionAbilityId_TypeInfo);
        pIVar11 = (Il2CppObject *)func_0x00018044ede0(uVar10,aiStackX_8);
        pIVar12 = (Il2CppObject *)func_0x00018044faf0(&Str_EEvolutionAbilityId);
        pSVar13 = (System_String_o *)func_0x00018044faf0(&Str___0____1___2__not_yet_supported);
        pSVar13 = System_String__Format
                            (pSVar13,(Il2CppObject *)arg0_00,pIVar12,pIVar11);
        uVar10 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
        __this_05 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar10);
        System_NotImplementedException___ctor(__this_05,pSVar13);
        uVar10 = func_0x00018044faf0(&Method_World_Evolutions_UI_EvolutionPickerUI_OnCardHovered__);
        FUN_18044fd80(__this_05,uVar10);
        pcVar7 = (code *)swi(3);
        (*pcVar7)();
        return;
      }
      pWVar5 = this->_currentAffectedPlayerCharacter;
      if (((pWVar5 != (World_Characters_PlayerCharacter_o *)0x0) &&
          (__this_00 = (pWVar5->fields)._evolutionHandler, __this_00 != (EvolutionHandler_o *)0x0))
         && (EvolutionHandler__TryGetEvolutionAbility
                       (__this_00,evolutionAbilityId,apWStack_48),
            apWStack_48[0] != (World_Evolutions_IEvolutionAbility_o *)0x0)) {
        abilityData = (World_Evolutions_Abilities_AEvolutionAbilityData_o *)
                      FUN_180003600(4,World_Evolutions_IEvolutionAbility_TypeInfo);
        iVar9 = EvolutionHandler__GetCurrentEvolutionAbilityLevel
                          (__this_00,evolutionAbilityId);
        if (this->_isForcingASingleEvolutionToAutoGain == false) {
          pWVar4 = this->_chosenCard;
          bVar8 = UnityEngine_Object__op_Equality
                            ((UnityEngine_Object_o *)pWVar4,(UnityEngine_Object_o *)0x0);
          iVar9 = (iVar9 + 1) - (uint)!bVar8;
        }
        if (abilityData != (World_Evolutions_Abilities_AEvolutionAbilityData_o *)0x0) {
          specialTooltip =
               (World_Evolutions_ASpecialTooltipProvider_o *)
               FUN_180004960(4,abilityData,rarity,iVar9,
                             in_stack_ffffffffffffff88 & 0xffffffff00000000);
          if (specialTooltip == (World_Evolutions_ASpecialTooltipProvider_o *)0x0) {
            if (pWStackX_20 == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)
            goto DAT_18065ec13;
            if ((pWStackX_20->fields).super._specialTooltip != 0) {
              uVar10 = func_0x00018044faf0(&World_Evolutions_EEvolutionAbilityId_TypeInfo);
              pIVar11 = (Il2CppObject *)func_0x00018044ede0(uVar10);
              __this_01 = pWStackX_20;
              FUN_1800020b0(pWStackX_20);
              aUStackX_10[0]._state =
                   (uint32_t)
                   Unlockables_Achievements_AchievementUnlockableInfoEntry__get_Category
                             ((UnityEngine_InputForUI_KeyEvent_o *)__this_01);
              uVar10 = func_0x00018044faf0(&World_Evolutions_ESpecialTooltip_TypeInfo);
              pIVar12 = (Il2CppObject *)func_0x00018044ede0(uVar10,aUStackX_10);
              arg0 = (Il2CppObject *)func_0x00018044faf0(&Str_EvolutionPickerUI);
              pSVar13 = (System_String_o *)
                        func_0x00018044faf0(&
                                            Str___0___Unable_to_generate_ASpecialTooltipProvider_for_ability
                                           );
              pSVar13 = System_String__Format(pSVar13,arg0,pIVar11,pIVar12);
              uVar10 = func_0x00018044faf0(&System_Exception_TypeInfo);
              __this_04 = (System_Exception_o *)func_0x00018044fd60(uVar10);
              System_Exception___ctor(__this_04,pSVar13);
              uVar10 = func_0x00018044faf0(&
                                           Method_World_Evolutions_UI_EvolutionPickerUI_OnCardHovered__
                                          );
              FUN_18044fd80(__this_04,uVar10);
              pcVar7 = (code *)swi(3);
              (*pcVar7)();
              return;
            }
          }
          pSVar6 = this->_reusableKeywords;
          if (pSVar6 != (System_Collections_Generic_List_string__o *)0x0) {
            iVar9 = (pSVar6->fields)._size;
            piVar1 = &(pSVar6->fields)._version;
            *piVar1 = *piVar1 + 1;
            (pSVar6->fields)._size = 0;
            if (0 < iVar9) {
              System_Array__Clear((System_Array_o *)(pSVar6->fields)._items,0,iVar9);
            }
            if (pWStackX_20 != (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0) {
              World_Evolutions_AAbilityIdInformationEntry__BuildFullDescription
                        ((World_Evolutions_AAbilityIdInformationEntry_o *)pWStackX_20,
                         (World_Evolutions_IEvolutionHandler_o *)__this_00,abilityData,
                         evolutionAbilityId,rarity,this->_reusableKeywords,false,0);
              pWVar2 = this->_abilityTooltipController;
              if (pWVar2 != (World_UI_EvolutionPicker_AbilityTooltipController_o *)0x0) {
                World_UI_EvolutionPicker_AbilityTooltipController__ShowTooltipsForAbility
                          (pWVar2,(World_Evolutions_UI_AAbilityChoiceCardUI_o *)abilityCard,
                           this->_reusableKeywords,specialTooltip);
code_r0x00018065ebb2:
                fVar14 = UnityEngine_Time__get_realtimeSinceStartup();
                if (((this->_timeWhenScreenWasShown + 0.75 <= fVar14) &&
                    (this->_numCardsStillToReveal < 1)) &&
                   (this->_isShowingChangeLoadoutState == false)) {
                  World_Evolutions_UI_EvolutionPickerUI__UpdateFuturePotentialAffinityPoints
                            (__this,abilityCard);
                }
                return;
              }
            }
          }
        }
      }
    }
  }
DAT_18065ec13:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6617e0


void World_Evolutions_UI_EvolutionPickerUI__OnStubbornHoverStarted
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,
               UnityEngine_Localization_LocalizedString_o *titleLocKey,
               UnityEngine_Localization_LocalizedString_o *descriptionLocKey,MethodInfo *method)

{
  World_UI_EvolutionPicker_AbilityTooltipController_o *__this_00;
  code *pcVar1;
  
  __this_00 = this->_abilityTooltipController;
  this->_isShowingStubbornTooltip = true;
  if (__this_00 != (World_UI_EvolutionPicker_AbilityTooltipController_o *)0x0) {
    World_UI_EvolutionPicker_AbilityTooltipController__ShowTooltipsForAbilityMiniCard
              (__this_00,this->_currentHoveredCardChoice,titleLocKey,descriptionLocKey);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x661760


void World_Evolutions_UI_EvolutionPickerUI__OnStubbornHoverEnded
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t evolutionAbilityId;
  int32_t rarity;
  World_Evolutions_UI_EvolutionChoiceCardUI_o *pWVar2;
  World_Characters_PlayerCharacter_o *pWVar3;
  EvolutionHandler_o *__this_00;
  System_Collections_Generic_List_string__o *pSVar4;
  World_UI_EvolutionPicker_AbilityTooltipController_o *pWVar5;
  World_UI_GenericTooltip_o *pWVar6;
  World_Evolutions_UI_EvolutionChoiceCardUI_o *abilityCard;
  code *pcVar7;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *__this_01;
  bool bVar8;
  int32_t iVar9;
  Unlockables_Challenges_ChallengeRuntimeManager_o *__this_02;
  World_Evolutions_EvolutionAbilitiesData_o *__this_03;
  World_Evolutions_Abilities_AEvolutionAbilityData_o *abilityData;
  World_Evolutions_ASpecialTooltipProvider_o *specialTooltip;
  undefined8 uVar10;
  Il2CppObject *pIVar11;
  Il2CppObject *pIVar12;
  Il2CppObject *arg0;
  System_String_o *pSVar13;
  System_Exception_o *__this_04;
  System_Type_o *arg0_00;
  System_NotImplementedException_o *__this_05;
  float fVar14;
  int32_t aiStackX_8 [2];
  UnityEngine_InputForUI_EventModifiers_Fields aUStackX_10 [2];
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *pWStackX_20;
  ulonglong in_stack_ffffffffffffff88;
  World_Evolutions_IEvolutionAbility_o *apWStack_48 [2];
  
  this->_isShowingStubbornTooltip = false;
  pWVar5 = this->_abilityTooltipController;
  if (pWVar5 == (World_UI_EvolutionPicker_AbilityTooltipController_o *)0x0) {
code_r0x0001806617d2:
    /*NullRef*/ THROW();
    return;
  }
  World_UI_EvolutionPicker_AbilityTooltipController__HideAllTooltips(pWVar5);
  pWVar6 = this->_affinityStatUiTooltip;
  if (pWVar6 == (World_UI_GenericTooltip_o *)0x0) goto code_r0x0001806617d2;
  (*(pWVar6->klass->vtable)._12_Hide.methodPtr)(pWVar6,(pWVar6->klass->vtable)._12_Hide.method);
  pWVar6 = this->_specializationAbilityUiTooltip;
  if (pWVar6 == (World_UI_GenericTooltip_o *)0x0) goto code_r0x0001806617d2;
  (*(pWVar6->klass->vtable)._12_Hide.methodPtr)(pWVar6,(pWVar6->klass->vtable)._12_Hide.method);
  abilityCard = this->_currentHoveredCardChoice;
  this->_currentHoveredCardChoice = abilityCard;
  pWStackX_20 = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  apWStack_48[0] = (World_Evolutions_IEvolutionAbility_o *)0x0;
  func_0x00018044ee10(&this->_currentHoveredCardChoice);
  bVar8 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)abilityCard,(UnityEngine_Object_o *)0x0);
  if (bVar8) {
    return;
  }
  if (abilityCard != (World_Evolutions_UI_EvolutionChoiceCardUI_o *)0x0) {
    if ((abilityCard->fields).super._IsRevealed_k__BackingField == false) {
      return;
    }
    if (this->_isShowingStubbornTooltip != false) {
      return;
    }
    __this_02 = (Unlockables_Challenges_ChallengeRuntimeManager_o *)
                Singleton_get_Instance(
                             _Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__
                             );
    if (__this_02 == (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0) goto DAT_18065ec13;
    bVar8 = Unlockables_Challenges_ChallengeRuntimeManager__IsInChallenge
                      (__this_02,0x10);
    if (bVar8) {
      pWVar2 = this->_chosenCard;
      bVar8 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0);
      if (!bVar8) goto code_r0x00018065ebb2;
    }
    evolutionAbilityId =
         (abilityCard->fields)._UpgradeData_k__BackingField.fields.EvolutionAbilityId;
    rarity = (abilityCard->fields)._UpgradeData_k__BackingField.fields.Rarity;
    __this_03 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
    if (__this_03 != (World_Evolutions_EvolutionAbilitiesData_o *)0x0) {
      bVar8 = World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
                        (__this_03,evolutionAbilityId,&pWStackX_20);
      aiStackX_8[0] = evolutionAbilityId;
      if (!bVar8) {
        arg0_00 = System_Object__GetType((Il2CppObject *)__this);
        uVar10 = func_0x00018044faf0(&World_Evolutions_EEvolutionAbilityId_TypeInfo);
        pIVar11 = (Il2CppObject *)func_0x00018044ede0(uVar10,aiStackX_8);
        pIVar12 = (Il2CppObject *)func_0x00018044faf0(&Str_EEvolutionAbilityId);
        pSVar13 = (System_String_o *)func_0x00018044faf0(&Str___0____1___2__not_yet_supported);
        pSVar13 = System_String__Format
                            (pSVar13,(Il2CppObject *)arg0_00,pIVar12,pIVar11);
        uVar10 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
        __this_05 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar10);
        System_NotImplementedException___ctor(__this_05,pSVar13);
        uVar10 = func_0x00018044faf0(&Method_World_Evolutions_UI_EvolutionPickerUI_OnCardHovered__);
        FUN_18044fd80(__this_05,uVar10);
        pcVar7 = (code *)swi(3);
        (*pcVar7)();
        return;
      }
      pWVar3 = this->_currentAffectedPlayerCharacter;
      if (((pWVar3 != (World_Characters_PlayerCharacter_o *)0x0) &&
          (__this_00 = (pWVar3->fields)._evolutionHandler, __this_00 != (EvolutionHandler_o *)0x0))
         && (EvolutionHandler__TryGetEvolutionAbility
                       (__this_00,evolutionAbilityId,apWStack_48),
            apWStack_48[0] != (World_Evolutions_IEvolutionAbility_o *)0x0)) {
        abilityData = (World_Evolutions_Abilities_AEvolutionAbilityData_o *)
                      FUN_180003600(4,World_Evolutions_IEvolutionAbility_TypeInfo);
        iVar9 = EvolutionHandler__GetCurrentEvolutionAbilityLevel
                          (__this_00,evolutionAbilityId);
        if (this->_isForcingASingleEvolutionToAutoGain == false) {
          pWVar2 = this->_chosenCard;
          bVar8 = UnityEngine_Object__op_Equality
                            ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0);
          iVar9 = (iVar9 + 1) - (uint)!bVar8;
        }
        if (abilityData != (World_Evolutions_Abilities_AEvolutionAbilityData_o *)0x0) {
          specialTooltip =
               (World_Evolutions_ASpecialTooltipProvider_o *)
               FUN_180004960(4,abilityData,rarity,iVar9,
                             in_stack_ffffffffffffff88 & 0xffffffff00000000);
          if (specialTooltip == (World_Evolutions_ASpecialTooltipProvider_o *)0x0) {
            if (pWStackX_20 == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)
            goto DAT_18065ec13;
            if ((pWStackX_20->fields).super._specialTooltip != 0) {
              uVar10 = func_0x00018044faf0(&World_Evolutions_EEvolutionAbilityId_TypeInfo);
              pIVar11 = (Il2CppObject *)func_0x00018044ede0(uVar10);
              __this_01 = pWStackX_20;
              FUN_1800020b0(pWStackX_20);
              aUStackX_10[0]._state =
                   (uint32_t)
                   Unlockables_Achievements_AchievementUnlockableInfoEntry__get_Category
                             ((UnityEngine_InputForUI_KeyEvent_o *)__this_01);
              uVar10 = func_0x00018044faf0(&World_Evolutions_ESpecialTooltip_TypeInfo);
              pIVar12 = (Il2CppObject *)func_0x00018044ede0(uVar10,aUStackX_10);
              arg0 = (Il2CppObject *)func_0x00018044faf0(&Str_EvolutionPickerUI);
              pSVar13 = (System_String_o *)
                        func_0x00018044faf0(&
                                            Str___0___Unable_to_generate_ASpecialTooltipProvider_for_ability
                                           );
              pSVar13 = System_String__Format(pSVar13,arg0,pIVar11,pIVar12);
              uVar10 = func_0x00018044faf0(&System_Exception_TypeInfo);
              __this_04 = (System_Exception_o *)func_0x00018044fd60(uVar10);
              System_Exception___ctor(__this_04,pSVar13);
              uVar10 = func_0x00018044faf0(&
                                           Method_World_Evolutions_UI_EvolutionPickerUI_OnCardHovered__
                                          );
              FUN_18044fd80(__this_04,uVar10);
              pcVar7 = (code *)swi(3);
              (*pcVar7)();
              return;
            }
          }
          pSVar4 = this->_reusableKeywords;
          if (pSVar4 != (System_Collections_Generic_List_string__o *)0x0) {
            iVar9 = (pSVar4->fields)._size;
            piVar1 = &(pSVar4->fields)._version;
            *piVar1 = *piVar1 + 1;
            (pSVar4->fields)._size = 0;
            if (0 < iVar9) {
              System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,iVar9);
            }
            if (pWStackX_20 != (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0) {
              World_Evolutions_AAbilityIdInformationEntry__BuildFullDescription
                        ((World_Evolutions_AAbilityIdInformationEntry_o *)pWStackX_20,
                         (World_Evolutions_IEvolutionHandler_o *)__this_00,abilityData,
                         evolutionAbilityId,rarity,this->_reusableKeywords,false,0);
              pWVar5 = this->_abilityTooltipController;
              if (pWVar5 != (World_UI_EvolutionPicker_AbilityTooltipController_o *)0x0) {
                World_UI_EvolutionPicker_AbilityTooltipController__ShowTooltipsForAbility
                          (pWVar5,(World_Evolutions_UI_AAbilityChoiceCardUI_o *)abilityCard,
                           this->_reusableKeywords,specialTooltip);
code_r0x00018065ebb2:
                fVar14 = UnityEngine_Time__get_realtimeSinceStartup();
                if (((this->_timeWhenScreenWasShown + 0.75 <= fVar14) &&
                    (this->_numCardsStillToReveal < 1)) &&
                   (this->_isShowingChangeLoadoutState == false)) {
                  World_Evolutions_UI_EvolutionPickerUI__UpdateFuturePotentialAffinityPoints
                            (__this,abilityCard);
                }
                return;
              }
            }
          }
        }
      }
    }
  }
DAT_18065ec13:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6651e0


void World_Evolutions_UI_EvolutionPickerUI__UpdateFuturePotentialAffinityPoints
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,
               World_Evolutions_UI_EvolutionChoiceCardUI_o *abilityCard,MethodInfo *method)

{
  int32_t evolutionAbilityId;
  World_Characters_PlayerCharacter_o *pWVar1;
  TMPro_TextMeshProUGUI_o *pTVar2;
  World_UI_CharacterScreen_CarcinisationMeterUI_o *__this_00;
  Helpers_Events_Event_AffinityPointsSnapshot__o *__this_01;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  World_WorldStats_o *pWVar7;
  World_Evolutions_Affinities_AffinityPointsSnapshot_o *pWVar8;
  World_Evolutions_EvolutionAbilitiesData_o *__this_02;
  longlong *plVar9;
  undefined8 *puVar10;
  longlong lVar11;
  System_String_o *pSVar12;
  System_Type_o *pSVar13;
  Il2CppObject *pIVar14;
  UnityEngine_GameObject_o *gameObject;
  ushort uVar15;
  int32_t aiStackX_20 [2];
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *pWStack_28;
  longlong lStack_20;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  pWStack_28 = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  lStack_20 = 0;
  pWVar7 = World_WorldStats__get_Instance();
  if (((pWVar7 != (World_WorldStats_o *)0x0) &&
      (pWVar8 = (pWVar7->fields)._CurrentAffinityPoints_k__BackingField,
      pWVar8 != (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0)) &&
     (pWVar8 = World_Evolutions_Affinities_AffinityPointsSnapshot__Clone(pWVar8),
     abilityCard != (World_Evolutions_UI_EvolutionChoiceCardUI_o *)0x0)) {
    evolutionAbilityId =
         (abilityCard->fields)._UpgradeData_k__BackingField.fields.EvolutionAbilityId;
    __this_02 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
    if (__this_02 != (World_Evolutions_EvolutionAbilitiesData_o *)0x0) {
      bVar4 = World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
                        (__this_02,evolutionAbilityId,&pWStack_28);
      aiStackX_20[0] = evolutionAbilityId;
      if (!bVar4) {
        pSVar13 = System_Object__GetType((Il2CppObject *)__this);
        pIVar14 = (Il2CppObject *)
                  func_0x00018044ede0(World_Evolutions_EEvolutionAbilityId_TypeInfo,aiStackX_20);
        pSVar12 = System_String__Format
                            (_Str___0___EvolutionData_not_found_for__1_,(Il2CppObject *)pSVar13,
                             pIVar14);
code_r0x0001806655dc:
        UnityEngine_Debug__LogError((Il2CppObject *)pSVar12);
        return;
      }
      if (pWVar8 != (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0) {
        World_Evolutions_Affinities_AffinityPointsSnapshot__AddAffinityScore
                  (pWVar8,pWStack_28);
        pWVar1 = this->_currentAffectedPlayerCharacter;
        if ((pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) &&
           (plVar9 = (longlong *)
                     (*(pWVar1->klass->vtable)._105_get_EvolutionHandler.methodPtr)
                               (pWVar1,(pWVar1->klass->vtable)._105_get_EvolutionHandler.method),
           plVar9 != (longlong *)0x0)) {
          lVar11 = *plVar9;
          if (*(ushort *)(lVar11 + 0x12e) != 0) {
            uVar15 = 0;
            do {
              if (*(World_Evolutions_IEvolutionHandler_c **)
                   (*(longlong *)(lVar11 + 0xb0) + (ulonglong)uVar15 * 0x10) ==
                  World_Evolutions_IEvolutionHandler_TypeInfo) {
                puVar10 = (undefined8 *)
                          ((longlong)
                           (*(int *)(*(longlong *)(lVar11 + 0xb0) + 8 + (ulonglong)uVar15 * 0x10) +
                           10) * 0x10 + 0x138 + lVar11);
                goto code_r0x000180665389;
              }
              uVar15 = uVar15 + 1;
            } while (uVar15 < *(ushort *)(lVar11 + 0x12e));
          }
          puVar10 = (undefined8 *)
                    FUN_18044cf50(plVar9,World_Evolutions_IEvolutionHandler_TypeInfo,10);
code_r0x000180665389:
          cVar5 = (*(code *)*puVar10)(plVar9,evolutionAbilityId,&lStack_20,puVar10[1]);
          if (cVar5 == '\0') {
            pSVar13 = System_Object__GetType((Il2CppObject *)__this);
            pIVar14 = (Il2CppObject *)
                      func_0x00018044ede0(World_Evolutions_EEvolutionAbilityId_TypeInfo);
            gameObject = UnityEngine_Component__get_gameObject
                                   ((UnityEngine_Component_o *)__this);
            pSVar12 = GameObjectExtensions__GetSceneFullPath(gameObject);
            pSVar12 = System_String__Format
                                (_Str___0___Evolution__1__not_found_on__2_,(Il2CppObject *)pSVar13,
                                 pIVar14,(Il2CppObject *)pSVar12);
            goto code_r0x0001806655dc;
          }
          if (((lStack_20 != 0) &&
              (lVar11 = FUN_180003600(4,World_Evolutions_IEvolutionAbility_TypeInfo), lVar11 != 0))
             && (World_Evolutions_Affinities_AffinityPointsSnapshot__AddAffinityScoresRange
                           (pWVar8,*(System_Collections_Generic_IReadOnlyDictionary_EAffinity__AffinityGrowth__o
                                     **)(lVar11 + 0x18)),
                pWStack_28 != (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)) {
            if ((pWStack_28->fields).super._isCarcinisationAbility == false) {
code_r0x0001806654bc:
              if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
                func_0x00018044fe60(World_WorldEvents_TypeInfo);
              }
              __this_01 = World_WorldEvents_TypeInfo->static_fields->
                          FuturePotentialAffinityPointsUpdated;
              if (__this_01 == (Helpers_Events_Event_AffinityPointsSnapshot__o *)0x0) {
                return;
              }
              Helpers_Events_Event<object>__Invoke
                        ((Helpers_Events_Event_T0__o *)__this_01,(Il2CppObject *)pWVar8,
                         _Method_Helpers_Events_Event<AffinityPointsSnapshot>_Invoke__);
              return;
            }
            if (lStack_20 != 0) {
              iVar6 = FUN_180003600();
              if (iVar6 != 0) goto code_r0x0001806654bc;
              pWVar7 = World_WorldStats__get_Instance();
              if (pWVar7 != (World_WorldStats_o *)0x0) {
                iVar6 = (pWVar7->fields).__carcinisationLevel;
                pSVar12 = StringExtensions__ToStringFast(iVar6 + 1);
                pTVar2 = this->_carcinisationLevelText;
                if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
                  (*(pTVar2->klass->vtable)._66_set_text.methodPtr)
                            (pTVar2,pSVar12,(pTVar2->klass->vtable)._66_set_text.method);
                  pTVar2 = this->_carcinisationLevelText;
                  if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
                    fStack_18 = this->_carcinisationScoreIncreaseColour.fields.r;
                    fStack_14 = this->_carcinisationScoreIncreaseColour.fields.g;
                    fStack_10 = this->_carcinisationScoreIncreaseColour.fields.b;
                    fStack_c = this->_carcinisationScoreIncreaseColour.fields.a;
                    (*(pTVar2->klass->vtable)._23_set_color.methodPtr)(pTVar2,&fStack_18);
                    __this_00 = this->_carcinisationMeterUI;
                    if (__this_00 != (World_UI_CharacterScreen_CarcinisationMeterUI_o *)0x0) {
                      World_UI_CharacterScreen_CarcinisationMeterUI__RefreshSimulatedFutureVisuals
                                (__this_00,iVar6 + 1);
                      goto code_r0x0001806654bc;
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


// RVA 0x65a790


void World_Evolutions_UI_EvolutionPickerUI__BTN_RerollEvolutions
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int numOfMutagens;
  World_Evolutions_UI_EvolutionChoiceCardUI_o *x;
  longlong *plVar2;
  System_Collections_Generic_List_EvolutionChoiceCardUI__o *pSVar3;
  UnityEngine_Animator_o *__this_00;
  World_Characters_PlayerCharacter_o *pWVar4;
  EvolutionHandler_o *evolutionHandler;
  System_Collections_Generic_List_EvolutionUpgradeData__o *pSVar5;
  System_Collections_Generic_List_EEvolutionAbilityId__o *dispreferredEvolutionChoices;
  System_Text_StringBuilder_o *pSVar6;
  Helpers_Events_Event_IReadOnlyList_EvolutionUpgradeData___o *__this_01;
  code *pcVar7;
  bool bVar8;
  int32_t desiredNumber;
  longlong lVar9;
  World_WorldStats_o *__this_02;
  Il2CppObject *pIVar10;
  World_Stats_PlayerStats_o *pWVar11;
  System_Type_o *arg0;
  System_String_o *message;
  MoreMountains_InventoryEngine_Inventory_o *__this_03;
  int32_t iVar12;
  int32_t iVar14;
  int index;
  float fVar16;
  int32_t aiStackX_8 [4];
  int32_t aiStackX_18 [2];
  Il2CppClass *pIStack_78;
  int32_t iStack_70;
  Il2CppClass *pIStack_68;
  int32_t iStack_60;
  undefined8 uStack_58;
  int32_t iStack_50;
  undefined *puStack_30;
  Il2CppClass *pIVar13;
  Il2CppClass *pIVar15;
  
  puStack_30 = &UNK_18065a7a0;
  bVar8 = World_Evolutions_UI_EvolutionPickerUI__IsInForceChoiceTwitchMode(__this)
  ;
  if (bVar8) {
    return;
  }
  fVar16 = UnityEngine_Time__get_realtimeSinceStartup();
  if ((this->_timeWhenScreenWasShown + 0.75 <= fVar16) &&
     (this->_numCardsStillToReveal < 1)) {
    x = this->_chosenCard;
    bVar8 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
    if (!bVar8) {
      if ((bool)cRam0000000184bde190 == bVar8) {
        il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__);
        cRam0000000184bde190 = '\x01';
      }
      lVar9 = *(longlong *)
               (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
        lVar9 = FUN_18044d630(lVar9);
      }
      lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
      if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
        lVar9 = FUN_18044d630(lVar9);
      }
      plVar2 = (longlong *)**(longlong **)(lVar9 + 0xb8);
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x1f8))(plVar2,0xe,1,0,*(undefined8 *)(*plVar2 + 0x200));
        World_Evolutions_UI_EvolutionPickerUI__CleanupPoll(__this);
        __this_02 = World_WorldStats__get_Instance();
        if (__this_02 != (World_WorldStats_o *)0x0) {
          numOfMutagens = (__this_02->fields).__currentNumMutagenPoints;
          World_WorldStats__set_CurrentNumMutagenPoints
                    (__this_02,numOfMutagens - this->__currentRerollCost);
          lVar9 = 100;
          if (this->_evolutionMode != 0) {
            lVar9 = 0x6c;
          }
          World_Evolutions_UI_EvolutionPickerUI__set_CurrentRerollCost
                    (__this,this->__currentRerollCost +
                            *(int *)((longlong)&__this_02->klass + lVar9));
          pSVar3 = this->_availableCards;
          piVar1 = &this->_numberOfRerolls;
          *piVar1 = *piVar1 + 1;
          if (pSVar3 != (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)0x0) {
            if ((pSVar3->fields)._size < 1) {
              pIVar15 = (Il2CppClass *)0x0;
              iVar14 = 0;
            }
            else {
              pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)pSVar3,0,
                                   _Method_System_Collections_Generic_List<EvolutionChoiceCardUI>_get_Item__
                                  );
              if (pIVar10 == (Il2CppObject *)0x0) goto DAT_180663778;
              pIVar15 = pIVar10[0xc].klass;
              iVar14 = *(int32_t *)&pIVar10[0xc].monitor;
            }
            pSVar3 = this->_availableCards;
            if (pSVar3 != (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)0x0) {
              if ((pSVar3->fields)._size < 2) {
                pIVar13 = (Il2CppClass *)0x0;
                iVar12 = 0;
              }
              else {
                pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    ((System_Collections_Generic_List_object__o *)pSVar3,1,
                                     _Method_System_Collections_Generic_List<EvolutionChoiceCardUI>_get_Item__
                                    );
                if (pIVar10 == (Il2CppObject *)0x0) goto DAT_180663778;
                pIVar13 = pIVar10[0xc].klass;
                iVar12 = *(int32_t *)&pIVar10[0xc].monitor;
              }
              pSVar3 = this->_availableCards;
              if (pSVar3 != (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)0x0) {
                if ((pSVar3->fields)._size < 3) {
                  pIStack_78 = (Il2CppClass *)0x0;
                  iStack_70 = 0;
                }
                else {
                  pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                      ((System_Collections_Generic_List_object__o *)pSVar3,2,
                                       _Method_System_Collections_Generic_List<EvolutionChoiceCardUI>_get_Item__
                                      );
                  if (pIVar10 == (Il2CppObject *)0x0) goto DAT_180663778;
                  pIStack_78 = pIVar10[0xc].klass;
                  iStack_70 = *(int32_t *)&pIVar10[0xc].monitor;
                }
                index = 0;
                pIStack_68 = pIVar13;
                iStack_60 = iVar12;
                uStack_58 = pIVar15;
                iStack_50 = iVar14;
                EIC_Analytics_EvolutionCardsRerollEvent__Record
                          ((World_Evolutions_EvolutionUpgradeData_o *)&uStack_58,
                           (World_Evolutions_EvolutionUpgradeData_o *)&pIStack_68,
                           (World_Evolutions_EvolutionUpgradeData_o *)&pIStack_78,numOfMutagens,
                           this->_numberOfRerolls);
                __this_00 = this->_upgradeAndRerollAnimator;
                if (*(int *)&(World_Evolutions_UI_EvolutionPickerUI_TypeInfo->_2).field_0x1c == 0) {
                  func_0x00018044fe60(World_Evolutions_UI_EvolutionPickerUI_TypeInfo);
                }
                if (__this_00 != (UnityEngine_Animator_o *)0x0) {
                  UnityEngine_Animator__SetBool
                            (__this_00,
                             World_Evolutions_UI_EvolutionPickerUI_TypeInfo->static_fields->
                             IS_SHOWING_ANIM_PARAM_HASH,false);
                  pWVar11 = World_Stats_PlayerStats__get_Instance();
                  if (pWVar11 != (World_Stats_PlayerStats_o *)0x0) {
                    if (this->_evolutionMode == 1) {
                      __this_03 = (MoreMountains_InventoryEngine_Inventory_o *)
                                  (pWVar11->fields).NumberOfBranchingEvolutionChoices;
                    }
                    else {
                      __this_03 = (MoreMountains_InventoryEngine_Inventory_o *)
                                  (pWVar11->fields).NumberOfStandardEvolutionChoices;
                    }
                    if (__this_03 != (MoreMountains_InventoryEngine_Inventory_o *)0x0) {
                      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                                (__this_03,
                                 _Method_World_Stats_StatValueTypes_AStatValue<int>_get_Value__);
                      pWVar4 = this->_currentAffectedPlayerCharacter;
                      if (pWVar4 != (World_Characters_PlayerCharacter_o *)0x0) {
                        evolutionHandler = (pWVar4->fields)._evolutionHandler;
                        pSVar5 = this->_cachedEvolutionUpgradesToChooseFrom;
                        iVar14 = this->_evolutionPickerType;
                        dispreferredEvolutionChoices = this->_evolutionsAlreadyRolled;
                        if (*(int *)&(World_Evolutions_EvolutionChoiceHelper_TypeInfo->_2).
                                     field_0x1c == 0) {
                          func_0x00018044fe60();
                        }
                        World_Evolutions_EvolutionChoiceHelper__CreateEvolutionChoices
                                  (evolutionHandler,pSVar5,desiredNumber,iVar14,
                                   dispreferredEvolutionChoices,0,
                                   (World_Evolutions_EvolutionChoiceHelper_IsAllowedEvolutionChoiceDelegate_o
                                    *)0x0);
                        if (*(int *)&(World_Evolutions_UI_EvolutionPickerUI_TypeInfo->_2).field_0x1c
                            == 0) {
                          func_0x00018044fe60(World_Evolutions_UI_EvolutionPickerUI_TypeInfo);
                        }
                        pSVar6 = World_Evolutions_UI_EvolutionPickerUI_TypeInfo->static_fields->
                                 _reusableInfoStringBuilder;
                        if (pSVar6 != (System_Text_StringBuilder_o *)0x0) {
                          System_Text_StringBuilder__Clear(pSVar6);
                          pSVar5 = this->_cachedEvolutionUpgradesToChooseFrom;
                          while (pSVar5 != (System_Collections_Generic_List_EvolutionUpgradeData__o
                                            *)0x0) {
                            if ((pSVar5->fields)._size <= index) {
                              arg0 = System_Object__GetType
                                               ((Il2CppObject *)__this);
                              if (*(int *)&(World_Evolutions_UI_EvolutionPickerUI_TypeInfo->_2).
                                           field_0x1c == 0) {
                                func_0x00018044fe60(World_Evolutions_UI_EvolutionPickerUI_TypeInfo);
                              }
                              message = System_String__Format
                                                  (_Str___0___Rerolled_Evolutions__Choices___1_,
                                                   (Il2CppObject *)arg0,
                                                   (Il2CppObject *)
                                                   World_Evolutions_UI_EvolutionPickerUI_TypeInfo->
                                                   static_fields->_reusableInfoStringBuilder);
                              UnityEngine_Debug__Log((Il2CppObject *)message);
                              World_Evolutions_UI_EvolutionPickerUI__CreateEvolutionChoiceCards
                                        (__this,this->
                                                _cachedEvolutionUpgradesToChooseFrom,-1);
                              if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
                                func_0x00018044fe60(World_WorldEvents_TypeInfo);
                              }
                              __this_01 = World_WorldEvents_TypeInfo->static_fields->
                                          PlayerRerolledEvolution;
                              if (__this_01 !=
                                  (Helpers_Events_Event_IReadOnlyList_EvolutionUpgradeData___o *)0x0
                                 ) {
                                Helpers_Events_Event<object>__Invoke
                                          ((Helpers_Events_Event_T0__o *)__this_01,
                                           (Il2CppObject *)
                                           this->_cachedEvolutionUpgradesToChooseFrom,
                                           _Method_Helpers_Events_Event<IReadOnlyList<EvolutionUpgradeData>>_Invoke__
                                          );
                              }
                              return;
                            }
                            if (index != 0) {
                              if (*(int *)&(World_Evolutions_UI_EvolutionPickerUI_TypeInfo->_2).
                                           field_0x1c == 0) {
                                func_0x00018044fe60(World_Evolutions_UI_EvolutionPickerUI_TypeInfo);
                              }
                              pSVar6 = World_Evolutions_UI_EvolutionPickerUI_TypeInfo->static_fields
                                       ->_reusableInfoStringBuilder;
                              if (pSVar6 == (System_Text_StringBuilder_o *)0x0) break;
                              System_Text_StringBuilder__Append(pSVar6,_Str___);
                            }
                            pSVar5 = this->_cachedEvolutionUpgradesToChooseFrom;
                            if (pSVar5 == (System_Collections_Generic_List_EvolutionUpgradeData__o *
                                          )0x0) {
code_r0x00018066377e:
                              /*NullRef*/ THROW();
                              return;
                            }
                            System_Collections_Generic_List<KeyValuePair<RegionId__Int32Enum>>__get_Item
                                      ((UnityEngine_Rendering_ProbeBrickPool_BrickChunkAlloc_o *)
                                       &uStack_58,
                                       (System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o
                                        *)pSVar5,index,
                                       _Method_System_Collections_Generic_List<EvolutionUpgradeData>_get_Item__
                                      );
                            iVar14 = uStack_58._4_4_;
                            if (*(int *)&(World_Evolutions_UI_EvolutionPickerUI_TypeInfo->_2).
                                         field_0x1c == 0) {
                              func_0x00018044fe60(World_Evolutions_UI_EvolutionPickerUI_TypeInfo);
                            }
                            pSVar6 = World_Evolutions_UI_EvolutionPickerUI_TypeInfo->static_fields->
                                     _reusableInfoStringBuilder;
                            aiStackX_8[0] = iVar14;
                            pIVar10 = (Il2CppObject *)
                                      func_0x00018044ede0(General_ERarity_TypeInfo,aiStackX_8);
                            if (pSVar6 == (System_Text_StringBuilder_o *)0x0)
                            goto code_r0x00018066377e;
                            System_Text_StringBuilder__Append(pSVar6,pIVar10);
                            pSVar6 = World_Evolutions_UI_EvolutionPickerUI_TypeInfo->static_fields->
                                     _reusableInfoStringBuilder;
                            if (pSVar6 == (System_Text_StringBuilder_o *)0x0)
                            goto code_r0x00018066377e;
                            iVar14 = (int32_t)uStack_58;
                            System_Text_StringBuilder__Append(pSVar6,0x20);
                            pSVar6 = World_Evolutions_UI_EvolutionPickerUI_TypeInfo->static_fields->
                                     _reusableInfoStringBuilder;
                            aiStackX_18[0] = iVar14;
                            pIVar10 = (Il2CppObject *)
                                      func_0x00018044ede0(
                                                  World_Evolutions_EEvolutionAbilityId_TypeInfo,
                                                  aiStackX_18);
                            if (pSVar6 == (System_Text_StringBuilder_o *)0x0)
                            goto code_r0x00018066377e;
                            System_Text_StringBuilder__Append(pSVar6,pIVar10);
                            index = index + 1;
                            pSVar5 = this->_cachedEvolutionUpgradesToChooseFrom;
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
DAT_180663778:
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x663050


bool World_Evolutions_UI_EvolutionPickerUI__RerollEvolutions
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int numOfMutagens;
  World_Evolutions_UI_EvolutionChoiceCardUI_o *x;
  longlong *plVar2;
  System_Collections_Generic_List_EvolutionChoiceCardUI__o *pSVar3;
  UnityEngine_Animator_o *__this_00;
  World_Characters_PlayerCharacter_o *pWVar4;
  EvolutionHandler_o *evolutionHandler;
  System_Collections_Generic_List_EvolutionUpgradeData__o *pSVar5;
  System_Collections_Generic_List_EEvolutionAbilityId__o *dispreferredEvolutionChoices;
  System_Text_StringBuilder_o *pSVar6;
  Helpers_Events_Event_IReadOnlyList_EvolutionUpgradeData___o *__this_01;
  code *pcVar7;
  bool bVar8;
  undefined1 uVar9;
  int32_t desiredNumber;
  longlong lVar10;
  World_WorldStats_o *__this_02;
  Il2CppObject *pIVar11;
  World_Stats_PlayerStats_o *pWVar12;
  System_Type_o *arg0;
  System_String_o *message;
  MoreMountains_InventoryEngine_Inventory_o *__this_03;
  int32_t iVar13;
  int32_t iVar15;
  int index;
  float fVar17;
  int32_t aiStackX_8 [2];
  int32_t aiStackX_18 [2];
  Il2CppClass *pIStack_78;
  int32_t iStack_70;
  Il2CppClass *pIStack_68;
  int32_t iStack_60;
  undefined8 uStack_58;
  int32_t iStack_50;
  Il2CppClass *pIVar14;
  Il2CppClass *pIVar16;
  
  fVar17 = UnityEngine_Time__get_realtimeSinceStartup();
  if ((this->_timeWhenScreenWasShown + 0.75 <= fVar17) &&
     (this->_numCardsStillToReveal < 1)) {
    x = this->_chosenCard;
    bVar8 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
    if (!bVar8) {
      if ((bool)cRam0000000184bde190 == bVar8) {
        il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__);
        cRam0000000184bde190 = '\x01';
      }
      lVar10 = *(longlong *)
                (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
        lVar10 = FUN_18044d630(lVar10);
      }
      lVar10 = *(longlong *)(*(longlong *)(lVar10 + 0xc0) + 0x10);
      if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
        lVar10 = FUN_18044d630(lVar10);
      }
      plVar2 = (longlong *)**(longlong **)(lVar10 + 0xb8);
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x1f8))(plVar2,0xe,1,0,*(undefined8 *)(*plVar2 + 0x200));
        World_Evolutions_UI_EvolutionPickerUI__CleanupPoll(__this);
        __this_02 = World_WorldStats__get_Instance();
        if (__this_02 != (World_WorldStats_o *)0x0) {
          numOfMutagens = (__this_02->fields).__currentNumMutagenPoints;
          World_WorldStats__set_CurrentNumMutagenPoints
                    (__this_02,numOfMutagens - this->__currentRerollCost);
          lVar10 = 100;
          if (this->_evolutionMode != 0) {
            lVar10 = 0x6c;
          }
          World_Evolutions_UI_EvolutionPickerUI__set_CurrentRerollCost
                    (__this,this->__currentRerollCost +
                            *(int *)((longlong)&__this_02->klass + lVar10));
          pSVar3 = this->_availableCards;
          piVar1 = &this->_numberOfRerolls;
          *piVar1 = *piVar1 + 1;
          if (pSVar3 != (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)0x0) {
            if ((pSVar3->fields)._size < 1) {
              pIVar16 = (Il2CppClass *)0x0;
              iVar15 = 0;
            }
            else {
              pIVar11 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)pSVar3,0,
                                   _Method_System_Collections_Generic_List<EvolutionChoiceCardUI>_get_Item__
                                  );
              if (pIVar11 == (Il2CppObject *)0x0) goto DAT_180663778;
              pIVar16 = pIVar11[0xc].klass;
              iVar15 = *(int32_t *)&pIVar11[0xc].monitor;
            }
            pSVar3 = this->_availableCards;
            if (pSVar3 != (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)0x0) {
              if ((pSVar3->fields)._size < 2) {
                pIVar14 = (Il2CppClass *)0x0;
                iVar13 = 0;
              }
              else {
                pIVar11 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    ((System_Collections_Generic_List_object__o *)pSVar3,1,
                                     _Method_System_Collections_Generic_List<EvolutionChoiceCardUI>_get_Item__
                                    );
                if (pIVar11 == (Il2CppObject *)0x0) goto DAT_180663778;
                pIVar14 = pIVar11[0xc].klass;
                iVar13 = *(int32_t *)&pIVar11[0xc].monitor;
              }
              pSVar3 = this->_availableCards;
              if (pSVar3 != (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)0x0) {
                if ((pSVar3->fields)._size < 3) {
                  pIStack_78 = (Il2CppClass *)0x0;
                  iStack_70 = 0;
                }
                else {
                  pIVar11 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                      ((System_Collections_Generic_List_object__o *)pSVar3,2,
                                       _Method_System_Collections_Generic_List<EvolutionChoiceCardUI>_get_Item__
                                      );
                  if (pIVar11 == (Il2CppObject *)0x0) goto DAT_180663778;
                  pIStack_78 = pIVar11[0xc].klass;
                  iStack_70 = *(int32_t *)&pIVar11[0xc].monitor;
                }
                index = 0;
                pIStack_68 = pIVar14;
                iStack_60 = iVar13;
                uStack_58 = pIVar16;
                iStack_50 = iVar15;
                EIC_Analytics_EvolutionCardsRerollEvent__Record
                          ((World_Evolutions_EvolutionUpgradeData_o *)&uStack_58,
                           (World_Evolutions_EvolutionUpgradeData_o *)&pIStack_68,
                           (World_Evolutions_EvolutionUpgradeData_o *)&pIStack_78,numOfMutagens,
                           this->_numberOfRerolls);
                __this_00 = this->_upgradeAndRerollAnimator;
                if (*(int *)&(World_Evolutions_UI_EvolutionPickerUI_TypeInfo->_2).field_0x1c == 0) {
                  func_0x00018044fe60(World_Evolutions_UI_EvolutionPickerUI_TypeInfo);
                }
                if (__this_00 != (UnityEngine_Animator_o *)0x0) {
                  UnityEngine_Animator__SetBool
                            (__this_00,
                             World_Evolutions_UI_EvolutionPickerUI_TypeInfo->static_fields->
                             IS_SHOWING_ANIM_PARAM_HASH,false);
                  pWVar12 = World_Stats_PlayerStats__get_Instance();
                  if (pWVar12 != (World_Stats_PlayerStats_o *)0x0) {
                    if (this->_evolutionMode == 1) {
                      __this_03 = (MoreMountains_InventoryEngine_Inventory_o *)
                                  (pWVar12->fields).NumberOfBranchingEvolutionChoices;
                    }
                    else {
                      __this_03 = (MoreMountains_InventoryEngine_Inventory_o *)
                                  (pWVar12->fields).NumberOfStandardEvolutionChoices;
                    }
                    if (__this_03 != (MoreMountains_InventoryEngine_Inventory_o *)0x0) {
                      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                                (__this_03,
                                 _Method_World_Stats_StatValueTypes_AStatValue<int>_get_Value__);
                      pWVar4 = this->_currentAffectedPlayerCharacter;
                      if (pWVar4 != (World_Characters_PlayerCharacter_o *)0x0) {
                        evolutionHandler = (pWVar4->fields)._evolutionHandler;
                        pSVar5 = this->_cachedEvolutionUpgradesToChooseFrom;
                        iVar15 = this->_evolutionPickerType;
                        dispreferredEvolutionChoices = this->_evolutionsAlreadyRolled;
                        if (*(int *)&(World_Evolutions_EvolutionChoiceHelper_TypeInfo->_2).
                                     field_0x1c == 0) {
                          func_0x00018044fe60();
                        }
                        World_Evolutions_EvolutionChoiceHelper__CreateEvolutionChoices
                                  (evolutionHandler,pSVar5,desiredNumber,iVar15,
                                   dispreferredEvolutionChoices,0,
                                   (World_Evolutions_EvolutionChoiceHelper_IsAllowedEvolutionChoiceDelegate_o
                                    *)0x0);
                        if (*(int *)&(World_Evolutions_UI_EvolutionPickerUI_TypeInfo->_2).field_0x1c
                            == 0) {
                          func_0x00018044fe60(World_Evolutions_UI_EvolutionPickerUI_TypeInfo);
                        }
                        pSVar6 = World_Evolutions_UI_EvolutionPickerUI_TypeInfo->static_fields->
                                 _reusableInfoStringBuilder;
                        if (pSVar6 != (System_Text_StringBuilder_o *)0x0) {
                          System_Text_StringBuilder__Clear(pSVar6);
                          pSVar5 = this->_cachedEvolutionUpgradesToChooseFrom;
                          while (pSVar5 != (System_Collections_Generic_List_EvolutionUpgradeData__o
                                            *)0x0) {
                            if ((pSVar5->fields)._size <= index) {
                              arg0 = System_Object__GetType
                                               ((Il2CppObject *)__this);
                              if (*(int *)&(World_Evolutions_UI_EvolutionPickerUI_TypeInfo->_2).
                                           field_0x1c == 0) {
                                func_0x00018044fe60(World_Evolutions_UI_EvolutionPickerUI_TypeInfo);
                              }
                              message = System_String__Format
                                                  (_Str___0___Rerolled_Evolutions__Choices___1_,
                                                   (Il2CppObject *)arg0,
                                                   (Il2CppObject *)
                                                   World_Evolutions_UI_EvolutionPickerUI_TypeInfo->
                                                   static_fields->_reusableInfoStringBuilder);
                              UnityEngine_Debug__Log((Il2CppObject *)message);
                              World_Evolutions_UI_EvolutionPickerUI__CreateEvolutionChoiceCards
                                        (__this,this->
                                                _cachedEvolutionUpgradesToChooseFrom,-1);
                              if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
                                func_0x00018044fe60(World_WorldEvents_TypeInfo);
                              }
                              __this_01 = World_WorldEvents_TypeInfo->static_fields->
                                          PlayerRerolledEvolution;
                              if (__this_01 !=
                                  (Helpers_Events_Event_IReadOnlyList_EvolutionUpgradeData___o *)0x0
                                 ) {
                                Helpers_Events_Event<object>__Invoke
                                          ((Helpers_Events_Event_T0__o *)__this_01,
                                           (Il2CppObject *)
                                           this->_cachedEvolutionUpgradesToChooseFrom,
                                           _Method_Helpers_Events_Event<IReadOnlyList<EvolutionUpgradeData>>_Invoke__
                                          );
                              }
                              return true;
                            }
                            if (index != 0) {
                              if (*(int *)&(World_Evolutions_UI_EvolutionPickerUI_TypeInfo->_2).
                                           field_0x1c == 0) {
                                func_0x00018044fe60(World_Evolutions_UI_EvolutionPickerUI_TypeInfo);
                              }
                              pSVar6 = World_Evolutions_UI_EvolutionPickerUI_TypeInfo->static_fields
                                       ->_reusableInfoStringBuilder;
                              if (pSVar6 == (System_Text_StringBuilder_o *)0x0) break;
                              System_Text_StringBuilder__Append(pSVar6,_Str___);
                            }
                            pSVar5 = this->_cachedEvolutionUpgradesToChooseFrom;
                            if (pSVar5 == (System_Collections_Generic_List_EvolutionUpgradeData__o *
                                          )0x0) {
code_r0x00018066377e:
                              /*NullRef*/ THROW();
                              return (bool)uVar9;
                            }
                            System_Collections_Generic_List<KeyValuePair<RegionId__Int32Enum>>__get_Item
                                      ((UnityEngine_Rendering_ProbeBrickPool_BrickChunkAlloc_o *)
                                       &uStack_58,
                                       (System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o
                                        *)pSVar5,index,
                                       _Method_System_Collections_Generic_List<EvolutionUpgradeData>_get_Item__
                                      );
                            iVar15 = uStack_58._4_4_;
                            if (*(int *)&(World_Evolutions_UI_EvolutionPickerUI_TypeInfo->_2).
                                         field_0x1c == 0) {
                              func_0x00018044fe60(World_Evolutions_UI_EvolutionPickerUI_TypeInfo);
                            }
                            pSVar6 = World_Evolutions_UI_EvolutionPickerUI_TypeInfo->static_fields->
                                     _reusableInfoStringBuilder;
                            aiStackX_8[0] = iVar15;
                            pIVar11 = (Il2CppObject *)
                                      func_0x00018044ede0(General_ERarity_TypeInfo,aiStackX_8);
                            if (pSVar6 == (System_Text_StringBuilder_o *)0x0)
                            goto code_r0x00018066377e;
                            System_Text_StringBuilder__Append(pSVar6,pIVar11);
                            pSVar6 = World_Evolutions_UI_EvolutionPickerUI_TypeInfo->static_fields->
                                     _reusableInfoStringBuilder;
                            if (pSVar6 == (System_Text_StringBuilder_o *)0x0)
                            goto code_r0x00018066377e;
                            iVar15 = (int32_t)uStack_58;
                            System_Text_StringBuilder__Append(pSVar6,0x20);
                            pSVar6 = World_Evolutions_UI_EvolutionPickerUI_TypeInfo->static_fields->
                                     _reusableInfoStringBuilder;
                            aiStackX_18[0] = iVar15;
                            pIVar11 = (Il2CppObject *)
                                      func_0x00018044ede0(
                                                  World_Evolutions_EEvolutionAbilityId_TypeInfo,
                                                  aiStackX_18);
                            if (pSVar6 == (System_Text_StringBuilder_o *)0x0)
                            goto code_r0x00018066377e;
                            System_Text_StringBuilder__Append(pSVar6,pIVar11);
                            index = index + 1;
                            pSVar5 = this->_cachedEvolutionUpgradesToChooseFrom;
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
DAT_180663778:
      /*NullRef*/ THROW();
      return (bool)uVar9;
    }
  }
  return false;
}


// RVA 0x664f50


void World_Evolutions_UI_EvolutionPickerUI__TryUnlockPicky
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  
  lVar3 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  plVar1 = (longlong *)**(longlong **)(lVar3 + 0xb8);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x1f8))(plVar1,0xe,1,0,*(undefined8 *)(*plVar1 + 0x200));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x65a7f0


void World_Evolutions_UI_EvolutionPickerUI__BTN_UpgradeEvolutions
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  World_Evolutions_UI_EvolutionChoiceCardUI_o *x;
  System_Collections_Generic_List_EvolutionUpgradeData__o *pSVar2;
  MoreMountains_InventoryEngine_Inventory_o *__this_00;
  System_Collections_Generic_List_EvolutionChoiceCardUI__o *pSVar3;
  System_Text_StringBuilder_o *pSVar4;
  Helpers_Events_Event_o *__this_01;
  code *pcVar5;
  bool bVar6;
  bool bVar7;
  int extraout_EAX;
  int iVar8;
  World_WorldStats_o *__this_02;
  World_Stats_PlayerStats_o *pWVar9;
  Il2CppObject *pIVar10;
  Unlockables_Genetics_GeneticsRuntimeManager_o *__this_03;
  System_Type_o *arg0;
  System_String_o *message;
  int32_t iVar11;
  int32_t iVar12;
  int index;
  int iVar13;
  int iVar14;
  int iVar15;
  float fVar16;
  Il2CppClass *pIVar17;
  Il2CppClass *pIVar18;
  int32_t aiStackX_8 [4];
  int32_t aiStackX_18 [4];
  undefined8 uStack_78;
  int32_t iStack_70;
  Il2CppClass *pIStack_68;
  int32_t iStack_60;
  undefined8 uStack_58;
  int32_t iStack_50;
  undefined *puStack_30;
  
  puStack_30 = &UNK_18065a800;
  bVar6 = World_Evolutions_UI_EvolutionPickerUI__IsInForceChoiceTwitchMode(__this)
  ;
  if (bVar6) {
    return;
  }
  fVar16 = UnityEngine_Time__get_realtimeSinceStartup();
  if ((fVar16 < this->_timeWhenScreenWasShown + 0.75) ||
     (0 < this->_numCardsStillToReveal)) {
    return;
  }
  x = this->_chosenCard;
  bVar6 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (bVar6) {
    return;
  }
  World_Evolutions_UI_EvolutionPickerUI__CleanupPoll(__this);
  pSVar2 = this->_evolutionsToUpgrade;
  if (pSVar2 == (System_Collections_Generic_List_EvolutionUpgradeData__o *)0x0) goto DAT_180665cd6;
  piVar1 = &(pSVar2->fields)._version;
  *piVar1 = *piVar1 + 1;
  (pSVar2->fields)._size = 0;
  __this_02 = World_WorldStats__get_Instance();
  if (__this_02 == (World_WorldStats_o *)0x0) goto DAT_180665cd6;
  iVar14 = (__this_02->fields).__currentNumMutagenPoints;
  World_WorldStats__set_CurrentNumMutagenPoints
            (__this_02,iVar14 - this->__currentUpgradeCost);
  World_Evolutions_UI_EvolutionPickerUI__set_CurrentUpgradeCost
            (__this,this->__currentUpgradeCost +
                    (__this_02->fields).UpgradeIncrementalCost);
  piVar1 = &this->_numberOfUpgrades;
  *piVar1 = *piVar1 + 1;
  pWVar9 = World_Stats_PlayerStats__get_Instance();
  if ((pWVar9 == (World_Stats_PlayerStats_o *)0x0) ||
     (__this_00 = (MoreMountains_InventoryEngine_Inventory_o *)
                  (pWVar9->fields).NumberOfStandardEvolutionChoices,
     __this_00 == (MoreMountains_InventoryEngine_Inventory_o *)0x0)) goto DAT_180665cd6;
  World_Stats_StatValueTypes_AStatValue<int>__get_Value
            (__this_00,_Method_World_Stats_StatValueTypes_AStatValue<int>_get_Value__);
  pSVar3 = this->_availableCards;
  if (pSVar3 == (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)0x0) goto DAT_180665cd6;
  iVar13 = (pSVar3->fields)._size;
  if (extraout_EAX < iVar13) {
    iVar13 = extraout_EAX;
  }
  if (iVar13 < 1) {
    iVar11 = 0;
    pIVar18 = (Il2CppClass *)0x0;
code_r0x0001806658e5:
    iVar12 = 0;
    pIVar17 = (Il2CppClass *)0x0;
code_r0x0001806658ec:
    uStack_78 = (Il2CppClass *)0x0;
    iStack_70 = 0;
  }
  else {
    pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                        ((System_Collections_Generic_List_object__o *)
                         this->_availableCards,0,
                         _Method_System_Collections_Generic_List<EvolutionChoiceCardUI>_get_Item__);
    if (pIVar10 == (Il2CppObject *)0x0) goto DAT_180665cd6;
    pIVar18 = pIVar10[0xc].klass;
    iVar11 = *(int32_t *)&pIVar10[0xc].monitor;
    if (iVar13 < 2) goto code_r0x0001806658e5;
    pSVar3 = this->_availableCards;
    if ((pSVar3 == (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)0x0) ||
       (pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)pSVar3,1,
                             _Method_System_Collections_Generic_List<EvolutionChoiceCardUI>_get_Item__
                            ), pIVar10 == (Il2CppObject *)0x0)) goto DAT_180665cd6;
    pIVar17 = pIVar10[0xc].klass;
    iVar12 = *(int32_t *)&pIVar10[0xc].monitor;
    if (iVar13 < 3) goto code_r0x0001806658ec;
    pSVar3 = this->_availableCards;
    if ((pSVar3 == (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)0x0) ||
       (pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)pSVar3,2,
                             _Method_System_Collections_Generic_List<EvolutionChoiceCardUI>_get_Item__
                            ), pIVar10 == (Il2CppObject *)0x0)) goto DAT_180665cd6;
    uStack_78 = pIVar10[0xc].klass;
    iStack_70 = *(int32_t *)&pIVar10[0xc].monitor;
  }
  pIStack_68 = pIVar17;
  iStack_60 = iVar12;
  uStack_58 = pIVar18;
  iStack_50 = iVar11;
  EIC_Analytics_EvolutionCardsUpgradeEvent__Record
            ((World_Evolutions_EvolutionUpgradeData_o *)&uStack_58,
             (World_Evolutions_EvolutionUpgradeData_o *)&pIStack_68,
             (World_Evolutions_EvolutionUpgradeData_o *)&uStack_78,iVar14,
             this->_numberOfUpgrades);
  __this_03 = (Unlockables_Genetics_GeneticsRuntimeManager_o *)
              Singleton_get_Instance(_Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__);
  if (__this_03 != (Unlockables_Genetics_GeneticsRuntimeManager_o *)0x0) {
    bVar6 = Unlockables_Genetics_GeneticsRuntimeManager__IsUsingGenetic
                      (__this_03,0x12);
    index = 0;
    iVar15 = -1;
    iVar14 = -1;
    if (0 < iVar13) {
      do {
        pSVar3 = this->_availableCards;
        if ((pSVar3 == (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)0x0) ||
           (pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pSVar3,index,
                                 _Method_System_Collections_Generic_List<EvolutionChoiceCardUI>_get_Item__
                                ), pIVar10 == (Il2CppObject *)0x0)) goto DAT_180665cd6;
        iVar8 = *(int *)((longlong)&pIVar10[0xc].klass + 4);
        iVar14 = iVar15;
        if (*(int *)&pIVar10[0xc].klass != 0) {
          if (iVar8 < 3) {
            iVar8 = iVar8 + 1;
          }
          if (this->_evolutionsToUpgrade ==
              (System_Collections_Generic_List_EvolutionUpgradeData__o *)0x0) goto DAT_180665cd6;
          uStack_78 = (Il2CppClass *)CONCAT44(iVar8,*(int *)&pIVar10[0xc].klass);
          iStack_70 = *(int32_t *)&pIVar10[0xc].monitor;
          FUN_180004060();
          if (bVar6) {
            if (pIVar10[0xe].klass == (Il2CppClass *)0x0) goto DAT_180665cd6;
            bVar7 = UnityEngine_Behaviour__get_isActiveAndEnabled
                              ((UnityEngine_Behaviour_o *)pIVar10[0xe].klass);
            if (bVar7) {
              iVar14 = index;
            }
          }
        }
        index = index + 1;
        iVar15 = iVar14;
      } while (index < iVar13);
    }
    if (*(int *)&(World_Evolutions_UI_EvolutionPickerUI_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_Evolutions_UI_EvolutionPickerUI_TypeInfo);
    }
    pSVar4 = World_Evolutions_UI_EvolutionPickerUI_TypeInfo->static_fields->
             _reusableInfoStringBuilder;
    if (pSVar4 != (System_Text_StringBuilder_o *)0x0) {
      System_Text_StringBuilder__Clear(pSVar4);
      iVar13 = 0;
      pSVar2 = this->_evolutionsToUpgrade;
      while (pSVar2 != (System_Collections_Generic_List_EvolutionUpgradeData__o *)0x0) {
        if ((pSVar2->fields)._size <= iVar13) {
          arg0 = System_Object__GetType((Il2CppObject *)__this);
          if (*(int *)&(World_Evolutions_UI_EvolutionPickerUI_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(World_Evolutions_UI_EvolutionPickerUI_TypeInfo);
          }
          message = System_String__Format
                              (_Str___0___Upgraded_Evolutions__Choices___1_,(Il2CppObject *)arg0,
                               (Il2CppObject *)
                               World_Evolutions_UI_EvolutionPickerUI_TypeInfo->static_fields->
                               _reusableInfoStringBuilder);
          UnityEngine_Debug__Log((Il2CppObject *)message);
          World_Evolutions_UI_EvolutionPickerUI__CreateEvolutionChoiceCards
                    (__this,this->_evolutionsToUpgrade,iVar14);
          if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(World_WorldEvents_TypeInfo);
          }
          __this_01 = World_WorldEvents_TypeInfo->static_fields->PlayerUpgradedAvailableEvolutions;
          if (__this_01 != (Helpers_Events_Event_o *)0x0) {
            Helpers_Events_Event__Invoke(__this_01);
          }
          return;
        }
        if (iVar13 != 0) {
          if (*(int *)&(World_Evolutions_UI_EvolutionPickerUI_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(World_Evolutions_UI_EvolutionPickerUI_TypeInfo);
          }
          pSVar4 = World_Evolutions_UI_EvolutionPickerUI_TypeInfo->static_fields->
                   _reusableInfoStringBuilder;
          if (pSVar4 == (System_Text_StringBuilder_o *)0x0) break;
          System_Text_StringBuilder__Append(pSVar4,_Str___);
        }
        pSVar2 = this->_evolutionsToUpgrade;
        if (pSVar2 == (System_Collections_Generic_List_EvolutionUpgradeData__o *)0x0) {
code_r0x000180665cdc:
          /*NullRef*/ THROW();
          return;
        }
        System_Collections_Generic_List<KeyValuePair<RegionId__Int32Enum>>__get_Item
                  ((UnityEngine_Rendering_ProbeBrickPool_BrickChunkAlloc_o *)&uStack_58,
                   (System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)pSVar2,
                   iVar13,_Method_System_Collections_Generic_List<EvolutionUpgradeData>_get_Item__);
        iVar11 = uStack_58._4_4_;
        if (*(int *)&(World_Evolutions_UI_EvolutionPickerUI_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(World_Evolutions_UI_EvolutionPickerUI_TypeInfo);
        }
        pSVar4 = World_Evolutions_UI_EvolutionPickerUI_TypeInfo->static_fields->
                 _reusableInfoStringBuilder;
        aiStackX_8[0] = iVar11;
        pIVar10 = (Il2CppObject *)func_0x00018044ede0(General_ERarity_TypeInfo,aiStackX_8);
        if (pSVar4 == (System_Text_StringBuilder_o *)0x0) goto code_r0x000180665cdc;
        System_Text_StringBuilder__Append(pSVar4,pIVar10);
        pSVar4 = World_Evolutions_UI_EvolutionPickerUI_TypeInfo->static_fields->
                 _reusableInfoStringBuilder;
        if (pSVar4 == (System_Text_StringBuilder_o *)0x0) goto code_r0x000180665cdc;
        iVar11 = (int32_t)uStack_58;
        System_Text_StringBuilder__Append(pSVar4,0x20);
        pSVar4 = World_Evolutions_UI_EvolutionPickerUI_TypeInfo->static_fields->
                 _reusableInfoStringBuilder;
        aiStackX_18[0] = iVar11;
        pIVar10 = (Il2CppObject *)
                  func_0x00018044ede0(World_Evolutions_EEvolutionAbilityId_TypeInfo,aiStackX_18);
        if (pSVar4 == (System_Text_StringBuilder_o *)0x0) goto code_r0x000180665cdc;
        System_Text_StringBuilder__Append(pSVar4,pIVar10);
        iVar13 = iVar13 + 1;
        pSVar2 = this->_evolutionsToUpgrade;
      }
    }
  }
DAT_180665cd6:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x665610


bool World_Evolutions_UI_EvolutionPickerUI__UpgradeEvolutions
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  World_Evolutions_UI_EvolutionChoiceCardUI_o *x;
  System_Collections_Generic_List_EvolutionUpgradeData__o *pSVar2;
  MoreMountains_InventoryEngine_Inventory_o *__this_00;
  System_Collections_Generic_List_EvolutionChoiceCardUI__o *pSVar3;
  System_Text_StringBuilder_o *pSVar4;
  Helpers_Events_Event_o *__this_01;
  code *pcVar5;
  bool bVar6;
  bool bVar7;
  undefined1 uVar8;
  int extraout_EAX;
  int iVar9;
  World_WorldStats_o *__this_02;
  World_Stats_PlayerStats_o *pWVar10;
  Il2CppObject *pIVar11;
  Unlockables_Genetics_GeneticsRuntimeManager_o *__this_03;
  System_Type_o *arg0;
  System_String_o *message;
  int32_t iVar12;
  int32_t iVar13;
  int index;
  int iVar14;
  int iVar15;
  int iVar16;
  float fVar17;
  Il2CppClass *pIVar18;
  Il2CppClass *pIVar19;
  int32_t aiStackX_8 [2];
  int32_t aiStackX_18 [4];
  undefined8 uStack_78;
  int32_t iStack_70;
  Il2CppClass *pIStack_68;
  int32_t iStack_60;
  undefined8 uStack_58;
  int32_t iStack_50;
  
  fVar17 = UnityEngine_Time__get_realtimeSinceStartup();
  if ((fVar17 < this->_timeWhenScreenWasShown + 0.75) ||
     (0 < this->_numCardsStillToReveal)) {
    return false;
  }
  x = this->_chosenCard;
  bVar6 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (bVar6) {
    return false;
  }
  World_Evolutions_UI_EvolutionPickerUI__CleanupPoll(__this);
  pSVar2 = this->_evolutionsToUpgrade;
  if (pSVar2 == (System_Collections_Generic_List_EvolutionUpgradeData__o *)0x0) goto DAT_180665cd6;
  piVar1 = &(pSVar2->fields)._version;
  *piVar1 = *piVar1 + 1;
  (pSVar2->fields)._size = 0;
  __this_02 = World_WorldStats__get_Instance();
  if (__this_02 == (World_WorldStats_o *)0x0) goto DAT_180665cd6;
  iVar15 = (__this_02->fields).__currentNumMutagenPoints;
  World_WorldStats__set_CurrentNumMutagenPoints
            (__this_02,iVar15 - this->__currentUpgradeCost);
  World_Evolutions_UI_EvolutionPickerUI__set_CurrentUpgradeCost
            (__this,this->__currentUpgradeCost +
                    (__this_02->fields).UpgradeIncrementalCost);
  piVar1 = &this->_numberOfUpgrades;
  *piVar1 = *piVar1 + 1;
  pWVar10 = World_Stats_PlayerStats__get_Instance();
  if ((pWVar10 == (World_Stats_PlayerStats_o *)0x0) ||
     (__this_00 = (MoreMountains_InventoryEngine_Inventory_o *)
                  (pWVar10->fields).NumberOfStandardEvolutionChoices,
     __this_00 == (MoreMountains_InventoryEngine_Inventory_o *)0x0)) goto DAT_180665cd6;
  World_Stats_StatValueTypes_AStatValue<int>__get_Value
            (__this_00,_Method_World_Stats_StatValueTypes_AStatValue<int>_get_Value__);
  pSVar3 = this->_availableCards;
  if (pSVar3 == (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)0x0) goto DAT_180665cd6;
  iVar14 = (pSVar3->fields)._size;
  if (extraout_EAX < iVar14) {
    iVar14 = extraout_EAX;
  }
  if (iVar14 < 1) {
    iVar12 = 0;
    pIVar19 = (Il2CppClass *)0x0;
code_r0x0001806658e5:
    iVar13 = 0;
    pIVar18 = (Il2CppClass *)0x0;
code_r0x0001806658ec:
    uStack_78 = (Il2CppClass *)0x0;
    iStack_70 = 0;
  }
  else {
    pIVar11 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                        ((System_Collections_Generic_List_object__o *)
                         this->_availableCards,0,
                         _Method_System_Collections_Generic_List<EvolutionChoiceCardUI>_get_Item__);
    if (pIVar11 == (Il2CppObject *)0x0) goto DAT_180665cd6;
    pIVar19 = pIVar11[0xc].klass;
    iVar12 = *(int32_t *)&pIVar11[0xc].monitor;
    if (iVar14 < 2) goto code_r0x0001806658e5;
    pSVar3 = this->_availableCards;
    if ((pSVar3 == (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)0x0) ||
       (pIVar11 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)pSVar3,1,
                             _Method_System_Collections_Generic_List<EvolutionChoiceCardUI>_get_Item__
                            ), pIVar11 == (Il2CppObject *)0x0)) goto DAT_180665cd6;
    pIVar18 = pIVar11[0xc].klass;
    iVar13 = *(int32_t *)&pIVar11[0xc].monitor;
    if (iVar14 < 3) goto code_r0x0001806658ec;
    pSVar3 = this->_availableCards;
    if ((pSVar3 == (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)0x0) ||
       (pIVar11 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)pSVar3,2,
                             _Method_System_Collections_Generic_List<EvolutionChoiceCardUI>_get_Item__
                            ), pIVar11 == (Il2CppObject *)0x0)) goto DAT_180665cd6;
    uStack_78 = pIVar11[0xc].klass;
    iStack_70 = *(int32_t *)&pIVar11[0xc].monitor;
  }
  pIStack_68 = pIVar18;
  iStack_60 = iVar13;
  uStack_58 = pIVar19;
  iStack_50 = iVar12;
  EIC_Analytics_EvolutionCardsUpgradeEvent__Record
            ((World_Evolutions_EvolutionUpgradeData_o *)&uStack_58,
             (World_Evolutions_EvolutionUpgradeData_o *)&pIStack_68,
             (World_Evolutions_EvolutionUpgradeData_o *)&uStack_78,iVar15,
             this->_numberOfUpgrades);
  __this_03 = (Unlockables_Genetics_GeneticsRuntimeManager_o *)
              Singleton_get_Instance(_Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__);
  if (__this_03 != (Unlockables_Genetics_GeneticsRuntimeManager_o *)0x0) {
    bVar6 = Unlockables_Genetics_GeneticsRuntimeManager__IsUsingGenetic
                      (__this_03,0x12);
    index = 0;
    iVar16 = -1;
    iVar15 = -1;
    if (0 < iVar14) {
      do {
        pSVar3 = this->_availableCards;
        if ((pSVar3 == (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)0x0) ||
           (pIVar11 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pSVar3,index,
                                 _Method_System_Collections_Generic_List<EvolutionChoiceCardUI>_get_Item__
                                ), pIVar11 == (Il2CppObject *)0x0)) goto DAT_180665cd6;
        iVar9 = *(int *)((longlong)&pIVar11[0xc].klass + 4);
        iVar15 = iVar16;
        if (*(int *)&pIVar11[0xc].klass != 0) {
          if (iVar9 < 3) {
            iVar9 = iVar9 + 1;
          }
          if (this->_evolutionsToUpgrade ==
              (System_Collections_Generic_List_EvolutionUpgradeData__o *)0x0) goto DAT_180665cd6;
          uStack_78 = (Il2CppClass *)CONCAT44(iVar9,*(int *)&pIVar11[0xc].klass);
          iStack_70 = *(int32_t *)&pIVar11[0xc].monitor;
          FUN_180004060();
          if (bVar6) {
            if (pIVar11[0xe].klass == (Il2CppClass *)0x0) goto DAT_180665cd6;
            bVar7 = UnityEngine_Behaviour__get_isActiveAndEnabled
                              ((UnityEngine_Behaviour_o *)pIVar11[0xe].klass);
            if (bVar7) {
              iVar15 = index;
            }
          }
        }
        index = index + 1;
        iVar16 = iVar15;
      } while (index < iVar14);
    }
    if (*(int *)&(World_Evolutions_UI_EvolutionPickerUI_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_Evolutions_UI_EvolutionPickerUI_TypeInfo);
    }
    pSVar4 = World_Evolutions_UI_EvolutionPickerUI_TypeInfo->static_fields->
             _reusableInfoStringBuilder;
    if (pSVar4 != (System_Text_StringBuilder_o *)0x0) {
      System_Text_StringBuilder__Clear(pSVar4);
      iVar14 = 0;
      pSVar2 = this->_evolutionsToUpgrade;
      while (pSVar2 != (System_Collections_Generic_List_EvolutionUpgradeData__o *)0x0) {
        if ((pSVar2->fields)._size <= iVar14) {
          arg0 = System_Object__GetType((Il2CppObject *)__this);
          if (*(int *)&(World_Evolutions_UI_EvolutionPickerUI_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(World_Evolutions_UI_EvolutionPickerUI_TypeInfo);
          }
          message = System_String__Format
                              (_Str___0___Upgraded_Evolutions__Choices___1_,(Il2CppObject *)arg0,
                               (Il2CppObject *)
                               World_Evolutions_UI_EvolutionPickerUI_TypeInfo->static_fields->
                               _reusableInfoStringBuilder);
          UnityEngine_Debug__Log((Il2CppObject *)message);
          World_Evolutions_UI_EvolutionPickerUI__CreateEvolutionChoiceCards
                    (__this,this->_evolutionsToUpgrade,iVar15);
          if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(World_WorldEvents_TypeInfo);
          }
          __this_01 = World_WorldEvents_TypeInfo->static_fields->PlayerUpgradedAvailableEvolutions;
          if (__this_01 != (Helpers_Events_Event_o *)0x0) {
            Helpers_Events_Event__Invoke(__this_01);
          }
          return true;
        }
        if (iVar14 != 0) {
          if (*(int *)&(World_Evolutions_UI_EvolutionPickerUI_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(World_Evolutions_UI_EvolutionPickerUI_TypeInfo);
          }
          pSVar4 = World_Evolutions_UI_EvolutionPickerUI_TypeInfo->static_fields->
                   _reusableInfoStringBuilder;
          if (pSVar4 == (System_Text_StringBuilder_o *)0x0) break;
          System_Text_StringBuilder__Append(pSVar4,_Str___);
        }
        pSVar2 = this->_evolutionsToUpgrade;
        if (pSVar2 == (System_Collections_Generic_List_EvolutionUpgradeData__o *)0x0) {
code_r0x000180665cdc:
          /*NullRef*/ THROW();
          return (bool)uVar8;
        }
        System_Collections_Generic_List<KeyValuePair<RegionId__Int32Enum>>__get_Item
                  ((UnityEngine_Rendering_ProbeBrickPool_BrickChunkAlloc_o *)&uStack_58,
                   (System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)pSVar2,
                   iVar14,_Method_System_Collections_Generic_List<EvolutionUpgradeData>_get_Item__);
        iVar12 = uStack_58._4_4_;
        if (*(int *)&(World_Evolutions_UI_EvolutionPickerUI_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(World_Evolutions_UI_EvolutionPickerUI_TypeInfo);
        }
        pSVar4 = World_Evolutions_UI_EvolutionPickerUI_TypeInfo->static_fields->
                 _reusableInfoStringBuilder;
        aiStackX_8[0] = iVar12;
        pIVar11 = (Il2CppObject *)func_0x00018044ede0(General_ERarity_TypeInfo,aiStackX_8);
        if (pSVar4 == (System_Text_StringBuilder_o *)0x0) goto code_r0x000180665cdc;
        System_Text_StringBuilder__Append(pSVar4,pIVar11);
        pSVar4 = World_Evolutions_UI_EvolutionPickerUI_TypeInfo->static_fields->
                 _reusableInfoStringBuilder;
        if (pSVar4 == (System_Text_StringBuilder_o *)0x0) goto code_r0x000180665cdc;
        iVar12 = (int32_t)uStack_58;
        System_Text_StringBuilder__Append(pSVar4,0x20);
        pSVar4 = World_Evolutions_UI_EvolutionPickerUI_TypeInfo->static_fields->
                 _reusableInfoStringBuilder;
        aiStackX_18[0] = iVar12;
        pIVar11 = (Il2CppObject *)
                  func_0x00018044ede0(World_Evolutions_EEvolutionAbilityId_TypeInfo,aiStackX_18);
        if (pSVar4 == (System_Text_StringBuilder_o *)0x0) goto code_r0x000180665cdc;
        System_Text_StringBuilder__Append(pSVar4,pIVar11);
        iVar14 = iVar14 + 1;
        pSVar2 = this->_evolutionsToUpgrade;
      }
    }
  }
DAT_180665cd6:
  /*NullRef*/ THROW();
  return (bool)uVar8;
}


// RVA 0x65a7c0


void World_Evolutions_UI_EvolutionPickerUI__BTN_SkipButtonPressed
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_o *__this_00;
  bool bVar1;
  
  bVar1 = World_Evolutions_UI_EvolutionPickerUI__IsInForceChoiceTwitchMode(__this)
  ;
  if (!bVar1) {
    if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_WorldEvents_TypeInfo);
    }
    __this_00 = World_WorldEvents_TypeInfo->static_fields->PlayerSkippedEvolution;
    if (__this_00 != (Helpers_Events_Event_o *)0x0) {
      Helpers_Events_Event__Invoke(__this_00);
    }
    World_Evolutions_UI_EvolutionPickerUI__ConfirmClosePicker(__this);
    return;
  }
  return;
}


// RVA 0x65cb60


bool World_Evolutions_UI_EvolutionPickerUI__DoSkipEvolution
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_o *__this_00;
  
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  __this_00 = World_WorldEvents_TypeInfo->static_fields->PlayerSkippedEvolution;
  if (__this_00 != (Helpers_Events_Event_o *)0x0) {
    Helpers_Events_Event__Invoke(__this_00);
  }
  World_Evolutions_UI_EvolutionPickerUI__ConfirmClosePicker(__this);
  return true;
}


// RVA 0x65e440


void World_Evolutions_UI_EvolutionPickerUI__OnAffinityStatUiStartHover
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,
               World_UI_EvolutionPicker_AffinityStatUI_o *affinityStatUI,MethodInfo *method)

{
  int32_t affinity;
  World_UI_EvolutionPicker_AbilityTooltipController_o *__this_00;
  World_UI_GenericTooltip_o *pWVar1;
  code *pcVar2;
  World_Evolutions_Affinities_AffinityMappings_o *pWVar3;
  UnityEngine_Localization_LocalizedString_o *titleLocKey;
  UnityEngine_Localization_LocalizedString_o *descriptionLocKey;
  longlong lVar4;
  
  __this_00 = this->_abilityTooltipController;
  if (__this_00 != (World_UI_EvolutionPicker_AbilityTooltipController_o *)0x0) {
    World_UI_EvolutionPicker_AbilityTooltipController__HideAllTooltips(__this_00);
    pWVar1 = this->_affinityStatUiTooltip;
    if (pWVar1 != (World_UI_GenericTooltip_o *)0x0) {
      (*(pWVar1->klass->vtable)._12_Hide.methodPtr)(pWVar1,(pWVar1->klass->vtable)._12_Hide.method);
      pWVar1 = this->_specializationAbilityUiTooltip;
      if ((pWVar1 != (World_UI_GenericTooltip_o *)0x0) &&
         ((*(pWVar1->klass->vtable)._12_Hide.methodPtr)
                    (pWVar1,(pWVar1->klass->vtable)._12_Hide.method),
         affinityStatUI != (World_UI_EvolutionPicker_AffinityStatUI_o *)0x0)) {
        affinity = (affinityStatUI->fields)._affinity;
        if (affinity == 0) {
          return;
        }
        pWVar3 = World_Evolutions_Affinities_AffinityMappings__get_Instance();
        if (pWVar3 != (World_Evolutions_Affinities_AffinityMappings_o *)0x0) {
          titleLocKey = World_Evolutions_Affinities_AffinityMappings__GetName
                                  (pWVar3,affinity);
          pWVar3 = World_Evolutions_Affinities_AffinityMappings__get_Instance();
          if (pWVar3 != (World_Evolutions_Affinities_AffinityMappings_o *)0x0) {
            descriptionLocKey =
                 World_Evolutions_Affinities_AffinityMappings__GetDescription
                           (pWVar3,affinity);
            lVar4 = *(longlong *)
                     (_Method_AMonoBehaviourSingleton<TooltipManager>_get_Instance__ + 0x20);
            if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
              lVar4 = FUN_18044d630(lVar4);
            }
            lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
            if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
              lVar4 = FUN_18044d630(lVar4);
            }
            if ((World_UI_TooltipManager_o *)**(undefined8 **)(lVar4 + 0xb8) !=
                (World_UI_TooltipManager_o *)0x0) {
              World_UI_TooltipManager__SetTooltipAtBestPosition
                        ((World_UI_TooltipManager_o *)**(undefined8 **)(lVar4 + 0xb8),
                         (World_UI_ATooltip_o *)this->_affinityStatUiTooltip,
                         (affinityStatUI->fields)._rectTransform,
                         (affinityStatUI->fields)._tooltipPosition,
                         (UnityEngine_Vector2_o)(affinityStatUI->fields)._tooltipPadding.fields);
              pWVar1 = this->_affinityStatUiTooltip;
              if (pWVar1 != (World_UI_GenericTooltip_o *)0x0) {
                World_UI_GenericTooltip__Show
                          (pWVar1,titleLocKey,descriptionLocKey);
                return;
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


// RVA 0x65d770


void World_Evolutions_UI_EvolutionPickerUI__OnAffinityStatUiFinishHover
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,MethodInfo *method)

{
  World_UI_EvolutionPicker_AbilityTooltipController_o *__this_00;
  World_UI_GenericTooltip_o *pWVar1;
  code *pcVar2;
  
  __this_00 = this->_abilityTooltipController;
  if (__this_00 != (World_UI_EvolutionPicker_AbilityTooltipController_o *)0x0) {
    World_UI_EvolutionPicker_AbilityTooltipController__HideAllTooltips(__this_00);
    pWVar1 = this->_affinityStatUiTooltip;
    if (pWVar1 != (World_UI_GenericTooltip_o *)0x0) {
      (*(pWVar1->klass->vtable)._12_Hide.methodPtr)(pWVar1,(pWVar1->klass->vtable)._12_Hide.method);
      pWVar1 = this->_specializationAbilityUiTooltip;
      if (pWVar1 != (World_UI_GenericTooltip_o *)0x0) {
                                                (*(pWVar1->klass->vtable)._12_Hide.methodPtr)
                  (pWVar1,(pWVar1->klass->vtable)._12_Hide.method);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x666080


int32_t World_Evolutions_UI_EvolutionPickerUI__get_CurrentAttackOrDashPanelState
                  (World_Evolutions_UI_EvolutionPickerUI_o *__this,MethodInfo *method)

{
  return this->_currentAttackOrDashPanelState;
}


// RVA 0x6664b0


void World_Evolutions_UI_EvolutionPickerUI__set_CurrentAttackOrDashPanelState
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,int32_t value,MethodInfo *method)

{
  int32_t evolutionAbilityId;
  World_Evolutions_UI_EvolutionChoiceCardUI_o *pWVar1;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar2;
  World_Evolutions_Specializations_SpecializationPickerUI_o *pWVar3;
  code *pcVar4;
  bool bVar5;
  bool bVar6;
  longlong lVar7;
  UnityEngine_GameObject_o *pUVar8;
  undefined8 unaff_RSI;
  UnityEngine_Localization_LocalizedString_o *value_00;
  undefined8 in_R9;
  
  this->_currentAttackOrDashPanelState = value;
  if (value == 2 || value == 1) {
    World_Evolutions_UI_EvolutionPickerUI__SetupAttackSlots(__this);
  }
  pUVar8 = this->_attackSlotsPanelRoot;
  if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018066674e;
  UnityEngine_GameObject__SetActive(pUVar8,value == 1);
  pUVar8 = this->_ultimatesSlotsPanelRoot;
  if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018066674e;
  UnityEngine_GameObject__SetActive(pUVar8,value == 2);
  lVar7 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  if ((Unlockables_Challenges_ChallengeRuntimeManager_o *)**(undefined8 **)(lVar7 + 0xb8) ==
      (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0) goto code_r0x00018066674e;
  bVar5 = Unlockables_Challenges_ChallengeRuntimeManager__IsInChallenge
                    ((Unlockables_Challenges_ChallengeRuntimeManager_o *)
                     **(undefined8 **)(lVar7 + 0xb8),0x10);
  if (this->_currentAttackOrDashPanelState == 0) {
code_r0x0001806665ee:
    bVar5 = false;
  }
  else {
    pWVar1 = this->_chosenCard;
    bVar6 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar6) goto code_r0x0001806665ee;
    bVar5 = !bVar5;
  }
  pUVar2 = this->_newLoadoutLocKeyHandler;
  if (pUVar2 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
  goto code_r0x00018066674e;
  pUVar8 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)pUVar2);
  if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018066674e;
  UnityEngine_GameObject__SetActive(pUVar8,bVar5);
  if (bVar5 != false) {
    pWVar1 = this->_chosenCard;
    if (pWVar1 == (World_Evolutions_UI_EvolutionChoiceCardUI_o *)0x0) goto code_r0x00018066674e;
    evolutionAbilityId = (pWVar1->fields)._UpgradeData_k__BackingField.fields.EvolutionAbilityId;
    value_00 = this->_attackNewLoadoutLocKey;
    bVar5 = World_Evolutions_EEvolutionAbilityIdExt__IsDash(evolutionAbilityId);
    if (bVar5) {
      value_00 = this->_dashNewLoadoutLocKey;
    }
    else {
      bVar5 = World_Evolutions_EEvolutionAbilityIdExt__IsUltimateAttack
                        (evolutionAbilityId);
      if (bVar5) {
        value_00 = this->_ultimateNewLoadoutLocKey;
      }
    }
    pUVar2 = this->_newLoadoutLocKeyHandler;
    if (pUVar2 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
    goto code_r0x00018066674e;
    UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
              (pUVar2,value_00);
  }
  pUVar8 = this->_dashSlotsPanelRoot;
  if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018066674e;
  UnityEngine_GameObject__SetActive
            (pUVar8,this->_currentAttackOrDashPanelState == 3);
  pUVar8 = this->_continueButton;
  if (this->_currentAttackOrDashPanelState == 0) {
code_r0x00018066672d:
    bVar5 = false;
  }
  else {
    pWVar1 = this->_chosenCard;
    bVar5 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar5) goto code_r0x00018066672d;
    pWVar3 = this->_specializationPickerUI;
    if (pWVar3 == (World_Evolutions_Specializations_SpecializationPickerUI_o *)0x0)
    goto code_r0x00018066674e;
    bVar5 = (pWVar3->fields)._IsShowing_k__BackingField == false;
  }
  if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_184bf30c0 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                    bVar5,0,in_R9,unaff_RSI);
      DAT_184bf30c0 = '\x01';
    }
    if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
      lVar7 = (pUVar8->fields).super.m_CachedPtr;
      if (lVar7 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)pUVar8);
      }
      if (_DAT_184bf3140 == (code *)0x0) {
        _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
      }
                                              (*_DAT_184bf3140)(lVar7,bVar5);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
code_r0x00018066674e:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6639c0


void World_Evolutions_UI_EvolutionPickerUI__SetupAttackSlots
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,MethodInfo *method)

{
  World_UI_EvolutionPicker_AUnlockedSlot_o *__this_00;
  World_Characters_PlayerCharacter_o *pWVar1;
  EvolutionHandler_o *pEVar2;
  World_UI_EvolutionPicker_UnlockedDashSlot_o *__this_01;
  Helpers_Events_EventBinder_o *pHVar3;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar4;
  World_UI_Codex_ACodexPageUI_o *__this_02;
  code *pcVar5;
  longlong *plVar6;
  bool bVar7;
  char cVar8;
  int32_t attackAbilityId;
  int32_t specializationAbilityId;
  longlong lVar9;
  longlong lVar10;
  System_Collections_Generic_IEnumerable_KeyValuePair_EAttackAbilityId__int___o *pSVar11;
  undefined8 *puVar12;
  System_Action_T0__T1__T2__T3__o *pSVar13;
  ushort uVar14;
  uint uVar15;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this_03;
  bool includeUltimateAttackSlots;
  longlong *plStackX_20;
  World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *pWStack_78;
  longlong lStack_70;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *pWStack_68;
  longlong lStack_60;
  undefined8 uStack_48;
  longlong **pplStack_40;
  
  if (cRam0000000184bde195 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&System_Action<AUnlockedSlot>_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<AUnlockedSlot>__);
    il2cpp_init_metadata(&Method_World_Evolutions_UI_EvolutionPickerUI_OnUnlockedAbilityFinishedHover__);
    il2cpp_init_metadata(&Method_World_Evolutions_UI_EvolutionPickerUI_OnUnlockedAbilityStartHover__);
    il2cpp_init_metadata(&System_IDisposable_TypeInfo);
    il2cpp_init_metadata(&
                  System_Collections_Generic_IEnumerable<KeyValuePair<EAttackAbilityId__int>>_TypeInfo
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_IEnumerator<KeyValuePair<EAttackAbilityId__int>>_TypeInfo
                 );
    il2cpp_init_metadata(&System_Collections_IEnumerator_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_IEvolutionAbility_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<EAttackAbilityId__int>_get_Key__);
    cRam0000000184bde195 = '\x01';
  }
  uVar15 = 0;
  plStackX_20 = (longlong *)0x0;
  pWStack_78 = (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0;
  includeUltimateAttackSlots = this->_currentAttackOrDashPanelState == 2;
  lVar9 = 0x130;
  if (!includeUltimateAttackSlots) {
    lVar9 = 0x120;
  }
  lVar9 = *(longlong *)((longlong)&__this->klass + lVar9);
  lVar10 = *(longlong *)
            (_Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__ + 0x20);
  lStack_70 = lVar9;
  if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
    lVar10 = FUN_18044d630(lVar10);
  }
  lVar10 = *(longlong *)(*(longlong *)(lVar10 + 0xc0) + 0x10);
  if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
    lVar10 = FUN_18044d630(lVar10);
  }
  if ((Unlockables_Genetics_GeneticsRuntimeManager_o *)**(undefined8 **)(lVar10 + 0xb8) ==
      (Unlockables_Genetics_GeneticsRuntimeManager_o *)0x0) goto code_r0x000180663eaf;
  lStack_60 = lVar9;
  bVar7 = Unlockables_Genetics_GeneticsRuntimeManager__IsUsingGenetic
                    ((Unlockables_Genetics_GeneticsRuntimeManager_o *)
                     **(undefined8 **)(lVar10 + 0xb8),0xe);
  if (bVar7) {
    if (lVar9 == 0) goto code_r0x000180663eaf;
    if (*(int *)(lVar9 + 0x18) == 0) {
code_r0x000180663ea9:
      /*IndexOutOfRange*/ THROW();
      return;
    }
    __this_00 = *(World_UI_EvolutionPicker_AUnlockedSlot_o **)(lVar9 + 0x20);
    if (__this_00 == (World_UI_EvolutionPicker_AUnlockedSlot_o *)0x0) goto code_r0x000180663eaf;
    World_UI_EvolutionPicker_AUnlockedSlot__SetAsInvalidEvolution(__this_00);
    World_UI_AbilityUsageFeedback_APlayerAbilityUsageFeedback__SetEnabled
              ((World_UI_Codex_ACodexPageUI_o *)__this_00,true);
    uVar15 = 1;
  }
  pWVar1 = this->_currentAffectedPlayerCharacter;
  if ((((pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) &&
       (pEVar2 = (pWVar1->fields)._evolutionHandler, pEVar2 != (EvolutionHandler_o *)0x0)) &&
      (__this_03 = (pEVar2->fields)._characterAttackManager, pWStack_68 = __this_03,
      __this_03 != (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0)) &&
     (pSVar11 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetUnlockedAttacks
                          (__this_03,!includeUltimateAttackSlots,includeUltimateAttackSlots),
     pSVar11 != (System_Collections_Generic_IEnumerable_KeyValuePair_EAttackAbilityId__int___o *)0x0
     )) {
    plStackX_20 = (longlong *)
                  FUN_180003600(0,
                                System_Collections_Generic_IEnumerable<KeyValuePair<EAttackAbilityId__int>>_TypeInfo
                                ,pSVar11);
    uStack_48 = 0;
    pplStack_40 = &plStackX_20;
    do {
      if (plStackX_20 == (longlong *)0x0) goto code_r0x000180663e9d;
      cVar8 = FUN_180003600();
      plVar6 = plStackX_20;
      if (cVar8 == '\0') {
        if (plStackX_20 != (longlong *)0x0) {
          FUN_180002010(0);
        }
        lVar10 = lStack_70;
        if (lVar9 == 0) goto code_r0x000180663eaf;
        goto code_r0x000180663e41;
      }
      if (plStackX_20 == (longlong *)0x0) {
code_r0x000180663e98:
        FUN_18044fdc0();
code_r0x000180663e9d:
        FUN_18044fdc0();
        FUN_18044bb50();
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      lVar10 = *plStackX_20;
      if (*(ushort *)(lVar10 + 0x12e) != 0) {
        uVar14 = 0;
        do {
          if (*(System_Collections_Generic_IEnumerator_KeyValuePair_EAttackAbilityId__int___c **)
               (*(longlong *)(lVar10 + 0xb0) + (ulonglong)uVar14 * 0x10) ==
              System_Collections_Generic_IEnumerator<KeyValuePair<EAttackAbilityId__int>>_TypeInfo)
          {
            puVar12 = (undefined8 *)
                      ((longlong)
                       *(int *)(*(longlong *)(lVar10 + 0xb0) + 8 + (ulonglong)uVar14 * 0x10) * 0x10
                       + 0x138 + lVar10);
            goto code_r0x000180663c52;
          }
          uVar14 = uVar14 + 1;
        } while (uVar14 < *(ushort *)(lVar10 + 0x12e));
      }
      puVar12 = (undefined8 *)
                FUN_18044cf50(plStackX_20,
                              System_Collections_Generic_IEnumerator<KeyValuePair<EAttackAbilityId__int>>_TypeInfo
                              ,0);
code_r0x000180663c52:
      attackAbilityId = (*(code *)*puVar12)(plVar6,puVar12[1]);
      if (lVar9 == 0) {
code_r0x000180663e93:
        FUN_18044fdc0();
        goto code_r0x000180663e98;
      }
      if (*(uint *)(lVar9 + 0x18) <= uVar15) {
        FUN_18044fdb0();
code_r0x000180663e7f:
        FUN_18044fdc0();
code_r0x000180663e84:
        FUN_18044fdc0();
code_r0x000180663e89:
        FUN_18044fdc0();
code_r0x000180663e8e:
        FUN_18044fdc0();
        goto code_r0x000180663e93;
      }
      __this_01 = *(World_UI_EvolutionPicker_UnlockedDashSlot_o **)
                   (lVar9 + 0x20 + (longlong)(int)uVar15 * 8);
      World_Evolutions_Abilities_Attacks_CharacterAttackManager__TryGetEvolutionAttackAbility
                (__this_03,attackAbilityId,&pWStack_78);
      if (pWStack_78 == (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0)
      goto code_r0x000180663e8e;
      specializationAbilityId = FUN_180003600(1,World_Evolutions_IEvolutionAbility_TypeInfo);
      if (__this_01 == (World_UI_EvolutionPicker_UnlockedDashSlot_o *)0x0)
      goto code_r0x000180663e89;
      World_UI_EvolutionPicker_UnlockedAttackSlot__SetAttack
                (__this_01,attackAbilityId,specializationAbilityId);
      World_UI_AbilityUsageFeedback_APlayerAbilityUsageFeedback__SetEnabled
                ((World_UI_Codex_ACodexPageUI_o *)__this_01,true);
      uVar15 = uVar15 + 1;
      pHVar3 = this->_generalEventBinder;
      pHVar4 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(__this_01->fields).super.OnStartHover;
      pSVar13 = (System_Action_T0__T1__T2__T3__o *)
                func_0x00018044fd60(System_Action<AUnlockedSlot>_TypeInfo);
      System_Action<object>___ctor();
      if (pHVar3 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x000180663e84;
      Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                (pHVar3,pHVar4,pSVar13,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<AUnlockedSlot>__);
      pHVar3 = this->_generalEventBinder;
      pHVar4 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(__this_01->fields).super.OnFinishedHover;
      pSVar13 = (System_Action_T0__T1__T2__T3__o *)
                func_0x00018044fd60(System_Action<AUnlockedSlot>_TypeInfo);
      System_Action<object>___ctor();
      if (pHVar3 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x000180663e7f;
      Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                (pHVar3,pHVar4,pSVar13,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<AUnlockedSlot>__);
      __this_03 = pWStack_68;
    } while ((int)uVar15 <= *(int *)(lVar9 + 0x18));
    lVar10 = lStack_70;
    if (plStackX_20 != (longlong *)0x0) {
      FUN_180002010(0);
      lVar10 = lStack_70;
    }
code_r0x000180663e41:
    do {
      if (*(int *)(lVar10 + 0x18) <= (int)uVar15) {
        return;
      }
      if (*(uint *)(lVar9 + 0x18) <= uVar15) goto code_r0x000180663ea9;
      __this_02 = *(World_UI_Codex_ACodexPageUI_o **)(lVar9 + 0x20 + (longlong)(int)uVar15 * 8);
      if (__this_02 == (World_UI_Codex_ACodexPageUI_o *)0x0) break;
      World_UI_AbilityUsageFeedback_APlayerAbilityUsageFeedback__SetEnabled
                (__this_02,false);
      uVar15 = uVar15 + 1;
    } while( true );
  }
code_r0x000180663eaf:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x663ec0


void World_Evolutions_UI_EvolutionPickerUI__SetupDashSlots
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,MethodInfo *method)

{
  byte bVar1;
  World_UI_EvolutionPicker_UnlockedDashSlot_array *pWVar2;
  World_UI_EvolutionPicker_UnlockedDashSlot_o *pWVar3;
  World_Characters_PlayerCharacter_o *pWVar4;
  EvolutionHandler_o *pEVar5;
  World_Evolutions_Abilities_Dashes_PlayerDashManager_o *pWVar6;
  Helpers_Events_EventBinder_o *pHVar7;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar8;
  code *pcVar9;
  longlong *plVar10;
  bool bVar11;
  char cVar12;
  int32_t dashAbilityId;
  int32_t specializationAbilityId;
  longlong lVar13;
  System_Collections_Generic_IEnumerable_KeyValuePair_EDashAbilityId__int___o *pSVar14;
  undefined8 *puVar15;
  System_Action_T0__T1__T2__T3__o *pSVar16;
  ushort uVar17;
  uint uVar18;
  World_Evolutions_Abilities_Dashes_PlayerDashManager_o *__this_00;
  longlong *plStackX_20;
  World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_o *pWStack_68;
  World_Evolutions_Abilities_Dashes_PlayerDashManager_o *pWStack_60;
  undefined8 uStack_50;
  longlong **pplStack_48;
  
  if (cRam0000000184bde196 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&System_Action<AUnlockedSlot>_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<AUnlockedSlot>__);
    il2cpp_init_metadata(&Method_World_Evolutions_UI_EvolutionPickerUI_OnUnlockedAbilityFinishedHover__);
    il2cpp_init_metadata(&Method_World_Evolutions_UI_EvolutionPickerUI_OnUnlockedAbilityStartHover__);
    il2cpp_init_metadata(&System_IDisposable_TypeInfo);
    il2cpp_init_metadata(&
                  System_Collections_Generic_IEnumerable<KeyValuePair<EDashAbilityId__int>>_TypeInfo
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_IEnumerator<KeyValuePair<EDashAbilityId__int>>_TypeInfo
                 );
    il2cpp_init_metadata(&System_Collections_IEnumerator_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_IEvolutionAbility_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<EDashAbilityId__int>_get_Key__);
    il2cpp_init_metadata(&World_Evolutions_Abilities_Dashes_PlayerDashManager_TypeInfo);
    cRam0000000184bde196 = '\x01';
  }
  plStackX_20 = (longlong *)0x0;
  pWStack_68 = (World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_o *)0x0;
  lVar13 = *(longlong *)
            (_Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
    lVar13 = FUN_18044d630(lVar13);
  }
  lVar13 = *(longlong *)(*(longlong *)(lVar13 + 0xc0) + 0x10);
  if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
    lVar13 = FUN_18044d630(lVar13);
  }
  if ((Unlockables_Genetics_GeneticsRuntimeManager_o *)**(undefined8 **)(lVar13 + 0xb8) ==
      (Unlockables_Genetics_GeneticsRuntimeManager_o *)0x0) goto code_r0x000180664409;
  uVar18 = 0;
  bVar11 = Unlockables_Genetics_GeneticsRuntimeManager__IsUsingGenetic
                     ((Unlockables_Genetics_GeneticsRuntimeManager_o *)
                      **(undefined8 **)(lVar13 + 0xb8),0xe);
  if (bVar11) {
    pWVar2 = this->_dashSlots;
    if (pWVar2 == (World_UI_EvolutionPicker_UnlockedDashSlot_array *)0x0) goto code_r0x000180664409;
    if ((int)pWVar2->max_length == 0) {
code_r0x00018066440f:
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pWVar3 = pWVar2->m_Items[0];
    if (pWVar3 == (World_UI_EvolutionPicker_UnlockedDashSlot_o *)0x0) goto code_r0x000180664409;
    World_UI_EvolutionPicker_AUnlockedSlot__SetAsInvalidEvolution
              ((World_UI_EvolutionPicker_AUnlockedSlot_o *)pWVar3);
    World_UI_AbilityUsageFeedback_APlayerAbilityUsageFeedback__SetEnabled
              ((World_UI_Codex_ACodexPageUI_o *)pWVar3,true);
    uVar18 = 1;
  }
  pWVar4 = this->_currentAffectedPlayerCharacter;
  if (((pWVar4 != (World_Characters_PlayerCharacter_o *)0x0) &&
      (pEVar5 = (pWVar4->fields)._evolutionHandler, pEVar5 != (EvolutionHandler_o *)0x0)) &&
     (pWVar6 = (World_Evolutions_Abilities_Dashes_PlayerDashManager_o *)
               (pEVar5->fields)._characterDashManager,
     pWVar6 != (World_Evolutions_Abilities_Dashes_PlayerDashManager_o *)0x0)) {
    bVar1 = (World_Evolutions_Abilities_Dashes_PlayerDashManager_TypeInfo->_2).naturalAligment;
    if (((((World_Evolutions_Abilities_Dashes_CharacterDashManager_c *)pWVar6->klass)->_2).
         naturalAligment < bVar1) ||
       ((((World_Evolutions_Abilities_Dashes_CharacterDashManager_c *)pWVar6->klass)->_2).
        typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)World_Evolutions_Abilities_Dashes_PlayerDashManager_TypeInfo)) {
      bVar11 = false;
    }
    else {
      bVar11 = true;
    }
    __this_00 = (World_Evolutions_Abilities_Dashes_PlayerDashManager_o *)0x0;
    if (bVar11) {
      __this_00 = pWVar6;
    }
    pWStack_60 = __this_00;
    if ((__this_00 != (World_Evolutions_Abilities_Dashes_PlayerDashManager_o *)0x0) &&
       (pSVar14 = World_Evolutions_Abilities_Dashes_CharacterDashManager__GetUnlockedDashes
                            ((World_Evolutions_Abilities_Dashes_CharacterDashManager_o *)__this_00),
       pSVar14 != (System_Collections_Generic_IEnumerable_KeyValuePair_EDashAbilityId__int___o *)0x0
       )) {
      plStackX_20 = (longlong *)
                    FUN_180003600(0,
                                  System_Collections_Generic_IEnumerable<KeyValuePair<EDashAbilityId__int>>_TypeInfo
                                  ,pSVar14);
      uStack_50 = 0;
      pplStack_48 = &plStackX_20;
      do {
        if (plStackX_20 == (longlong *)0x0) goto code_r0x0001806643fd;
        cVar12 = FUN_180003600();
        plVar10 = plStackX_20;
        if (cVar12 == '\0') {
          if (plStackX_20 != (longlong *)0x0) {
            FUN_180002010(0);
          }
          goto code_r0x000180664373;
        }
        if (plStackX_20 == (longlong *)0x0) {
code_r0x0001806643f8:
          FUN_18044fdc0();
code_r0x0001806643fd:
          FUN_18044fdc0();
          FUN_18044bb50();
          pcVar9 = (code *)swi(3);
          (*pcVar9)();
          return;
        }
        lVar13 = *plStackX_20;
        if (*(ushort *)(lVar13 + 0x12e) != 0) {
          uVar17 = 0;
          do {
            if (*(System_Collections_Generic_IEnumerator_KeyValuePair_EDashAbilityId__int___c **)
                 (*(longlong *)(lVar13 + 0xb0) + (ulonglong)uVar17 * 0x10) ==
                System_Collections_Generic_IEnumerator<KeyValuePair<EDashAbilityId__int>>_TypeInfo)
            {
              puVar15 = (undefined8 *)
                        ((longlong)
                         *(int *)(*(longlong *)(lVar13 + 0xb0) + 8 + (ulonglong)uVar17 * 0x10) *
                         0x10 + 0x138 + lVar13);
              goto code_r0x000180664182;
            }
            uVar17 = uVar17 + 1;
          } while (uVar17 < *(ushort *)(lVar13 + 0x12e));
        }
        puVar15 = (undefined8 *)
                  FUN_18044cf50(plStackX_20,
                                System_Collections_Generic_IEnumerator<KeyValuePair<EDashAbilityId__int>>_TypeInfo
                                ,0);
code_r0x000180664182:
        dashAbilityId = (*(code *)*puVar15)(plVar10,puVar15[1]);
        pWVar2 = this->_dashSlots;
        if (pWVar2 == (World_UI_EvolutionPicker_UnlockedDashSlot_array *)0x0) {
code_r0x0001806643f3:
          FUN_18044fdc0();
          goto code_r0x0001806643f8;
        }
        if ((uint)pWVar2->max_length <= uVar18) {
          FUN_18044fdb0();
code_r0x0001806643da:
          FUN_18044fdc0();
code_r0x0001806643df:
          FUN_18044fdc0();
code_r0x0001806643e4:
          FUN_18044fdc0();
code_r0x0001806643e9:
          FUN_18044fdc0();
code_r0x0001806643ee:
          FUN_18044fdc0();
          goto code_r0x0001806643f3;
        }
        pWVar3 = pWVar2->m_Items[(int)uVar18];
        World_Evolutions_Abilities_Dashes_PlayerDashManager__TryGetEvolutionDashAbility
                  (__this_00,dashAbilityId,&pWStack_68);
        if (pWStack_68 == (World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_o *)0x0)
        goto code_r0x0001806643ee;
        specializationAbilityId = FUN_180003600(1,World_Evolutions_IEvolutionAbility_TypeInfo);
        if (pWVar3 == (World_UI_EvolutionPicker_UnlockedDashSlot_o *)0x0) goto code_r0x0001806643e9;
        World_UI_EvolutionPicker_UnlockedAttackSlot__SetAttack
                  (pWVar3,dashAbilityId,specializationAbilityId);
        World_UI_AbilityUsageFeedback_APlayerAbilityUsageFeedback__SetEnabled
                  ((World_UI_Codex_ACodexPageUI_o *)pWVar3,true);
        uVar18 = uVar18 + 1;
        pHVar7 = this->_generalEventBinder;
        pHVar8 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar3->fields).super.OnStartHover;
        pSVar16 = (System_Action_T0__T1__T2__T3__o *)
                  func_0x00018044fd60(System_Action<AUnlockedSlot>_TypeInfo);
        System_Action<object>___ctor();
        if (pHVar7 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001806643e4;
        Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                  (pHVar7,pHVar8,pSVar16,false,1000,
                   _Method_Helpers_Events_EventBinder_Bind<AUnlockedSlot>__);
        pHVar7 = this->_generalEventBinder;
        pHVar8 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar3->fields).super.OnFinishedHover;
        pSVar16 = (System_Action_T0__T1__T2__T3__o *)
                  func_0x00018044fd60(System_Action<AUnlockedSlot>_TypeInfo);
        System_Action<object>___ctor();
        if (pHVar7 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001806643df;
        Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                  (pHVar7,pHVar8,pSVar16,false,1000,
                   _Method_Helpers_Events_EventBinder_Bind<AUnlockedSlot>__);
        pWVar2 = this->_dashSlots;
        if (pWVar2 == (World_UI_EvolutionPicker_UnlockedDashSlot_array *)0x0)
        goto code_r0x0001806643da;
        __this_00 = pWStack_60;
      } while ((int)uVar18 <= (int)pWVar2->max_length);
      if (plStackX_20 != (longlong *)0x0) {
        FUN_180002010(0);
      }
code_r0x000180664373:
      pWVar2 = this->_dashSlots;
      while (pWVar2 != (World_UI_EvolutionPicker_UnlockedDashSlot_array *)0x0) {
        if ((int)pWVar2->max_length <= (int)uVar18) {
          return;
        }
        pWVar2 = this->_dashSlots;
        if (pWVar2 == (World_UI_EvolutionPicker_UnlockedDashSlot_array *)0x0) break;
        if ((uint)pWVar2->max_length <= uVar18) goto code_r0x00018066440f;
        if (pWVar2->m_Items[(int)uVar18] == (World_UI_EvolutionPicker_UnlockedDashSlot_o *)0x0)
        break;
        World_UI_AbilityUsageFeedback_APlayerAbilityUsageFeedback__SetEnabled
                  ((World_UI_Codex_ACodexPageUI_o *)pWVar2->m_Items[(int)uVar18],false);
        uVar18 = uVar18 + 1;
        pWVar2 = this->_dashSlots;
      }
    }
  }
code_r0x000180664409:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x65e600


void World_Evolutions_UI_EvolutionPickerUI__OnAttackHudAbilityClicked
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,
               World_UI_AHudAbilityUI_o *hudAttackAbilityUI,MethodInfo *method)

{
  byte bVar1;
  World_UI_AHudAbilityUI_o *pWVar2;
  code *pcVar3;
  bool bVar4;
  
  if (hudAttackAbilityUI == (World_UI_AHudAbilityUI_o *)0x0) {
code_r0x00018065e692:
    /*NullRef*/ THROW();
    return;
  }
  bVar1 = (World_UI_HudAttackAbilityUI_TypeInfo->_2).naturalAligment;
  if (((hudAttackAbilityUI->klass->_2).naturalAligment < bVar1) ||
     ((hudAttackAbilityUI->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
      (Il2CppClass *)World_UI_HudAttackAbilityUI_TypeInfo)) {
    FUN_18044ee50(hudAttackAbilityUI);
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  if (__this == (World_Evolutions_UI_EvolutionPickerUI_o *)0x0) goto code_r0x00018065e692;
  World_Evolutions_UI_EvolutionPickerUI__set_CurrentAttackOrDashPanelState
            (__this,(*(int *)&hudAttackAbilityUI[1].klass == 3) + 1);
  pWVar2 = this->_lastValidEquippableHudSlotSelected;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pWVar2 = this->_lastValidEquippableHudSlotSelected;
    if (pWVar2 == (World_UI_AHudAbilityUI_o *)0x0) goto code_r0x0001806638e3;
    World_UI_AHudAbilityUI__SetSlotHighlighted(pWVar2,false);
    this->_lastValidEquippableHudSlotSelected = (World_UI_AHudAbilityUI_o *)0x0;
    func_0x00018044ee10(&this->_lastValidEquippableHudSlotSelected);
  }
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)hudAttackAbilityUI,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    this->_lastValidEquippableHudSlotSelected = hudAttackAbilityUI;
    func_0x00018044ee10(&this->_lastValidEquippableHudSlotSelected,hudAttackAbilityUI);
    pWVar2 = this->_lastValidEquippableHudSlotSelected;
    if (pWVar2 == (World_UI_AHudAbilityUI_o *)0x0) {
code_r0x0001806638e3:
      /*NullRef*/ THROW();
      return;
    }
    World_UI_AHudAbilityUI__SetSlotHighlighted(pWVar2,true);
  }
  return;
}


// RVA 0x65efb0


void World_Evolutions_UI_EvolutionPickerUI__OnDashHudAbilityClicked
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,
               World_UI_AHudAbilityUI_o *hudDashAbilityUI,MethodInfo *method)

{
  World_UI_AHudAbilityUI_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  
  World_Evolutions_UI_EvolutionPickerUI__set_CurrentAttackOrDashPanelState
            (__this,3);
  pWVar1 = this->_lastValidEquippableHudSlotSelected;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pWVar1 = this->_lastValidEquippableHudSlotSelected;
    if (pWVar1 == (World_UI_AHudAbilityUI_o *)0x0) goto code_r0x0001806638e3;
    World_UI_AHudAbilityUI__SetSlotHighlighted(pWVar1,false);
    this->_lastValidEquippableHudSlotSelected = (World_UI_AHudAbilityUI_o *)0x0;
    func_0x00018044ee10(&this->_lastValidEquippableHudSlotSelected);
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)hudDashAbilityUI,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    this->_lastValidEquippableHudSlotSelected = hudDashAbilityUI;
    func_0x00018044ee10(&this->_lastValidEquippableHudSlotSelected,hudDashAbilityUI);
    pWVar1 = this->_lastValidEquippableHudSlotSelected;
    if (pWVar1 == (World_UI_AHudAbilityUI_o *)0x0) {
code_r0x0001806638e3:
      /*NullRef*/ THROW();
      return;
    }
    World_UI_AHudAbilityUI__SetSlotHighlighted(pWVar1,true);
  }
  return;
}


// RVA 0x6637f0


void World_Evolutions_UI_EvolutionPickerUI__SelectHudSlot
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,
               World_UI_AHudAbilityUI_o *hudAbilityUI,MethodInfo *method)

{
  World_UI_AHudAbilityUI_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  
  pWVar1 = this->_lastValidEquippableHudSlotSelected;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pWVar1 = this->_lastValidEquippableHudSlotSelected;
    if (pWVar1 == (World_UI_AHudAbilityUI_o *)0x0) goto code_r0x0001806638e3;
    World_UI_AHudAbilityUI__SetSlotHighlighted(pWVar1,false);
    this->_lastValidEquippableHudSlotSelected = (World_UI_AHudAbilityUI_o *)0x0;
    func_0x00018044ee10(&this->_lastValidEquippableHudSlotSelected);
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)hudAbilityUI,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    this->_lastValidEquippableHudSlotSelected = hudAbilityUI;
    func_0x00018044ee10(&this->_lastValidEquippableHudSlotSelected,hudAbilityUI);
    pWVar1 = this->_lastValidEquippableHudSlotSelected;
    if (pWVar1 == (World_UI_AHudAbilityUI_o *)0x0) {
code_r0x0001806638e3:
      /*NullRef*/ THROW();
      return;
    }
    World_UI_AHudAbilityUI__SetSlotHighlighted(pWVar1,true);
  }
  return;
}


// RVA 0x661670


void World_Evolutions_UI_EvolutionPickerUI__OnStartDrag_UnlockedSlot
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,
               World_UI_EvolutionPicker_AUnlockedSlot_o *unlockedSlot,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  int32_t evolutionAbilityId;
  World_UI_EvolutionPicker_DraggableGhostSlot_o *__this_00;
  code *pcVar1;
  bool bVar2;
  longlong lVar3;
  
  this->_lastValidEquippableHudSlotSelected = (World_UI_AHudAbilityUI_o *)0x0;
  func_0x00018044ee10(&this->_lastValidEquippableHudSlotSelected,0);
  if (unlockedSlot != (World_UI_EvolutionPicker_AUnlockedSlot_o *)0x0) {
    evolutionAbilityId = (unlockedSlot->fields)._EvolutionAbilityId_k__BackingField;
    if (evolutionAbilityId == 0) {
      lVar3 = *(longlong *)
               (_Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
        lVar3 = FUN_18044d630(lVar3);
      }
      lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
      if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
        lVar3 = FUN_18044d630(lVar3);
      }
      if ((Unlockables_Genetics_GeneticsRuntimeManager_o *)**(undefined8 **)(lVar3 + 0xb8) ==
          (Unlockables_Genetics_GeneticsRuntimeManager_o *)0x0) goto code_r0x000180661759;
      bVar2 = Unlockables_Genetics_GeneticsRuntimeManager__IsUsingGenetic
                        ((Unlockables_Genetics_GeneticsRuntimeManager_o *)
                         **(undefined8 **)(lVar3 + 0xb8),0xe);
      if (!bVar2) {
        return;
      }
    }
    __this_00 = this->_draggableGhostSlot;
    if (__this_00 != (World_UI_EvolutionPicker_DraggableGhostSlot_o *)0x0) {
      World_UI_EvolutionPicker_DraggableGhostSlot__Show
                (__this_00,evolutionAbilityId);
      World_Evolutions_UI_EvolutionPickerUI__UpdateDraggableGhostSlotPosition
                (__this,eventData);
      return;
    }
  }
code_r0x000180661759:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x65f310


void World_Evolutions_UI_EvolutionPickerUI__OnDrag_UnlockedSlot
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,
               World_UI_EvolutionPicker_AUnlockedSlot_o *unlockedSlot,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  World_UI_EvolutionPicker_DraggableGhostSlot_o *pWVar1;
  UnityEngine_RectTransform_o *__this_00;
  World_UI_AHudAbilityUI_o *pWVar2;
  UnityEngine_RectTransform_o *pUVar3;
  code *pcVar4;
  UnityEngine_Vector2_Fields screenPoint;
  bool bVar5;
  UnityEngine_Camera_o *cam;
  UnityEngine_Quaternion_o *pUVar6;
  UnityEngine_Vector3_o *pUVar7;
  UnityEngine_Vector3_Fields UStack_58;
  UnityEngine_Vector3_Fields UStack_48;
  UnityEngine_Quaternion_Fields aUStack_38 [3];
  
  pWVar1 = this->_draggableGhostSlot;
  UStack_58.x = 0.0;
  UStack_58.y = 0.0;
  UStack_58.z = 0.0;
  if (pWVar1 != (World_UI_EvolutionPicker_DraggableGhostSlot_o *)0x0) {
    __this_00 = (pWVar1->fields)._RectTransform_k__BackingField;
    pWVar2 = this->_lastValidEquippableHudSlotHoveredOver;
    bVar5 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar5) {
      pWVar2 = this->_lastValidEquippableHudSlotHoveredOver;
      if (((pWVar2 != (World_UI_AHudAbilityUI_o *)0x0) &&
          (pUVar3 = (pWVar2->fields)._snappableIcon, pUVar3 != (UnityEngine_RectTransform_o *)0x0))
         && (pUVar7 = UnityEngine_Transform__get_position
                                ((UnityEngine_Vector3_o *)aUStack_38,
                                 (UnityEngine_Transform_o *)pUVar3),
            __this_00 != (UnityEngine_RectTransform_o *)0x0)) {
        UStack_48.x = (pUVar7->fields).x;
        UStack_48.y = (pUVar7->fields).y;
        UStack_48.z = (pUVar7->fields).z;
        UnityEngine_Transform__set_position
                  ((UnityEngine_Transform_o *)__this_00,(UnityEngine_Vector3_o *)&UStack_48);
        return;
      }
    }
    else if (eventData != (UnityEngine_EventSystems_PointerEventData_o *)0x0) {
      pUVar3 = this->_mainCanvasDraggingRect;
      screenPoint = (eventData->fields)._position_k__BackingField.fields;
      cam = UnityEngine_EventSystems_PointerEventData__get_pressEventCamera
                      (eventData);
      bVar5 = UnityEngine_RectTransformUtility__ScreenPointToWorldPointInRectangle
                        (pUVar3,(UnityEngine_Vector2_o)screenPoint,cam,
                         (UnityEngine_Vector3_o *)&UStack_58);
      if (!bVar5) {
        return;
      }
      if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
        UStack_48.x = UStack_58.x;
        UStack_48.y = UStack_58.y;
        UStack_48.z = UStack_58.z;
        UnityEngine_Transform__set_position
                  ((UnityEngine_Transform_o *)__this_00,(UnityEngine_Vector3_o *)&UStack_48);
        pUVar3 = this->_mainCanvasDraggingRect;
        if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
          pUVar6 = UnityEngine_Transform__get_rotation
                             ((UnityEngine_Quaternion_o *)aUStack_38,
                              (UnityEngine_Transform_o *)pUVar3);
          aUStack_38[0].x = (pUVar6->fields).x;
          aUStack_38[0].y = (pUVar6->fields).y;
          aUStack_38[0].z = (pUVar6->fields).z;
          aUStack_38[0].w = (pUVar6->fields).w;
          UnityEngine_Transform__set_rotation
                    ((UnityEngine_Transform_o *)__this_00,(UnityEngine_Quaternion_o *)aUStack_38);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x65f320


void World_Evolutions_UI_EvolutionPickerUI__OnEndDrag_UnlockedSlot
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,
               World_UI_EvolutionPicker_AUnlockedSlot_o *unlockedSlot,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  World_UI_EvolutionPicker_DraggableGhostSlot_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  
  pWVar1 = this->_draggableGhostSlot;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    pWVar1 = this->_draggableGhostSlot;
    if (pWVar1 == (World_UI_EvolutionPicker_DraggableGhostSlot_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    World_UI_EvolutionPicker_DraggableGhostSlot__Hide(pWVar1);
    this->_lastValidEquippableHudSlotHoveredOver = (World_UI_AHudAbilityUI_o *)0x0;
    func_0x00018044ee10(&this->_lastValidEquippableHudSlotHoveredOver,0);
  }
  return;
}


// RVA 0x65eda0


void World_Evolutions_UI_EvolutionPickerUI__OnClick_UnlockedSlot
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,
               World_UI_EvolutionPicker_AUnlockedSlot_o *unlockedSlot,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  byte bVar1;
  int32_t evolutionAbilityId;
  World_UI_AHudAbilityUI_o *pWVar2;
  World_UI_AHudAbilityUI_c *pWVar3;
  World_Characters_PlayerCharacter_o *pWVar4;
  EvolutionHandler_o *pEVar5;
  World_Evolutions_Abilities_Dashes_PlayerDashManager_o *__this_00;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this_01;
  AK_Wwise_Event_o *pAVar6;
  code *pcVar7;
  bool bVar8;
  char cVar9;
  int32_t iVar10;
  UnityEngine_GameObject_o *gameObject;
  
  pWVar2 = this->_lastValidEquippableHudSlotSelected;
  bVar8 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0);
  if (bVar8) {
    return;
  }
  pWVar2 = this->_lastValidEquippableHudSlotHoveredOver;
  bVar8 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0);
  if (bVar8) {
    return;
  }
  if (unlockedSlot == (World_UI_EvolutionPicker_AUnlockedSlot_o *)0x0) goto LAB_180664f40;
  evolutionAbilityId = (unlockedSlot->fields)._EvolutionAbilityId_k__BackingField;
  bVar8 = World_Evolutions_UI_EvolutionPickerUI__IsValidSlotToEquipTo
                    (__this,this->_lastValidEquippableHudSlotSelected,evolutionAbilityId);
  if (!bVar8) {
    return;
  }
  pWVar2 = this->_lastValidEquippableHudSlotSelected;
  if (pWVar2 == (World_UI_AHudAbilityUI_o *)0x0) {
    return;
  }
  pWVar3 = pWVar2->klass;
  bVar1 = (World_UI_HudDashAbilityUI_TypeInfo->_2).naturalAligment;
  if (((pWVar3->_2).naturalAligment < bVar1) ||
     ((pWVar3->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
      (Il2CppClass *)World_UI_HudDashAbilityUI_TypeInfo)) {
    pWVar2 = this->_lastValidEquippableHudSlotSelected;
    bVar1 = (World_UI_HudAttackAbilityUI_TypeInfo->_2).naturalAligment;
    if ((pWVar2->klass->_2).naturalAligment < bVar1) {
      return;
    }
    if ((pWVar2->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)World_UI_HudAttackAbilityUI_TypeInfo) {
      return;
    }
    pWVar4 = this->_currentAffectedPlayerCharacter;
    if (((pWVar4 == (World_Characters_PlayerCharacter_o *)0x0) ||
        (pEVar5 = (pWVar4->fields)._evolutionHandler, pEVar5 == (EvolutionHandler_o *)0x0)) ||
       (__this_01 = (pEVar5->fields)._characterAttackManager,
       __this_01 == (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0))
    goto LAB_180664f40;
    bVar1 = (World_Evolutions_Abilities_Attacks_PlayerAttackManager_TypeInfo->_2).naturalAligment;
    if (((__this_01->klass->_2).naturalAligment < bVar1) ||
       ((__this_01->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)World_Evolutions_Abilities_Attacks_PlayerAttackManager_TypeInfo))
    goto LAB_180664f40;
    iVar10 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetAttackAbilityForSlot
                       (__this_01,*(int32_t *)&pWVar2[1].klass);
    if (iVar10 == evolutionAbilityId) {
      return;
    }
    (*(code *)__this_01->klass[1]._1.image)
              (__this_01,evolutionAbilityId,*(undefined4 *)&pWVar2[1].klass,
               __this_01->klass[1]._1.gc_desc);
  }
  else {
    pWVar4 = this->_currentAffectedPlayerCharacter;
    if (((pWVar4 == (World_Characters_PlayerCharacter_o *)0x0) ||
        (pEVar5 = (pWVar4->fields)._evolutionHandler, pEVar5 == (EvolutionHandler_o *)0x0)) ||
       (__this_00 = (World_Evolutions_Abilities_Dashes_PlayerDashManager_o *)
                    (pEVar5->fields)._characterDashManager,
       __this_00 == (World_Evolutions_Abilities_Dashes_PlayerDashManager_o *)0x0))
    goto LAB_180664f40;
    bVar1 = (World_Evolutions_Abilities_Dashes_PlayerDashManager_TypeInfo->_2).naturalAligment;
    if (((__this_00->klass->_2).naturalAligment < bVar1) ||
       ((__this_00->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)World_Evolutions_Abilities_Dashes_PlayerDashManager_TypeInfo))
    goto LAB_180664f40;
    bVar8 = World_Evolutions_Abilities_Dashes_PlayerDashManager__HasDashEquipped
                      (__this_00,evolutionAbilityId);
    if (bVar8) {
      return;
    }
    World_Evolutions_Abilities_Dashes_PlayerDashManager__EquipDash
              (__this_00,evolutionAbilityId);
  }
  pAVar6 = this->_onAbilityEquipEvent;
  if (pAVar6 != (AK_Wwise_Event_o *)0x0) {
    cVar9 = (*(pAVar6->klass->vtable)._8_IsValid.methodPtr)();
    if (cVar9 == '\0') {
      return;
    }
    pWVar2 = this->_lastValidEquippableHudSlotSelected;
    if (pWVar2 != (World_UI_AHudAbilityUI_o *)0x0) {
      pAVar6 = this->_onAbilityEquipEvent;
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pWVar2);
      if (pAVar6 != (AK_Wwise_Event_o *)0x0) {
        AK_Wwise_Event__Post(pAVar6,gameObject);
        return;
      }
    }
  }
LAB_180664f40:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x664ff0


void World_Evolutions_UI_EvolutionPickerUI__UpdateDraggableGhostSlotPosition
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  World_UI_EvolutionPicker_DraggableGhostSlot_o *pWVar1;
  UnityEngine_RectTransform_o *__this_00;
  World_UI_AHudAbilityUI_o *pWVar2;
  UnityEngine_RectTransform_o *pUVar3;
  code *pcVar4;
  UnityEngine_Vector2_Fields screenPoint;
  bool bVar5;
  UnityEngine_Camera_o *cam;
  UnityEngine_Quaternion_o *pUVar6;
  UnityEngine_Vector3_o *pUVar7;
  UnityEngine_Vector3_Fields UStack_58;
  UnityEngine_Vector3_Fields UStack_48;
  UnityEngine_Quaternion_Fields aUStack_38 [3];
  
  pWVar1 = this->_draggableGhostSlot;
  UStack_58.x = 0.0;
  UStack_58.y = 0.0;
  UStack_58.z = 0.0;
  if (pWVar1 != (World_UI_EvolutionPicker_DraggableGhostSlot_o *)0x0) {
    __this_00 = (pWVar1->fields)._RectTransform_k__BackingField;
    pWVar2 = this->_lastValidEquippableHudSlotHoveredOver;
    bVar5 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar5) {
      pWVar2 = this->_lastValidEquippableHudSlotHoveredOver;
      if (((pWVar2 != (World_UI_AHudAbilityUI_o *)0x0) &&
          (pUVar3 = (pWVar2->fields)._snappableIcon, pUVar3 != (UnityEngine_RectTransform_o *)0x0))
         && (pUVar7 = UnityEngine_Transform__get_position
                                ((UnityEngine_Vector3_o *)aUStack_38,
                                 (UnityEngine_Transform_o *)pUVar3),
            __this_00 != (UnityEngine_RectTransform_o *)0x0)) {
        UStack_48.x = (pUVar7->fields).x;
        UStack_48.y = (pUVar7->fields).y;
        UStack_48.z = (pUVar7->fields).z;
        UnityEngine_Transform__set_position
                  ((UnityEngine_Transform_o *)__this_00,(UnityEngine_Vector3_o *)&UStack_48);
        return;
      }
    }
    else if (eventData != (UnityEngine_EventSystems_PointerEventData_o *)0x0) {
      pUVar3 = this->_mainCanvasDraggingRect;
      screenPoint = (eventData->fields)._position_k__BackingField.fields;
      cam = UnityEngine_EventSystems_PointerEventData__get_pressEventCamera
                      (eventData);
      bVar5 = UnityEngine_RectTransformUtility__ScreenPointToWorldPointInRectangle
                        (pUVar3,(UnityEngine_Vector2_o)screenPoint,cam,
                         (UnityEngine_Vector3_o *)&UStack_58);
      if (!bVar5) {
        return;
      }
      if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
        UStack_48.x = UStack_58.x;
        UStack_48.y = UStack_58.y;
        UStack_48.z = UStack_58.z;
        UnityEngine_Transform__set_position
                  ((UnityEngine_Transform_o *)__this_00,(UnityEngine_Vector3_o *)&UStack_48);
        pUVar3 = this->_mainCanvasDraggingRect;
        if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
          pUVar6 = UnityEngine_Transform__get_rotation
                             ((UnityEngine_Quaternion_o *)aUStack_38,
                              (UnityEngine_Transform_o *)pUVar3);
          aUStack_38[0].x = (pUVar6->fields).x;
          aUStack_38[0].y = (pUVar6->fields).y;
          aUStack_38[0].z = (pUVar6->fields).z;
          aUStack_38[0].w = (pUVar6->fields).w;
          UnityEngine_Transform__set_rotation
                    ((UnityEngine_Transform_o *)__this_00,(UnityEngine_Quaternion_o *)aUStack_38);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x65fb60


void World_Evolutions_UI_EvolutionPickerUI__OnPointerEnteredHudAbilitySlot
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,
               World_UI_AHudAbilityUI_o *abilitySlot,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  World_UI_AHudAbilityUI_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  World_UI_EvolutionPicker_DraggableGhostSlot_o *pWVar4;
  code *pcVar5;
  bool bVar6;
  ulonglong uVar7;
  
  pWVar4 = this->_draggableGhostSlot;
  if (pWVar4 == (World_UI_EvolutionPicker_DraggableGhostSlot_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  bVar6 = World_Evolutions_UI_EvolutionPickerUI__IsValidSlotToEquipTo
                    (__this,abilitySlot,(pWVar4->fields)._EvolutionAbilityId_k__BackingField);
  ppWVar1 = &this->_lastValidEquippableHudSlotHoveredOver;
  if (bVar6) {
    this->_lastValidEquippableHudSlotHoveredOver = abilitySlot;
  }
  else {
    this->_lastValidEquippableHudSlotHoveredOver = (World_UI_AHudAbilityUI_o *)0x0;
  }
  if (_DAT_184bfa5b8 != 0) {
    uVar7 = (ulonglong)((uint)((ulonglong)ppWVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppWVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x65fbd0


void World_Evolutions_UI_EvolutionPickerUI__OnPointerExitedHudAbilitySlot
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,
               World_UI_AHudAbilityUI_o *abilitySlot,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  World_UI_AHudAbilityUI_o **ppWVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->_lastValidEquippableHudSlotHoveredOver = (World_UI_AHudAbilityUI_o *)0x0;
  ppWVar3 = &this->_lastValidEquippableHudSlotHoveredOver;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppWVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppWVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x65f0e0


void World_Evolutions_UI_EvolutionPickerUI__OnDragAndDroppedHudAbilitySlot
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,
               World_UI_AHudAbilityUI_o *abilitySlot,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  byte bVar1;
  int32_t dashAbilityId;
  World_UI_EvolutionPicker_DraggableGhostSlot_o *pWVar2;
  World_UI_AHudAbilityUI_c *pWVar3;
  World_Characters_PlayerCharacter_o *pWVar4;
  EvolutionHandler_o *pEVar5;
  World_Evolutions_Abilities_Dashes_PlayerDashManager_o *__this_00;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this_01;
  code *pcVar6;
  bool bVar7;
  int32_t iVar8;
  
  pWVar2 = this->_draggableGhostSlot;
  if (pWVar2 != (World_UI_EvolutionPicker_DraggableGhostSlot_o *)0x0) {
    bVar7 = World_Evolutions_UI_EvolutionPickerUI__IsValidSlotToEquipTo
                      (__this,abilitySlot,(pWVar2->fields)._EvolutionAbilityId_k__BackingField);
    if (!bVar7) {
      return;
    }
    pWVar2 = this->_draggableGhostSlot;
    if (pWVar2 != (World_UI_EvolutionPicker_DraggableGhostSlot_o *)0x0) {
      if (abilitySlot == (World_UI_AHudAbilityUI_o *)0x0) {
        return;
      }
      pWVar3 = abilitySlot->klass;
      dashAbilityId = (pWVar2->fields)._EvolutionAbilityId_k__BackingField;
      bVar1 = (World_UI_HudDashAbilityUI_TypeInfo->_2).naturalAligment;
      if (((pWVar3->_2).naturalAligment < bVar1) ||
         ((pWVar3->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)World_UI_HudDashAbilityUI_TypeInfo)) {
        bVar1 = (World_UI_HudAttackAbilityUI_TypeInfo->_2).naturalAligment;
        if ((pWVar3->_2).naturalAligment < bVar1) {
          return;
        }
        if ((pWVar3->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)World_UI_HudAttackAbilityUI_TypeInfo) {
          return;
        }
        pWVar4 = this->_currentAffectedPlayerCharacter;
        if (((pWVar4 != (World_Characters_PlayerCharacter_o *)0x0) &&
            (pEVar5 = (pWVar4->fields)._evolutionHandler, pEVar5 != (EvolutionHandler_o *)0x0)) &&
           (__this_01 = (pEVar5->fields)._characterAttackManager,
           __this_01 != (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0)) {
          bVar1 = (World_Evolutions_Abilities_Attacks_PlayerAttackManager_TypeInfo->_2).
                  naturalAligment;
          if ((bVar1 <= (__this_01->klass->_2).naturalAligment) &&
             ((__this_01->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
              (Il2CppClass *)World_Evolutions_Abilities_Attacks_PlayerAttackManager_TypeInfo)) {
            iVar8 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetAttackAbilityForSlot
                              (__this_01,*(int32_t *)&abilitySlot[1].klass);
            if (iVar8 == dashAbilityId) {
              return;
            }
                                                    (*(code *)__this_01->klass[1]._1.image)
                      (__this_01,dashAbilityId,*(undefined4 *)&abilitySlot[1].klass,
                       __this_01->klass[1]._1.gc_desc);
            return;
          }
        }
      }
      else {
        pWVar4 = this->_currentAffectedPlayerCharacter;
        if (((pWVar4 != (World_Characters_PlayerCharacter_o *)0x0) &&
            (pEVar5 = (pWVar4->fields)._evolutionHandler, pEVar5 != (EvolutionHandler_o *)0x0)) &&
           (__this_00 = (World_Evolutions_Abilities_Dashes_PlayerDashManager_o *)
                        (pEVar5->fields)._characterDashManager,
           __this_00 != (World_Evolutions_Abilities_Dashes_PlayerDashManager_o *)0x0)) {
          bVar1 = (World_Evolutions_Abilities_Dashes_PlayerDashManager_TypeInfo->_2).naturalAligment
          ;
          if ((bVar1 <= (__this_00->klass->_2).naturalAligment) &&
             ((__this_00->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
              (Il2CppClass *)World_Evolutions_Abilities_Dashes_PlayerDashManager_TypeInfo)) {
            bVar7 = World_Evolutions_Abilities_Dashes_PlayerDashManager__HasDashEquipped
                              (__this_00,dashAbilityId);
            if (bVar7) {
              return;
            }
            World_Evolutions_Abilities_Dashes_PlayerDashManager__EquipDash
                      (__this_00,dashAbilityId);
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x664c50


void World_Evolutions_UI_EvolutionPickerUI__TryClickEquipSlot
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,
               World_UI_EvolutionPicker_AUnlockedSlot_o *abilitySlot,MethodInfo *method)

{
  byte bVar1;
  int32_t evolutionAbilityId;
  World_UI_AHudAbilityUI_o *pWVar2;
  World_UI_AHudAbilityUI_c *pWVar3;
  World_Characters_PlayerCharacter_o *pWVar4;
  EvolutionHandler_o *pEVar5;
  World_Evolutions_Abilities_Dashes_PlayerDashManager_o *__this_00;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this_01;
  AK_Wwise_Event_o *pAVar6;
  code *pcVar7;
  bool bVar8;
  char cVar9;
  int32_t iVar10;
  UnityEngine_GameObject_o *gameObject;
  
  pWVar2 = this->_lastValidEquippableHudSlotSelected;
  bVar8 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0);
  if (bVar8) {
    return;
  }
  pWVar2 = this->_lastValidEquippableHudSlotHoveredOver;
  bVar8 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0);
  if (bVar8) {
    return;
  }
  if (abilitySlot == (World_UI_EvolutionPicker_AUnlockedSlot_o *)0x0) goto LAB_180664f40;
  evolutionAbilityId = (abilitySlot->fields)._EvolutionAbilityId_k__BackingField;
  bVar8 = World_Evolutions_UI_EvolutionPickerUI__IsValidSlotToEquipTo
                    (__this,this->_lastValidEquippableHudSlotSelected,evolutionAbilityId);
  if (!bVar8) {
    return;
  }
  pWVar2 = this->_lastValidEquippableHudSlotSelected;
  if (pWVar2 == (World_UI_AHudAbilityUI_o *)0x0) {
    return;
  }
  pWVar3 = pWVar2->klass;
  bVar1 = (World_UI_HudDashAbilityUI_TypeInfo->_2).naturalAligment;
  if (((pWVar3->_2).naturalAligment < bVar1) ||
     ((pWVar3->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
      (Il2CppClass *)World_UI_HudDashAbilityUI_TypeInfo)) {
    pWVar2 = this->_lastValidEquippableHudSlotSelected;
    bVar1 = (World_UI_HudAttackAbilityUI_TypeInfo->_2).naturalAligment;
    if ((pWVar2->klass->_2).naturalAligment < bVar1) {
      return;
    }
    if ((pWVar2->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)World_UI_HudAttackAbilityUI_TypeInfo) {
      return;
    }
    pWVar4 = this->_currentAffectedPlayerCharacter;
    if (((pWVar4 == (World_Characters_PlayerCharacter_o *)0x0) ||
        (pEVar5 = (pWVar4->fields)._evolutionHandler, pEVar5 == (EvolutionHandler_o *)0x0)) ||
       (__this_01 = (pEVar5->fields)._characterAttackManager,
       __this_01 == (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0))
    goto LAB_180664f40;
    bVar1 = (World_Evolutions_Abilities_Attacks_PlayerAttackManager_TypeInfo->_2).naturalAligment;
    if (((__this_01->klass->_2).naturalAligment < bVar1) ||
       ((__this_01->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)World_Evolutions_Abilities_Attacks_PlayerAttackManager_TypeInfo))
    goto LAB_180664f40;
    iVar10 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetAttackAbilityForSlot
                       (__this_01,*(int32_t *)&pWVar2[1].klass);
    if (iVar10 == evolutionAbilityId) {
      return;
    }
    (*(code *)__this_01->klass[1]._1.image)
              (__this_01,evolutionAbilityId,*(undefined4 *)&pWVar2[1].klass,
               __this_01->klass[1]._1.gc_desc);
  }
  else {
    pWVar4 = this->_currentAffectedPlayerCharacter;
    if (((pWVar4 == (World_Characters_PlayerCharacter_o *)0x0) ||
        (pEVar5 = (pWVar4->fields)._evolutionHandler, pEVar5 == (EvolutionHandler_o *)0x0)) ||
       (__this_00 = (World_Evolutions_Abilities_Dashes_PlayerDashManager_o *)
                    (pEVar5->fields)._characterDashManager,
       __this_00 == (World_Evolutions_Abilities_Dashes_PlayerDashManager_o *)0x0))
    goto LAB_180664f40;
    bVar1 = (World_Evolutions_Abilities_Dashes_PlayerDashManager_TypeInfo->_2).naturalAligment;
    if (((__this_00->klass->_2).naturalAligment < bVar1) ||
       ((__this_00->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)World_Evolutions_Abilities_Dashes_PlayerDashManager_TypeInfo))
    goto LAB_180664f40;
    bVar8 = World_Evolutions_Abilities_Dashes_PlayerDashManager__HasDashEquipped
                      (__this_00,evolutionAbilityId);
    if (bVar8) {
      return;
    }
    World_Evolutions_Abilities_Dashes_PlayerDashManager__EquipDash
              (__this_00,evolutionAbilityId);
  }
  pAVar6 = this->_onAbilityEquipEvent;
  if (pAVar6 != (AK_Wwise_Event_o *)0x0) {
    cVar9 = (*(pAVar6->klass->vtable)._8_IsValid.methodPtr)();
    if (cVar9 == '\0') {
      return;
    }
    pWVar2 = this->_lastValidEquippableHudSlotSelected;
    if (pWVar2 != (World_UI_AHudAbilityUI_o *)0x0) {
      pAVar6 = this->_onAbilityEquipEvent;
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pWVar2);
      if (pAVar6 != (AK_Wwise_Event_o *)0x0) {
        AK_Wwise_Event__Post(pAVar6,gameObject);
        return;
      }
    }
  }
LAB_180664f40:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x65dde0


bool World_Evolutions_UI_EvolutionPickerUI__IsValidSlotToEquipTo
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,
               World_UI_AHudAbilityUI_o *abilitySlot,int32_t evolutionAbilityId,MethodInfo *method)

{
  byte bVar1;
  RuntimeDataManager_StaticFields *pRVar2;
  code *pcVar3;
  bool bVar4;
  undefined1 uVar5;
  uint32_t uVar6;
  longlong lVar7;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  if (DAT_184bde19e == '\0') {
    uStack_30 = (undefined1 *)0x18065de05;
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__);
    uStack_30 = (undefined1 *)0x18065de11;
    il2cpp_init_metadata(&World_Evolutions_EEvolutionAbilityIdExt_TypeInfo);
    uStack_30 = (undefined1 *)0x18065de1d;
    il2cpp_init_metadata(&World_UI_HudAttackAbilityUI_TypeInfo);
    uStack_30 = (undefined1 *)0x18065de29;
    il2cpp_init_metadata(&World_UI_HudDashAbilityUI_TypeInfo);
    DAT_184bde19e = '\x01';
  }
  if (evolutionAbilityId != 0) {
    if (*(int *)&(World_Evolutions_EEvolutionAbilityIdExt_TypeInfo->_2).field_0x1c == 0) {
      uStack_30 = &LAB_18065de4d;
      func_0x00018044fe60();
    }
    uStack_30 = (undefined1 *)0x18065de56;
    bVar4 = World_Evolutions_EEvolutionAbilityIdExt__IsDash(evolutionAbilityId);
    if ((bVar4) && (abilitySlot != (World_UI_AHudAbilityUI_o *)0x0)) {
      bVar1 = (World_UI_HudDashAbilityUI_TypeInfo->_2).naturalAligment;
      if ((bVar1 <= (abilitySlot->klass->_2).naturalAligment) &&
         ((abilitySlot->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
          (Il2CppClass *)World_UI_HudDashAbilityUI_TypeInfo)) {
        return true;
      }
    }
    if (*(int *)&(World_Evolutions_EEvolutionAbilityIdExt_TypeInfo->_2).field_0x1c == 0) {
      uStack_30 = &LAB_18065deac;
      func_0x00018044fe60();
    }
    uStack_30 = (undefined1 *)0x18065deb5;
    bVar4 = World_Evolutions_EEvolutionAbilityIdExt__IsAttack(evolutionAbilityId);
    if ((bVar4) && (abilitySlot != (World_UI_AHudAbilityUI_o *)0x0)) {
      bVar1 = (World_UI_HudAttackAbilityUI_TypeInfo->_2).naturalAligment;
      if ((bVar1 <= (abilitySlot->klass->_2).naturalAligment) &&
         ((abilitySlot->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
          (Il2CppClass *)World_UI_HudAttackAbilityUI_TypeInfo)) {
        if (*(int *)&(World_Evolutions_EEvolutionAbilityIdExt_TypeInfo->_2).field_0x1c == 0) {
          uStack_30 = &LAB_18065defe;
          func_0x00018044fe60();
        }
        uStack_30 = (undefined1 *)0x18065df07;
        bVar4 = World_Evolutions_EEvolutionAbilityIdExt__IsUltimateAttack
                          (evolutionAbilityId);
        return bVar4 == (abilitySlot->fields)._isUltimate;
      }
    }
    return false;
  }
  lVar7 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    uStack_30 = &LAB_18065df41;
    lVar7 = FUN_18044d630(lVar7);
  }
  lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    uStack_30 = &LAB_18065df5d;
    lVar7 = FUN_18044d630(lVar7);
  }
  if (**(longlong **)(lVar7 + 0xb8) != 0) {
    uStack_30 = (undefined1 *)0x0;
    uStack_18 = 0;
    uStack_28 = 0;
    uStack_20 = 0;
    pRVar2 = RuntimeDataManager_TypeInfo->static_fields;
    uStack_30._0_4_ = (pRVar2->_runData).fields.Genetic_1;
    uStack_30._4_1_ = (pRVar2->_runData).fields.Genetic_2.fields.hasValue;
    uStack_30._5_3_ = *(undefined3 *)&(pRVar2->_runData).fields.Genetic_2.fields.field_0x1;
    uStack_28 = *(undefined8 *)&(pRVar2->_runData).fields.Genetic_2.fields.value;
    uStack_20._0_4_ = (pRVar2->_runData).fields.Challenge;
    uStack_20._4_1_ = (pRVar2->_runData).fields.ShouldPlayTutorial;
    uStack_20._5_3_ = *(undefined3 *)&(pRVar2->_runData).fields.field_0x1d;
    uStack_18 = *(undefined8 *)&(pRVar2->_runData).fields.TutorialStepIndex;
    if ((pRVar2->_runData).fields.Genetic_1 == 0xe) {
      return true;
    }
    if ((char)*(undefined4 *)&(pRVar2->_runData).fields.Genetic_2.fields == '\0') {
      return false;
    }
    uVar6 = System_Nullable<EventToken>__get_Value
                      ((System_Nullable_uint__o)((longlong)&uStack_30 + 4),
                       _Method_System_Nullable<EGenetic>_get_Value__);
    return uVar6 == 0xe;
  }
  uStack_30 = (undefined1 *)0x18065df88;
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x661ce0


void World_Evolutions_UI_EvolutionPickerUI__OnUnlockedAbilityStartHover
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,
               World_UI_EvolutionPicker_AUnlockedSlot_o *unlockedSlot,MethodInfo *method)

{
  int32_t evolutionAbilityId;
  World_Characters_PlayerCharacter_o *pWVar1;
  EvolutionHandler_o *__this_00;
  World_UI_GenericTooltip_o *pWVar2;
  World_Evolutions_SpecializationAbilitiesData_o *pWVar3;
  World_Evolutions_SpecializationAbilitiesData_SpecializationAbilityIdDataMappings_o *__this_01;
  UnityEngine_Localization_LocalizedString_o *titleLocKey;
  World_UI_GenericTooltip_o *tooltip;
  World_UI_EvolutionPicker_AbilityTooltipController_o *__this_02;
  code *pcVar4;
  bool bVar5;
  int iVar6;
  int32_t key;
  World_Evolutions_EvolutionAbilitiesData_o *__this_03;
  World_Evolutions_Abilities_AEvolutionAbilityData_o *abilityData;
  System_String_o *pSVar7;
  UnityEngine_GameObject_o *pUVar8;
  GlobalGameDataHolder_o *pGVar9;
  int32_t aiStackX_10 [4];
  World_Evolutions_IEvolutionAbility_o *pWStackX_20;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *pWStack_58;
  World_Evolutions_AAbilityIdInformationEntry_o *apWStack_50 [3];
  
  pWStack_58 = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  pWStackX_20 = (World_Evolutions_IEvolutionAbility_o *)0x0;
  aiStackX_10[0] = 0;
  apWStack_50[0] = (World_Evolutions_AAbilityIdInformationEntry_o *)0x0;
  if (unlockedSlot == (World_UI_EvolutionPicker_AUnlockedSlot_o *)0x0) goto code_r0x000180662115;
  evolutionAbilityId = (unlockedSlot->fields)._EvolutionAbilityId_k__BackingField;
  if (evolutionAbilityId != 0) {
    bVar5 = World_Characters_PlayerCharacter__get_IsSpawned();
    if (bVar5) {
      __this_03 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
      if (__this_03 == (World_Evolutions_EvolutionAbilitiesData_o *)0x0) goto code_r0x000180662115;
      bVar5 = World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
                        (__this_03,evolutionAbilityId,&pWStack_58);
      if (!bVar5) {
code_r0x0001806620b9:
        World_Evolutions_UI_EvolutionPickerUI__OnAffinityStatUiFinishHover(__this)
        ;
        return;
      }
      pWVar1 = this->_currentAffectedPlayerCharacter;
      if ((pWVar1 == (World_Characters_PlayerCharacter_o *)0x0) ||
         (__this_00 = (pWVar1->fields)._evolutionHandler, __this_00 == (EvolutionHandler_o *)0x0))
      goto code_r0x000180662115;
      bVar5 = EvolutionHandler__TryGetEvolutionAbility
                        (__this_00,evolutionAbilityId,&pWStackX_20);
      if ((!bVar5) ||
         (bVar5 = EvolutionHandler__TryGetRarityForAbility
                            (__this_00,evolutionAbilityId,aiStackX_10), !bVar5))
      goto code_r0x0001806620b9;
      if ((((pWStackX_20 != (World_Evolutions_IEvolutionAbility_o *)0x0) &&
           (abilityData = (World_Evolutions_Abilities_AEvolutionAbilityData_o *)
                          FUN_180003600(4,World_Evolutions_IEvolutionAbility_TypeInfo),
           pWStack_58 != (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)) &&
          (pSVar7 = World_Evolutions_AAbilityIdInformationEntry__BuildFullDescription
                              ((World_Evolutions_AAbilityIdInformationEntry_o *)pWStack_58,
                               (World_Evolutions_IEvolutionHandler_o *)__this_00,abilityData,
                               evolutionAbilityId,aiStackX_10[0],
                               (System_Collections_Generic_List_string__o *)0x0,true,0),
          pWStack_58 != (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0)) &&
         (pWVar2 = this->_affinityStatUiTooltip,
         pWVar2 != (World_UI_GenericTooltip_o *)0x0)) {
        World_UI_GenericTooltip__Show
                  (pWVar2,(pWStack_58->fields).super._titleLocKey,pSVar7);
        pWVar2 = this->_affinityStatUiTooltip;
        pUVar8 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)unlockedSlot);
        World_UI_TooltipManagerExtensions__SetTooltipAtBestPosition
                  (pWVar2,pUVar8,3,(UnityEngine_Vector2_o)0x0);
        if (pWStackX_20 == (World_Evolutions_IEvolutionAbility_o *)0x0) goto code_r0x000180662115;
        iVar6 = FUN_180003600(1,World_Evolutions_IEvolutionAbility_TypeInfo);
        if (iVar6 != 0) {
          pGVar9 = GlobalGameDataHolder__get_Instance();
          if ((pGVar9 == (GlobalGameDataHolder_o *)0x0) ||
             (pWStackX_20 == (World_Evolutions_IEvolutionAbility_o *)0x0))
          goto code_r0x000180662115;
          pWVar3 = (pGVar9->fields)._specializationAbilitiesData;
          key = FUN_180003600(1,World_Evolutions_IEvolutionAbility_TypeInfo);
          if (pWVar3 == (World_Evolutions_SpecializationAbilitiesData_o *)0x0)
          goto code_r0x000180662115;
          if (DAT_184bde15a == '\0') {
            il2cpp_init_metadata(&
                          Method_System_Collections_Generic_Dictionary<ESpecializationAbilityId__SpecializationAbilityIdInformationEntry>_TryGetValue__
                         );
            DAT_184bde15a = '\x01';
          }
          __this_01 = (pWVar3->fields)._specializationAbilityIdDataMappings;
          if (__this_01 ==
              (World_Evolutions_SpecializationAbilitiesData_SpecializationAbilityIdDataMappings_o *)
              0x0) goto code_r0x000180662115;
          bVar5 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,key,
                             (Il2CppObject **)apWStack_50,
                             _Method_System_Collections_Generic_Dictionary<ESpecializationAbilityId__SpecializationAbilityIdInformationEntry>_TryGetValue__
                            );
          if (bVar5) {
            if (apWStack_50[0] == (World_Evolutions_AAbilityIdInformationEntry_o *)0x0)
            goto code_r0x000180662115;
            titleLocKey = (apWStack_50[0]->fields)._titleLocKey;
            pSVar7 = World_Evolutions_AAbilityIdInformationEntry__BuildFullDescription
                               (apWStack_50[0],(World_Evolutions_IEvolutionHandler_o *)__this_00,
                                abilityData,evolutionAbilityId,aiStackX_10[0],
                                (System_Collections_Generic_List_string__o *)0x0,true,0);
            pWVar2 = this->_specializationAbilityUiTooltip;
            if (pWVar2 == (World_UI_GenericTooltip_o *)0x0) goto code_r0x000180662115;
            World_UI_GenericTooltip__Show(pWVar2,titleLocKey,pSVar7);
            pWVar2 = this->_affinityStatUiTooltip;
            if (pWVar2 == (World_UI_GenericTooltip_o *)0x0) goto code_r0x000180662115;
            tooltip = this->_specializationAbilityUiTooltip;
            pUVar8 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pWVar2);
            World_UI_TooltipManagerExtensions__SetTooltipAtBestPosition
                      (tooltip,pUVar8,3,(UnityEngine_Vector2_o)0x0);
            goto code_r0x00018066204f;
          }
        }
        pWVar2 = this->_specializationAbilityUiTooltip;
        if (pWVar2 != (World_UI_GenericTooltip_o *)0x0) {
          (*(pWVar2->klass->vtable)._12_Hide.methodPtr)
                    (pWVar2,(pWVar2->klass->vtable)._12_Hide.method);
code_r0x00018066204f:
          iVar6 = FUN_180656750(0);
          if (iVar6 != 1) {
            return;
          }
          this->_lastValidGamepadEquippableAbilitySelected = unlockedSlot;
          func_0x00018044ee10(&this->_lastValidGamepadEquippableAbilitySelected,
                              unlockedSlot);
          return;
        }
      }
      goto code_r0x000180662115;
    }
  }
  __this_02 = this->_abilityTooltipController;
  if (__this_02 != (World_UI_EvolutionPicker_AbilityTooltipController_o *)0x0) {
    World_UI_EvolutionPicker_AbilityTooltipController__HideAllTooltips(__this_02);
    pWVar2 = this->_affinityStatUiTooltip;
    if (pWVar2 != (World_UI_GenericTooltip_o *)0x0) {
      (*(pWVar2->klass->vtable)._12_Hide.methodPtr)(pWVar2,(pWVar2->klass->vtable)._12_Hide.method);
      pWVar2 = this->_specializationAbilityUiTooltip;
      if (pWVar2 != (World_UI_GenericTooltip_o *)0x0) {
        (*(pWVar2->klass->vtable)._12_Hide.methodPtr)
                  (pWVar2,(pWVar2->klass->vtable)._12_Hide.method);
        return;
      }
    }
  }
code_r0x000180662115:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x661c60


void World_Evolutions_UI_EvolutionPickerUI__OnUnlockedAbilityFinishedHover
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,
               World_UI_EvolutionPicker_AUnlockedSlot_o *unlockedSlot,MethodInfo *method)

{
  World_UI_EvolutionPicker_AbilityTooltipController_o *__this_00;
  World_UI_GenericTooltip_o *pWVar1;
  code *pcVar2;
  
  this->_lastValidGamepadEquippableAbilitySelected =
       (World_UI_EvolutionPicker_AUnlockedSlot_o *)0x0;
  func_0x00018044ee10(&this->_lastValidGamepadEquippableAbilitySelected);
  __this_00 = this->_abilityTooltipController;
  if (__this_00 != (World_UI_EvolutionPicker_AbilityTooltipController_o *)0x0) {
    World_UI_EvolutionPicker_AbilityTooltipController__HideAllTooltips(__this_00);
    pWVar1 = this->_affinityStatUiTooltip;
    if (pWVar1 != (World_UI_GenericTooltip_o *)0x0) {
      (*(pWVar1->klass->vtable)._12_Hide.methodPtr)(pWVar1,(pWVar1->klass->vtable)._12_Hide.method);
      pWVar1 = this->_specializationAbilityUiTooltip;
      if (pWVar1 != (World_UI_GenericTooltip_o *)0x0) {
                                                (*(pWVar1->klass->vtable)._12_Hide.methodPtr)
                  (pWVar1,(pWVar1->klass->vtable)._12_Hide.method);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x65fbf0


void World_Evolutions_UI_EvolutionPickerUI__OnQuickSelect
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  int iVar1;
  World_WorldGuiManager_o *__this_00;
  UnityEngine_UI_Button_o *__this_01;
  World_UI_ShortcutHint_o *__this_02;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  longlong lVar5;
  UnityEngine_GameObject_o *pUVar6;
  System_Type_o *pSVar7;
  UnityEngine_InputSystem_InputAction_o *pUVar8;
  System_String_o *pSVar9;
  float fVar10;
  
  iVar1 = World_UI_GameInput_TypeInfo->static_fields->__activeDevice;
  lVar5 = *(longlong *)(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  __this_00 = (World_WorldGuiManager_o *)**(undefined8 **)(lVar5 + 0xb8);
  if ((iVar1 == 1) &&
     (bVar3 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                        (context), !bVar3)) {
    return;
  }
  if (__this_00 != (World_WorldGuiManager_o *)0x0) {
    bVar3 = World_WorldGuiManager__get_IsPauseOrCharacterScreenOrCodexOpen
                      (__this_00);
    if (bVar3) {
      return;
    }
    pUVar6 = this->_continueButton;
    if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
      bVar3 = UnityEngine_GameObject__get_activeInHierarchy(pUVar6);
      __this_01 = this->_skipEvolutionsButton;
      if ((__this_01 != (UnityEngine_UI_Button_o *)0x0) &&
         (pUVar6 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this_01),
         pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
        bVar4 = UnityEngine_GameObject__get_activeInHierarchy(pUVar6);
        if ((!bVar3) && (!bVar4)) {
          return;
        }
        if (iVar1 == 1) {
          if (bVar3) {
            pSVar7 = System_Object__GetType((Il2CppObject *)__this);
            pUVar8 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                               (context);
            pSVar9 = System_String__Format
                               (_Str__UINavigation___0___Used_shortcut___1_,(Il2CppObject *)pSVar7,
                                (Il2CppObject *)pUVar8);
            UnityEngine_Debug__Log((Il2CppObject *)pSVar9);
            World_Evolutions_UI_EvolutionPickerUI__ConfirmClosePicker(__this);
            return;
          }
          fVar10 = UnityEngine_Time__get_unscaledTime();
          if (fVar10 < this->_timeRevealedAllCards + 0.25) {
            return;
          }
          pSVar7 = System_Object__GetType((Il2CppObject *)__this);
          pUVar8 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                             (context);
          pSVar9 = System_String__Format
                             (_Str__UINavigation___0___Used_shortcut___1_,(Il2CppObject *)pSVar7,
                              (Il2CppObject *)pUVar8);
          UnityEngine_Debug__Log((Il2CppObject *)pSVar9);
          bVar3 = World_Evolutions_UI_EvolutionPickerUI__IsInForceChoiceTwitchMode
                            (__this);
          if (bVar3) {
            return;
          }
          World_Evolutions_UI_EvolutionPickerUI__DoSkipEvolution(__this);
          return;
        }
        lVar5 = 0x108;
        if (!bVar3) {
          lVar5 = 0x1f0;
        }
        __this_02 = *(World_UI_ShortcutHint_o **)((longlong)&__this->klass + lVar5);
        if (__this_02 != (World_UI_ShortcutHint_o *)0x0) {
          bVar4 = UnityEngine_Behaviour__get_isActiveAndEnabled
                            ((UnityEngine_Behaviour_o *)__this_02);
          if (!bVar4) {
            return;
          }
          bVar4 = UnityEngine_InputSystem_InputAction_CallbackContext__get_started
                            (context);
          if (bVar4) {
            pSVar7 = System_Object__GetType((Il2CppObject *)__this);
            pUVar8 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                               (context);
            pSVar9 = System_String__Format
                               (_Str__UINavigation___0___Started_shortcut___1_,
                                (Il2CppObject *)pSVar7,(Il2CppObject *)pUVar8);
            UnityEngine_Debug__Log((Il2CppObject *)pSVar9);
            World_UI_ShortcutHint__ShortcutStarted(__this_02);
          }
          bVar4 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                            (context);
          if (bVar4) {
            pSVar7 = System_Object__GetType((Il2CppObject *)__this);
            pUVar8 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                               (context);
            pSVar9 = System_String__Format
                               (_Str__UINavigation___0___Performed_shortcut___1_,
                                (Il2CppObject *)pSVar7,(Il2CppObject *)pUVar8);
            UnityEngine_Debug__Log((Il2CppObject *)pSVar9);
            World_UI_ShortcutHint__ShortcutCompleted(__this_02);
            if (bVar3) {
              World_Evolutions_UI_EvolutionPickerUI__ConfirmClosePicker(__this);
            }
            else {
              bVar3 = World_Evolutions_UI_EvolutionPickerUI__IsInForceChoiceTwitchMode
                                (__this);
              if (!bVar3) {
                World_Evolutions_UI_EvolutionPickerUI__DoSkipEvolution(__this);
              }
            }
          }
          bVar3 = UnityEngine_InputSystem_InputAction_CallbackContext__get_canceled
                            (context);
          if (!bVar3) {
            return;
          }
          pSVar7 = System_Object__GetType((Il2CppObject *)__this);
          pUVar8 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                             (context);
          pSVar9 = System_String__Format
                             (_Str__UINavigation___0___Cancelled_shortcut___1_,
                              (Il2CppObject *)pSVar7,(Il2CppObject *)pUVar8);
          UnityEngine_Debug__Log((Il2CppObject *)pSVar9);
          World_UI_ShortcutHint__ShortcutCancelled(__this_02);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6607b0


void World_Evolutions_UI_EvolutionPickerUI__OnSelect1stChoice
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  World_WorldGuiManager_o *__this_00;
  World_Evolutions_Specializations_SpecializationPickerUI_o *pWVar1;
  System_Collections_Generic_List_EvolutionChoiceCardUI__o *pSVar2;
  World_UI_ShortcutHint_o *pWVar3;
  World_Evolutions_UI_SpecializationChoiceCardUI_o *pWVar4;
  code *pcVar5;
  bool bVar6;
  bool bVar7;
  longlong lVar8;
  Il2CppObject *pIVar9;
  World_Evolutions_UI_SpecializationChoiceCardUI_o *pWVar10;
  System_Type_o *pSVar11;
  UnityEngine_InputSystem_InputAction_o *pUVar12;
  System_String_o *pSVar13;
  World_Evolutions_UI_EvolutionChoiceCardUI_o *card;
  
  lVar8 = *(longlong *)(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  __this_00 = (World_WorldGuiManager_o *)**(undefined8 **)(lVar8 + 0xb8);
  if (Config_TypeInfo->static_fields->_EnableKeyboardNumberShortcuts_k__BackingField == false) {
    return;
  }
  if (__this_00 != (World_WorldGuiManager_o *)0x0) {
    bVar6 = World_WorldGuiManager__get_IsPauseOrCharacterScreenOrCodexOpen
                      (__this_00);
    if (bVar6) {
      return;
    }
    if (this->_isShowingChangeLoadoutState != bVar6) {
      return;
    }
    pWVar1 = this->_specializationPickerUI;
    if ((pWVar1 != (World_Evolutions_Specializations_SpecializationPickerUI_o *)0x0) &&
       (pSVar2 = this->_availableCards,
       pSVar2 != (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)0x0)) {
      bVar6 = (pWVar1->fields)._IsShowing_k__BackingField;
      if ((pSVar2->fields)._size < 1) {
        bVar7 = false;
      }
      else {
        pIVar9 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar2,0,
                            _Method_System_Collections_Generic_List<EvolutionChoiceCardUI>_get_Item__
                           );
        if (pIVar9 == (Il2CppObject *)0x0) goto DAT_180660bb6;
        bVar7 = *(int *)&pIVar9[0xc].klass != 0;
      }
      if (bVar6 == false) {
        if (!bVar7) {
          return;
        }
        pSVar2 = this->_availableCards;
        if (pSVar2 == (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)0x0)
        goto DAT_180660bb6;
        pWVar10 = (World_Evolutions_UI_SpecializationChoiceCardUI_o *)
                  System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)pSVar2,0,
                             _Method_System_Collections_Generic_List<EvolutionChoiceCardUI>_get_Item__
                            );
      }
      else {
        pWVar1 = this->_specializationPickerUI;
        if (pWVar1 == (World_Evolutions_Specializations_SpecializationPickerUI_o *)0x0)
        goto DAT_180660bb6;
        pWVar10 = (pWVar1->fields)._specializationChoiceCard_1;
      }
      if ((pWVar10 != (World_Evolutions_UI_SpecializationChoiceCardUI_o *)0x0) &&
         (pWVar3 = (pWVar10->fields).super._shortcutHint, pWVar3 != (World_UI_ShortcutHint_o *)0x0))
      {
        bVar7 = UnityEngine_Behaviour__get_isActiveAndEnabled
                          ((UnityEngine_Behaviour_o *)pWVar3);
        if (!bVar7) {
          return;
        }
        if (bVar6 != false) {
          pWVar1 = this->_specializationPickerUI;
          if ((pWVar1 == (World_Evolutions_Specializations_SpecializationPickerUI_o *)0x0) ||
             (pWVar4 = (pWVar1->fields)._specializationChoiceCard_1,
             pWVar4 == (World_Evolutions_UI_SpecializationChoiceCardUI_o *)0x0)) goto DAT_180660bb6;
          if ((pWVar4->fields)._IsUnlocked_k__BackingField == false) {
            return;
          }
        }
        bVar7 = UnityEngine_InputSystem_InputAction_CallbackContext__get_started
                          (context);
        if (bVar7) {
          pSVar11 = System_Object__GetType((Il2CppObject *)__this);
          pUVar12 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                              (context);
          pSVar13 = System_String__Format
                              (_Str__UINavigation___0___Started_shortcut___1_,
                               (Il2CppObject *)pSVar11,(Il2CppObject *)pUVar12);
          UnityEngine_Debug__Log((Il2CppObject *)pSVar13);
          pWVar3 = (pWVar10->fields).super._shortcutHint;
          if (pWVar3 == (World_UI_ShortcutHint_o *)0x0) goto DAT_180660bb6;
          World_UI_ShortcutHint__ShortcutStarted(pWVar3);
        }
        bVar7 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                          (context);
        if (bVar7) {
          pSVar11 = System_Object__GetType((Il2CppObject *)__this);
          pUVar12 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                              (context);
          pSVar13 = System_String__Format
                              (_Str__UINavigation___0___Performed_shortcut___1_,
                               (Il2CppObject *)pSVar11,(Il2CppObject *)pUVar12);
          UnityEngine_Debug__Log((Il2CppObject *)pSVar13);
          pWVar3 = (pWVar10->fields).super._shortcutHint;
          if (pWVar3 == (World_UI_ShortcutHint_o *)0x0) goto DAT_180660bb6;
          World_UI_ShortcutHint__ShortcutCompleted(pWVar3);
          if (bVar6 == false) {
            pSVar2 = this->_availableCards;
            if (pSVar2 == (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)0x0)
            goto DAT_180660bb6;
            card = (World_Evolutions_UI_EvolutionChoiceCardUI_o *)
                   System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar2,0,
                              _Method_System_Collections_Generic_List<EvolutionChoiceCardUI>_get_Item__
                             );
            World_Evolutions_UI_EvolutionPickerUI__OnCardChosen(__this,card);
          }
          else {
            pWVar1 = this->_specializationPickerUI;
            if (pWVar1 == (World_Evolutions_Specializations_SpecializationPickerUI_o *)0x0)
            goto DAT_180660bb6;
            World_Evolutions_Specializations_SpecializationPickerUI__OnSpecializationClicked
                      (this->_specializationPickerUI,
                       (pWVar1->fields)._specializationChoiceCard_1);
          }
        }
        bVar6 = UnityEngine_InputSystem_InputAction_CallbackContext__get_canceled
                          (context);
        if (!bVar6) {
          return;
        }
        pSVar11 = System_Object__GetType((Il2CppObject *)__this);
        pUVar12 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                            (context);
        pSVar13 = System_String__Format
                            (_Str__UINavigation___0___Cancelled_shortcut___1_,
                             (Il2CppObject *)pSVar11,(Il2CppObject *)pUVar12);
        UnityEngine_Debug__Log((Il2CppObject *)pSVar13);
        pWVar3 = (pWVar10->fields).super._shortcutHint;
        if (pWVar3 != (World_UI_ShortcutHint_o *)0x0) {
          World_UI_ShortcutHint__ShortcutCancelled(pWVar3);
          return;
        }
      }
    }
  }
DAT_180660bb6:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x660bc0


void World_Evolutions_UI_EvolutionPickerUI__OnSelect2ndChoice
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  World_WorldGuiManager_o *__this_00;
  World_Evolutions_Specializations_SpecializationPickerUI_o *pWVar1;
  System_Collections_Generic_List_EvolutionChoiceCardUI__o *pSVar2;
  World_UI_ShortcutHint_o *pWVar3;
  World_Evolutions_UI_SpecializationChoiceCardUI_o *pWVar4;
  code *pcVar5;
  bool bVar6;
  bool bVar7;
  longlong lVar8;
  Il2CppObject *pIVar9;
  World_Evolutions_UI_SpecializationChoiceCardUI_o *pWVar10;
  System_Type_o *pSVar11;
  UnityEngine_InputSystem_InputAction_o *pUVar12;
  System_String_o *pSVar13;
  World_Evolutions_UI_EvolutionChoiceCardUI_o *card;
  
  lVar8 = *(longlong *)(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  __this_00 = (World_WorldGuiManager_o *)**(undefined8 **)(lVar8 + 0xb8);
  if (Config_TypeInfo->static_fields->_EnableKeyboardNumberShortcuts_k__BackingField == false) {
    return;
  }
  if (__this_00 != (World_WorldGuiManager_o *)0x0) {
    bVar6 = World_WorldGuiManager__get_IsPauseOrCharacterScreenOrCodexOpen
                      (__this_00);
    if (bVar6) {
      return;
    }
    if (this->_isShowingChangeLoadoutState != bVar6) {
      return;
    }
    pWVar1 = this->_specializationPickerUI;
    if ((pWVar1 != (World_Evolutions_Specializations_SpecializationPickerUI_o *)0x0) &&
       (pSVar2 = this->_availableCards,
       pSVar2 != (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)0x0)) {
      bVar6 = (pWVar1->fields)._IsShowing_k__BackingField;
      if ((pSVar2->fields)._size < 2) {
        bVar7 = false;
      }
      else {
        pIVar9 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar2,1,
                            _Method_System_Collections_Generic_List<EvolutionChoiceCardUI>_get_Item__
                           );
        if (pIVar9 == (Il2CppObject *)0x0) goto DAT_180660fcf;
        bVar7 = *(int *)&pIVar9[0xc].klass != 0;
      }
      if (bVar6 == false) {
        if (!bVar7) {
          return;
        }
        pSVar2 = this->_availableCards;
        if (pSVar2 == (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)0x0)
        goto DAT_180660fcf;
        pWVar10 = (World_Evolutions_UI_SpecializationChoiceCardUI_o *)
                  System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)pSVar2,1,
                             _Method_System_Collections_Generic_List<EvolutionChoiceCardUI>_get_Item__
                            );
      }
      else {
        pWVar1 = this->_specializationPickerUI;
        if (pWVar1 == (World_Evolutions_Specializations_SpecializationPickerUI_o *)0x0)
        goto DAT_180660fcf;
        pWVar10 = (pWVar1->fields)._specializationChoiceCard_2;
      }
      if ((pWVar10 != (World_Evolutions_UI_SpecializationChoiceCardUI_o *)0x0) &&
         (pWVar3 = (pWVar10->fields).super._shortcutHint, pWVar3 != (World_UI_ShortcutHint_o *)0x0))
      {
        bVar7 = UnityEngine_Behaviour__get_isActiveAndEnabled
                          ((UnityEngine_Behaviour_o *)pWVar3);
        if (!bVar7) {
          return;
        }
        if (bVar6 != false) {
          pWVar1 = this->_specializationPickerUI;
          if ((pWVar1 == (World_Evolutions_Specializations_SpecializationPickerUI_o *)0x0) ||
             (pWVar4 = (pWVar1->fields)._specializationChoiceCard_1,
             pWVar4 == (World_Evolutions_UI_SpecializationChoiceCardUI_o *)0x0)) goto DAT_180660fcf;
          if ((pWVar4->fields)._IsUnlocked_k__BackingField == false) {
            return;
          }
        }
        bVar7 = UnityEngine_InputSystem_InputAction_CallbackContext__get_started
                          (context);
        if (bVar7) {
          pSVar11 = System_Object__GetType((Il2CppObject *)__this);
          pUVar12 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                              (context);
          pSVar13 = System_String__Format
                              (_Str__UINavigation___0___Started_shortcut___1_,
                               (Il2CppObject *)pSVar11,(Il2CppObject *)pUVar12);
          UnityEngine_Debug__Log((Il2CppObject *)pSVar13);
          pWVar3 = (pWVar10->fields).super._shortcutHint;
          if (pWVar3 == (World_UI_ShortcutHint_o *)0x0) goto DAT_180660fcf;
          World_UI_ShortcutHint__ShortcutStarted(pWVar3);
        }
        bVar7 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                          (context);
        if (bVar7) {
          pSVar11 = System_Object__GetType((Il2CppObject *)__this);
          pUVar12 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                              (context);
          pSVar13 = System_String__Format
                              (_Str__UINavigation___0___Performed_shortcut___1_,
                               (Il2CppObject *)pSVar11,(Il2CppObject *)pUVar12);
          UnityEngine_Debug__Log((Il2CppObject *)pSVar13);
          pWVar3 = (pWVar10->fields).super._shortcutHint;
          if (pWVar3 == (World_UI_ShortcutHint_o *)0x0) goto DAT_180660fcf;
          World_UI_ShortcutHint__ShortcutCompleted(pWVar3);
          if (bVar6 == false) {
            pSVar2 = this->_availableCards;
            if (pSVar2 == (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)0x0)
            goto DAT_180660fcf;
            card = (World_Evolutions_UI_EvolutionChoiceCardUI_o *)
                   System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar2,1,
                              _Method_System_Collections_Generic_List<EvolutionChoiceCardUI>_get_Item__
                             );
            World_Evolutions_UI_EvolutionPickerUI__OnCardChosen(__this,card);
          }
          else {
            pWVar1 = this->_specializationPickerUI;
            if (pWVar1 == (World_Evolutions_Specializations_SpecializationPickerUI_o *)0x0)
            goto DAT_180660fcf;
            World_Evolutions_Specializations_SpecializationPickerUI__OnSpecializationClicked
                      (this->_specializationPickerUI,
                       (pWVar1->fields)._specializationChoiceCard_2);
          }
        }
        bVar6 = UnityEngine_InputSystem_InputAction_CallbackContext__get_canceled
                          (context);
        if (!bVar6) {
          return;
        }
        pSVar11 = System_Object__GetType((Il2CppObject *)__this);
        pUVar12 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                            (context);
        pSVar13 = System_String__Format
                            (_Str__UINavigation___0___Cancelled_shortcut___1_,
                             (Il2CppObject *)pSVar11,(Il2CppObject *)pUVar12);
        UnityEngine_Debug__Log((Il2CppObject *)pSVar13);
        pWVar3 = (pWVar10->fields).super._shortcutHint;
        if (pWVar3 != (World_UI_ShortcutHint_o *)0x0) {
          World_UI_ShortcutHint__ShortcutCancelled(pWVar3);
          return;
        }
      }
    }
  }
DAT_180660fcf:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x660fe0


void World_Evolutions_UI_EvolutionPickerUI__OnSelect3rdChoice
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  World_WorldGuiManager_o *__this_00;
  World_Evolutions_Specializations_SpecializationPickerUI_o *pWVar1;
  System_Collections_Generic_List_EvolutionChoiceCardUI__o *pSVar2;
  World_UI_ShortcutHint_o *pWVar3;
  code *pcVar4;
  bool bVar5;
  longlong lVar6;
  Il2CppObject *pIVar7;
  World_Evolutions_UI_EvolutionChoiceCardUI_o *card;
  System_Type_o *pSVar8;
  UnityEngine_InputSystem_InputAction_o *pUVar9;
  System_String_o *pSVar10;
  
  lVar6 = *(longlong *)(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  __this_00 = (World_WorldGuiManager_o *)**(undefined8 **)(lVar6 + 0xb8);
  if (Config_TypeInfo->static_fields->_EnableKeyboardNumberShortcuts_k__BackingField != false) {
    if (__this_00 == (World_WorldGuiManager_o *)0x0) {
DAT_18066134a:
      /*NullRef*/ THROW();
      return;
    }
    bVar5 = World_WorldGuiManager__get_IsPauseOrCharacterScreenOrCodexOpen
                      (__this_00);
    if ((!bVar5) && (this->_isShowingChangeLoadoutState == bVar5)) {
      pWVar1 = this->_specializationPickerUI;
      if (pWVar1 == (World_Evolutions_Specializations_SpecializationPickerUI_o *)0x0)
      goto DAT_18066134a;
      if ((pWVar1->fields)._IsShowing_k__BackingField == false) {
        pSVar2 = this->_availableCards;
        if (pSVar2 == (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)0x0)
        goto DAT_18066134a;
        if (2 < (pSVar2->fields)._size) {
          pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar2,2,
                              _Method_System_Collections_Generic_List<EvolutionChoiceCardUI>_get_Item__
                             );
          if (pIVar7 == (Il2CppObject *)0x0) goto DAT_18066134a;
          if (*(int *)&pIVar7[0xc].klass != 0) {
            pSVar2 = this->_availableCards;
            if (((pSVar2 == (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)0x0) ||
                (card = (World_Evolutions_UI_EvolutionChoiceCardUI_o *)
                        System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)pSVar2,2,
                                   _Method_System_Collections_Generic_List<EvolutionChoiceCardUI>_get_Item__
                                  ), card == (World_Evolutions_UI_EvolutionChoiceCardUI_o *)0x0)) ||
               (pWVar3 = (card->fields).super._shortcutHint,
               pWVar3 == (World_UI_ShortcutHint_o *)0x0)) goto DAT_18066134a;
            bVar5 = UnityEngine_Behaviour__get_isActiveAndEnabled
                              ((UnityEngine_Behaviour_o *)pWVar3);
            if (bVar5) {
              bVar5 = UnityEngine_InputSystem_InputAction_CallbackContext__get_started
                                (context);
              if (bVar5) {
                pSVar8 = System_Object__GetType((Il2CppObject *)__this);
                pUVar9 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                                   (context);
                pSVar10 = System_String__Format
                                    (_Str__UINavigation___0___Started_shortcut___1_,
                                     (Il2CppObject *)pSVar8,(Il2CppObject *)pUVar9,(MethodInfo *)0x0
                                    );
                UnityEngine_Debug__Log((Il2CppObject *)pSVar10);
                pWVar3 = (card->fields).super._shortcutHint;
                if (pWVar3 == (World_UI_ShortcutHint_o *)0x0) goto DAT_18066134a;
                World_UI_ShortcutHint__ShortcutStarted(pWVar3);
              }
              bVar5 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                                (context);
              if (bVar5) {
                pSVar8 = System_Object__GetType((Il2CppObject *)__this);
                pUVar9 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                                   (context);
                pSVar10 = System_String__Format
                                    (_Str__UINavigation___0___Performed_shortcut___1_,
                                     (Il2CppObject *)pSVar8,(Il2CppObject *)pUVar9,(MethodInfo *)0x0
                                    );
                UnityEngine_Debug__Log((Il2CppObject *)pSVar10);
                pWVar3 = (card->fields).super._shortcutHint;
                if (pWVar3 == (World_UI_ShortcutHint_o *)0x0) goto DAT_18066134a;
                World_UI_ShortcutHint__ShortcutCompleted(pWVar3);
                World_Evolutions_UI_EvolutionPickerUI__OnCardChosen(__this,card);
              }
              bVar5 = UnityEngine_InputSystem_InputAction_CallbackContext__get_canceled
                                (context);
              if (bVar5) {
                pSVar8 = System_Object__GetType((Il2CppObject *)__this);
                pUVar9 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                                   (context);
                pSVar10 = System_String__Format
                                    (_Str__UINavigation___0___Cancelled_shortcut___1_,
                                     (Il2CppObject *)pSVar8,(Il2CppObject *)pUVar9,(MethodInfo *)0x0
                                    );
                UnityEngine_Debug__Log((Il2CppObject *)pSVar10);
                pWVar3 = (card->fields).super._shortcutHint;
                if (pWVar3 == (World_UI_ShortcutHint_o *)0x0) goto DAT_18066134a;
                World_UI_ShortcutHint__ShortcutCancelled(pWVar3);
              }
            }
          }
        }
      }
    }
  }
  return;
}


// RVA 0x660030


void World_Evolutions_UI_EvolutionPickerUI__OnReroll
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  byte bVar1;
  int iVar2;
  int32_t evolutionAbilityId;
  World_UI_EvolutionPicker_AUnlockedSlot_o *pWVar3;
  World_Characters_PlayerCharacter_o *pWVar4;
  EvolutionHandler_o *pEVar5;
  World_Evolutions_Abilities_Dashes_PlayerDashManager_o *__this_00;
  AK_Wwise_Event_o *pAVar6;
  World_Evolutions_Specializations_SpecializationPickerUI_o *pWVar7;
  UnityEngine_UI_Button_o *__this_01;
  World_UI_ShortcutHint_o *pWVar8;
  code *pcVar9;
  bool bVar10;
  bool bVar11;
  char cVar12;
  longlong lVar13;
  UnityEngine_GameObject_o *gameObject;
  System_Type_o *pSVar14;
  UnityEngine_InputSystem_InputAction_o *pUVar15;
  System_String_o *pSVar16;
  
  lVar13 = *(longlong *)(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
    lVar13 = FUN_18044d630(lVar13);
  }
  lVar13 = *(longlong *)(*(longlong *)(lVar13 + 0xc0) + 0x10);
  if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
    lVar13 = FUN_18044d630(lVar13);
  }
  if ((World_WorldGuiManager_o *)**(undefined8 **)(lVar13 + 0xb8) != (World_WorldGuiManager_o *)0x0)
  {
    bVar10 = World_WorldGuiManager__get_IsPauseOrCharacterScreenOrCodexOpen
                       ((World_WorldGuiManager_o *)**(undefined8 **)(lVar13 + 0xb8));
    if (bVar10) {
      return;
    }
    iVar2 = World_UI_GameInput_TypeInfo->static_fields->__activeDevice;
    bVar10 = UnityEngine_InputSystem_InputAction_CallbackContext__get_started
                       (context);
    if (bVar10) {
      pWVar3 = this->_lastValidGamepadEquippableAbilitySelected;
      bVar11 = UnityEngine_Object__op_Inequality
                         ((UnityEngine_Object_o *)pWVar3,(UnityEngine_Object_o *)0x0);
      bVar10 = false;
      if (iVar2 == 1) {
        bVar10 = bVar11;
      }
      if (bVar10 != false) {
        pWVar3 = this->_lastValidGamepadEquippableAbilitySelected;
        if (pWVar3 != (World_UI_EvolutionPicker_AUnlockedSlot_o *)0x0) {
          evolutionAbilityId = (pWVar3->fields)._EvolutionAbilityId_k__BackingField;
          bVar10 = World_Evolutions_EEvolutionAbilityIdExt__IsDash
                             (evolutionAbilityId);
          if (!bVar10) {
            return;
          }
          pWVar4 = this->_currentAffectedPlayerCharacter;
          if (((pWVar4 != (World_Characters_PlayerCharacter_o *)0x0) &&
              (pEVar5 = (pWVar4->fields)._evolutionHandler, pEVar5 != (EvolutionHandler_o *)0x0)) &&
             (__this_00 = (World_Evolutions_Abilities_Dashes_PlayerDashManager_o *)
                          (pEVar5->fields)._characterDashManager,
             __this_00 != (World_Evolutions_Abilities_Dashes_PlayerDashManager_o *)0x0)) {
            bVar1 = (World_Evolutions_Abilities_Dashes_PlayerDashManager_TypeInfo->_2).
                    naturalAligment;
            if ((bVar1 <= (__this_00->klass->_2).naturalAligment) &&
               ((__this_00->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
                (Il2CppClass *)World_Evolutions_Abilities_Dashes_PlayerDashManager_TypeInfo)) {
              bVar10 = World_Evolutions_Abilities_Dashes_PlayerDashManager__HasDashEquipped
                                 (__this_00,evolutionAbilityId);
              if (bVar10) {
                return;
              }
              World_Evolutions_Abilities_Dashes_PlayerDashManager__EquipDash
                        (__this_00,evolutionAbilityId);
              pAVar6 = this->_onAbilityEquipEvent;
              if (pAVar6 != (AK_Wwise_Event_o *)0x0) {
                cVar12 = (*(pAVar6->klass->vtable)._8_IsValid.methodPtr)();
                if (cVar12 == '\0') {
                  return;
                }
                pWVar3 = this->_lastValidGamepadEquippableAbilitySelected;
                if (pWVar3 != (World_UI_EvolutionPicker_AUnlockedSlot_o *)0x0) {
                  pAVar6 = this->_onAbilityEquipEvent;
                  gameObject = UnityEngine_Component__get_gameObject
                                         ((UnityEngine_Component_o *)pWVar3);
                  if (pAVar6 != (AK_Wwise_Event_o *)0x0) {
                    AK_Wwise_Event__Post(pAVar6,gameObject);
                    return;
                  }
                }
              }
            }
          }
        }
        goto code_r0x0001806604e9;
      }
    }
    if (this->_isShowingChangeLoadoutState == false) {
      pWVar7 = this->_specializationPickerUI;
      if (pWVar7 == (World_Evolutions_Specializations_SpecializationPickerUI_o *)0x0)
      goto code_r0x0001806604e9;
      if ((pWVar7->fields)._IsShowing_k__BackingField == false) {
        cVar12 = FUN_180656660(0);
        if (cVar12 != '\0') {
          __this_01 = this->_rerollButton;
          if (__this_01 == (UnityEngine_UI_Button_o *)0x0) goto code_r0x0001806604e9;
          if (((__this_01->fields).super.m_Interactable != false) &&
             (bVar10 = UnityEngine_Behaviour__get_isActiveAndEnabled
                                 ((UnityEngine_Behaviour_o *)__this_01), bVar10))
          {
            pWVar8 = this->_rerollShortcutHint;
            if (pWVar8 == (World_UI_ShortcutHint_o *)0x0) goto code_r0x0001806604e9;
            bVar10 = UnityEngine_Behaviour__get_isActiveAndEnabled
                               ((UnityEngine_Behaviour_o *)pWVar8);
            if (bVar10) {
              bVar10 = UnityEngine_InputSystem_InputAction_CallbackContext__get_started
                                 (context);
              if (bVar10) {
                pSVar14 = System_Object__GetType((Il2CppObject *)__this);
                pUVar15 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                                    (context);
                pSVar16 = System_String__Format
                                    (_Str__UINavigation___0___Started_shortcut___1_,
                                     (Il2CppObject *)pSVar14,(Il2CppObject *)pUVar15);
                UnityEngine_Debug__Log((Il2CppObject *)pSVar16);
                pWVar8 = this->_rerollShortcutHint;
                if (pWVar8 == (World_UI_ShortcutHint_o *)0x0) goto code_r0x0001806604e9;
                World_UI_ShortcutHint__ShortcutStarted(pWVar8);
              }
              bVar10 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                                 (context);
              if (bVar10) {
                pSVar14 = System_Object__GetType((Il2CppObject *)__this);
                pUVar15 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                                    (context);
                pSVar16 = System_String__Format
                                    (_Str__UINavigation___0___Performed_shortcut___1_,
                                     (Il2CppObject *)pSVar14,(Il2CppObject *)pUVar15);
                UnityEngine_Debug__Log((Il2CppObject *)pSVar16);
                pWVar8 = this->_rerollShortcutHint;
                if (pWVar8 == (World_UI_ShortcutHint_o *)0x0) goto code_r0x0001806604e9;
                World_UI_ShortcutHint__ShortcutCompleted(pWVar8);
                World_Evolutions_UI_EvolutionPickerUI__RerollEvolutions(__this);
              }
              bVar10 = UnityEngine_InputSystem_InputAction_CallbackContext__get_canceled
                                 (context);
              if (bVar10) {
                pSVar14 = System_Object__GetType((Il2CppObject *)__this);
                pUVar15 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                                    (context);
                pSVar16 = System_String__Format
                                    (_Str__UINavigation___0___Cancelled_shortcut___1_,
                                     (Il2CppObject *)pSVar14,(Il2CppObject *)pUVar15);
                UnityEngine_Debug__Log((Il2CppObject *)pSVar16);
                pWVar8 = this->_rerollShortcutHint;
                if (pWVar8 == (World_UI_ShortcutHint_o *)0x0) goto code_r0x0001806604e9;
                World_UI_ShortcutHint__ShortcutCancelled(pWVar8);
              }
            }
          }
        }
      }
    }
    return;
  }
code_r0x0001806604e9:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x662120


void World_Evolutions_UI_EvolutionPickerUI__OnUpgrade
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  byte bVar1;
  int iVar2;
  int32_t evolutionAbilityId;
  World_UI_EvolutionPicker_AUnlockedSlot_o *pWVar3;
  World_Characters_PlayerCharacter_o *pWVar4;
  EvolutionHandler_o *pEVar5;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this_00;
  AK_Wwise_Event_o *pAVar6;
  World_Evolutions_Specializations_SpecializationPickerUI_o *pWVar7;
  UnityEngine_UI_Button_o *__this_01;
  World_UI_ShortcutHint_o *pWVar8;
  code *pcVar9;
  bool bVar10;
  bool bVar11;
  char cVar12;
  int32_t iVar13;
  longlong lVar14;
  UnityEngine_GameObject_o *gameObject;
  System_Type_o *pSVar15;
  UnityEngine_InputSystem_InputAction_o *pUVar16;
  System_String_o *pSVar17;
  
  lVar14 = *(longlong *)(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
    lVar14 = FUN_18044d630(lVar14);
  }
  lVar14 = *(longlong *)(*(longlong *)(lVar14 + 0xc0) + 0x10);
  if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
    lVar14 = FUN_18044d630(lVar14);
  }
  if ((World_WorldGuiManager_o *)**(undefined8 **)(lVar14 + 0xb8) != (World_WorldGuiManager_o *)0x0)
  {
    bVar10 = World_WorldGuiManager__get_IsPauseOrCharacterScreenOrCodexOpen
                       ((World_WorldGuiManager_o *)**(undefined8 **)(lVar14 + 0xb8));
    if (bVar10) {
      return;
    }
    iVar2 = World_UI_GameInput_TypeInfo->static_fields->__activeDevice;
    bVar10 = UnityEngine_InputSystem_InputAction_CallbackContext__get_started
                       (context);
    if (bVar10) {
      pWVar3 = this->_lastValidGamepadEquippableAbilitySelected;
      bVar11 = UnityEngine_Object__op_Inequality
                         ((UnityEngine_Object_o *)pWVar3,(UnityEngine_Object_o *)0x0);
      bVar10 = false;
      if (iVar2 == 1) {
        bVar10 = bVar11;
      }
      if (bVar10 != false) {
        pWVar3 = this->_lastValidGamepadEquippableAbilitySelected;
        if (pWVar3 != (World_UI_EvolutionPicker_AUnlockedSlot_o *)0x0) {
          evolutionAbilityId = (pWVar3->fields)._EvolutionAbilityId_k__BackingField;
          bVar10 = World_Evolutions_EEvolutionAbilityIdExt__IsAttack
                             (evolutionAbilityId);
          if (!bVar10) {
            return;
          }
          bVar10 = World_Evolutions_EEvolutionAbilityIdExt__IsUltimateAttack
                             (evolutionAbilityId);
          if (bVar10) {
            return;
          }
          pWVar4 = this->_currentAffectedPlayerCharacter;
          if (((pWVar4 != (World_Characters_PlayerCharacter_o *)0x0) &&
              (pEVar5 = (pWVar4->fields)._evolutionHandler, pEVar5 != (EvolutionHandler_o *)0x0)) &&
             (__this_00 = (pEVar5->fields)._characterAttackManager,
             __this_00 != (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0)) {
            bVar1 = (World_Evolutions_Abilities_Attacks_PlayerAttackManager_TypeInfo->_2).
                    naturalAligment;
            if ((bVar1 <= (__this_00->klass->_2).naturalAligment) &&
               ((__this_00->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
                (Il2CppClass *)World_Evolutions_Abilities_Attacks_PlayerAttackManager_TypeInfo)) {
              iVar13 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetAttackAbilityForSlot
                                 (__this_00,1);
              if (iVar13 == evolutionAbilityId) {
                return;
              }
              (*(code *)__this_00->klass[1]._1.image)
                        (__this_00,evolutionAbilityId,1,__this_00->klass[1]._1.gc_desc);
              pAVar6 = this->_onAbilityEquipEvent;
              if (pAVar6 != (AK_Wwise_Event_o *)0x0) {
                cVar12 = (*(pAVar6->klass->vtable)._8_IsValid.methodPtr)();
                if (cVar12 == '\0') {
                  return;
                }
                pWVar3 = this->_lastValidGamepadEquippableAbilitySelected;
                if (pWVar3 != (World_UI_EvolutionPicker_AUnlockedSlot_o *)0x0) {
                  pAVar6 = this->_onAbilityEquipEvent;
                  gameObject = UnityEngine_Component__get_gameObject
                                         ((UnityEngine_Component_o *)pWVar3);
                  if (pAVar6 != (AK_Wwise_Event_o *)0x0) {
                    AK_Wwise_Event__Post(pAVar6,gameObject);
                    return;
                  }
                }
              }
            }
          }
        }
        goto code_r0x00018066261a;
      }
    }
    if (this->_isShowingChangeLoadoutState == false) {
      pWVar7 = this->_specializationPickerUI;
      if (pWVar7 == (World_Evolutions_Specializations_SpecializationPickerUI_o *)0x0)
      goto code_r0x00018066261a;
      if ((pWVar7->fields)._IsShowing_k__BackingField == false) {
        cVar12 = FUN_180656660(0);
        if ((cVar12 != '\0') && (this->_evolutionMode == 0)) {
          __this_01 = this->_upgradeButton;
          if (__this_01 == (UnityEngine_UI_Button_o *)0x0) goto code_r0x00018066261a;
          if (((__this_01->fields).super.m_Interactable != false) &&
             (bVar10 = UnityEngine_Behaviour__get_isActiveAndEnabled
                                 ((UnityEngine_Behaviour_o *)__this_01), bVar10))
          {
            pWVar8 = this->_upgradeShortcutHint;
            if (pWVar8 == (World_UI_ShortcutHint_o *)0x0) goto code_r0x00018066261a;
            bVar10 = UnityEngine_Behaviour__get_isActiveAndEnabled
                               ((UnityEngine_Behaviour_o *)pWVar8);
            if (bVar10) {
              bVar10 = UnityEngine_InputSystem_InputAction_CallbackContext__get_started
                                 (context);
              if (bVar10) {
                pSVar15 = System_Object__GetType((Il2CppObject *)__this);
                pUVar16 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                                    (context);
                pSVar17 = System_String__Format
                                    (_Str__UINavigation___0___Started_shortcut___1_,
                                     (Il2CppObject *)pSVar15,(Il2CppObject *)pUVar16);
                UnityEngine_Debug__Log((Il2CppObject *)pSVar17);
                pWVar8 = this->_upgradeShortcutHint;
                if (pWVar8 == (World_UI_ShortcutHint_o *)0x0) goto code_r0x00018066261a;
                World_UI_ShortcutHint__ShortcutStarted(pWVar8);
              }
              bVar10 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                                 (context);
              if (bVar10) {
                pSVar15 = System_Object__GetType((Il2CppObject *)__this);
                pUVar16 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                                    (context);
                pSVar17 = System_String__Format
                                    (_Str__UINavigation___0___Performed_shortcut___1_,
                                     (Il2CppObject *)pSVar15,(Il2CppObject *)pUVar16);
                UnityEngine_Debug__Log((Il2CppObject *)pSVar17);
                pWVar8 = this->_upgradeShortcutHint;
                if (pWVar8 == (World_UI_ShortcutHint_o *)0x0) goto code_r0x00018066261a;
                World_UI_ShortcutHint__ShortcutCompleted(pWVar8);
                World_Evolutions_UI_EvolutionPickerUI__UpgradeEvolutions(__this);
              }
              bVar10 = UnityEngine_InputSystem_InputAction_CallbackContext__get_canceled
                                 (context);
              if (bVar10) {
                pSVar15 = System_Object__GetType((Il2CppObject *)__this);
                pUVar16 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                                    (context);
                pSVar17 = System_String__Format
                                    (_Str__UINavigation___0___Cancelled_shortcut___1_,
                                     (Il2CppObject *)pSVar15,(Il2CppObject *)pUVar16);
                UnityEngine_Debug__Log((Il2CppObject *)pSVar17);
                pWVar8 = this->_upgradeShortcutHint;
                if (pWVar8 == (World_UI_ShortcutHint_o *)0x0) goto code_r0x00018066261a;
                World_UI_ShortcutHint__ShortcutCancelled(pWVar8);
              }
            }
          }
        }
      }
    }
    return;
  }
code_r0x00018066261a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6604f0


void World_Evolutions_UI_EvolutionPickerUI__OnSecondaryEquip
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  byte bVar1;
  int iVar2;
  int32_t evolutionAbilityId;
  World_WorldGuiManager_o *__this_00;
  World_UI_EvolutionPicker_AUnlockedSlot_o *pWVar3;
  World_Characters_PlayerCharacter_o *pWVar4;
  EvolutionHandler_o *pEVar5;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this_01;
  AK_Wwise_Event_o *pAVar6;
  code *pcVar7;
  bool bVar8;
  bool bVar9;
  char cVar10;
  int32_t iVar11;
  longlong lVar12;
  UnityEngine_GameObject_o *gameObject;
  
  lVar12 = *(longlong *)(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
    lVar12 = FUN_18044d630(lVar12);
  }
  lVar12 = *(longlong *)(*(longlong *)(lVar12 + 0xc0) + 0x10);
  if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
    lVar12 = FUN_18044d630(lVar12);
  }
  __this_00 = (World_WorldGuiManager_o *)**(undefined8 **)(lVar12 + 0xb8);
  bVar8 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                    (context);
  if (bVar8) {
    if (__this_00 == (World_WorldGuiManager_o *)0x0) goto code_r0x0001806607a1;
    bVar8 = World_WorldGuiManager__get_IsPauseOrCharacterScreenOrCodexOpen
                      (__this_00);
    if (!bVar8) {
      pWVar3 = this->_lastValidGamepadEquippableAbilitySelected;
      iVar2 = World_UI_GameInput_TypeInfo->static_fields->__activeDevice;
      bVar9 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pWVar3,(UnityEngine_Object_o *)0x0);
      bVar8 = false;
      if (iVar2 == 1) {
        bVar8 = bVar9;
      }
      if (bVar8 != false) {
        pWVar3 = this->_lastValidGamepadEquippableAbilitySelected;
        if (pWVar3 == (World_UI_EvolutionPicker_AUnlockedSlot_o *)0x0) {
code_r0x0001806607a1:
          /*NullRef*/ THROW();
          return;
        }
        evolutionAbilityId = (pWVar3->fields)._EvolutionAbilityId_k__BackingField;
        bVar8 = World_Evolutions_EEvolutionAbilityIdExt__IsAttack
                          (evolutionAbilityId);
        if (bVar8) {
          bVar8 = World_Evolutions_EEvolutionAbilityIdExt__IsUltimateAttack
                            (evolutionAbilityId);
          if (!bVar8) {
            pWVar4 = this->_currentAffectedPlayerCharacter;
            if (((pWVar4 != (World_Characters_PlayerCharacter_o *)0x0) &&
                (pEVar5 = (pWVar4->fields)._evolutionHandler, pEVar5 != (EvolutionHandler_o *)0x0))
               && (__this_01 = (pEVar5->fields)._characterAttackManager,
                  __this_01 != (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0))
            {
              bVar1 = (World_Evolutions_Abilities_Attacks_PlayerAttackManager_TypeInfo->_2).
                      naturalAligment;
              if ((bVar1 <= (__this_01->klass->_2).naturalAligment) &&
                 ((__this_01->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
                  (Il2CppClass *)World_Evolutions_Abilities_Attacks_PlayerAttackManager_TypeInfo)) {
                iVar11 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetAttackAbilityForSlot
                                   (__this_01,2);
                if (iVar11 == evolutionAbilityId) {
                  return;
                }
                (*(code *)__this_01->klass[1]._1.image)
                          (__this_01,evolutionAbilityId,2,__this_01->klass[1]._1.gc_desc);
                pAVar6 = this->_onAbilityEquipEvent;
                if (pAVar6 != (AK_Wwise_Event_o *)0x0) {
                  cVar10 = (*(pAVar6->klass->vtable)._8_IsValid.methodPtr)();
                  if (cVar10 == '\0') {
                    return;
                  }
                  pWVar3 = this->_lastValidGamepadEquippableAbilitySelected;
                  if (pWVar3 != (World_UI_EvolutionPicker_AUnlockedSlot_o *)0x0) {
                    pAVar6 = this->_onAbilityEquipEvent;
                    gameObject = UnityEngine_Component__get_gameObject
                                           ((UnityEngine_Component_o *)pWVar3);
                    if (pAVar6 != (AK_Wwise_Event_o *)0x0) {
                      AK_Wwise_Event__Post(pAVar6,gameObject);
                      return;
                    }
                  }
                }
              }
            }
            goto code_r0x0001806607a1;
          }
        }
      }
    }
  }
  return;
}


// RVA 0x6619c0


void World_Evolutions_UI_EvolutionPickerUI__OnUltimateEquip
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  byte bVar1;
  int iVar2;
  int32_t evolutionAbilityId;
  World_WorldGuiManager_o *__this_00;
  World_UI_EvolutionPicker_AUnlockedSlot_o *pWVar3;
  World_Characters_PlayerCharacter_o *pWVar4;
  EvolutionHandler_o *pEVar5;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this_01;
  AK_Wwise_Event_o *pAVar6;
  code *pcVar7;
  bool bVar8;
  bool bVar9;
  char cVar10;
  int32_t iVar11;
  longlong lVar12;
  UnityEngine_GameObject_o *gameObject;
  
  lVar12 = *(longlong *)(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
    lVar12 = FUN_18044d630(lVar12);
  }
  lVar12 = *(longlong *)(*(longlong *)(lVar12 + 0xc0) + 0x10);
  if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
    lVar12 = FUN_18044d630(lVar12);
  }
  __this_00 = (World_WorldGuiManager_o *)**(undefined8 **)(lVar12 + 0xb8);
  bVar8 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                    (context);
  if (bVar8) {
    if (__this_00 == (World_WorldGuiManager_o *)0x0) {
code_r0x000180661c4b:
      /*NullRef*/ THROW();
      return;
    }
    bVar8 = World_WorldGuiManager__get_IsPauseOrCharacterScreenOrCodexOpen
                      (__this_00);
    if (!bVar8) {
      pWVar3 = this->_lastValidGamepadEquippableAbilitySelected;
      iVar2 = World_UI_GameInput_TypeInfo->static_fields->__activeDevice;
      bVar9 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pWVar3,(UnityEngine_Object_o *)0x0);
      bVar8 = false;
      if (iVar2 == 1) {
        bVar8 = bVar9;
      }
      if (bVar8 != false) {
        pWVar3 = this->_lastValidGamepadEquippableAbilitySelected;
        if (pWVar3 != (World_UI_EvolutionPicker_AUnlockedSlot_o *)0x0) {
          evolutionAbilityId = (pWVar3->fields)._EvolutionAbilityId_k__BackingField;
          bVar8 = World_Evolutions_EEvolutionAbilityIdExt__IsUltimateAttack
                            (evolutionAbilityId);
          if (!bVar8) {
            return;
          }
          pWVar4 = this->_currentAffectedPlayerCharacter;
          if (((pWVar4 != (World_Characters_PlayerCharacter_o *)0x0) &&
              (pEVar5 = (pWVar4->fields)._evolutionHandler, pEVar5 != (EvolutionHandler_o *)0x0)) &&
             (__this_01 = (pEVar5->fields)._characterAttackManager,
             __this_01 != (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0)) {
            bVar1 = (World_Evolutions_Abilities_Attacks_PlayerAttackManager_TypeInfo->_2).
                    naturalAligment;
            if ((bVar1 <= (__this_01->klass->_2).naturalAligment) &&
               ((__this_01->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
                (Il2CppClass *)World_Evolutions_Abilities_Attacks_PlayerAttackManager_TypeInfo)) {
              iVar11 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetAttackAbilityForSlot
                                 (__this_01,3);
              if (iVar11 == evolutionAbilityId) {
                return;
              }
              (*(code *)__this_01->klass[1]._1.image)
                        (__this_01,evolutionAbilityId,3,__this_01->klass[1]._1.gc_desc);
              pAVar6 = this->_onAbilityEquipEvent;
              if (pAVar6 != (AK_Wwise_Event_o *)0x0) {
                cVar10 = (*(pAVar6->klass->vtable)._8_IsValid.methodPtr)();
                if (cVar10 == '\0') {
                  return;
                }
                pWVar3 = this->_lastValidGamepadEquippableAbilitySelected;
                if (pWVar3 != (World_UI_EvolutionPicker_AUnlockedSlot_o *)0x0) {
                  pAVar6 = this->_onAbilityEquipEvent;
                  gameObject = UnityEngine_Component__get_gameObject
                                         ((UnityEngine_Component_o *)pWVar3);
                  if (pAVar6 != (AK_Wwise_Event_o *)0x0) {
                    AK_Wwise_Event__Post(pAVar6,gameObject);
                    return;
                  }
                }
              }
            }
          }
        }
        goto code_r0x000180661c4b;
      }
    }
  }
  return;
}


// RVA 0x661820


void World_Evolutions_UI_EvolutionPickerUI__OnToggleLeftPanel
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  World_WorldGuiManager_o *__this_00;
  code *pcVar1;
  bool bVar2;
  longlong lVar3;
  MethodInfo *method_00;
  
  lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  __this_00 = (World_WorldGuiManager_o *)**(undefined8 **)(lVar3 + 0xb8);
  bVar2 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                    (context);
  if (bVar2) {
    if (__this_00 == (World_WorldGuiManager_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    method_00 = (MethodInfo *)0x0;
    bVar2 = World_WorldGuiManager__get_IsPauseOrCharacterScreenOrCodexOpen
                      (__this_00);
    if ((!bVar2) && (this->_isShowingChangeLoadoutState == bVar2)) {
      bVar2 = DebugGameOptions__GetValue((System_Exception_o *)0x0,method_00);
      if (!bVar2) {
        World_Evolutions_UI_EvolutionPickerUI__ToggleEvolutionsPopup(__this,false)
        ;
      }
    }
  }
  return;
}


// RVA 0x6618f0


void World_Evolutions_UI_EvolutionPickerUI__OnToggleRightPanel
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  World_WorldGuiManager_o *__this_00;
  code *pcVar1;
  bool bVar2;
  longlong lVar3;
  MethodInfo *method_00;
  
  lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  __this_00 = (World_WorldGuiManager_o *)**(undefined8 **)(lVar3 + 0xb8);
  bVar2 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                    (context);
  if (bVar2) {
    if (__this_00 == (World_WorldGuiManager_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    method_00 = (MethodInfo *)0x0;
    bVar2 = World_WorldGuiManager__get_IsPauseOrCharacterScreenOrCodexOpen
                      (__this_00);
    if ((!bVar2) && (this->_isShowingChangeLoadoutState == bVar2)) {
      bVar2 = DebugGameOptions__GetValue((System_Exception_o *)0x0,method_00);
      if (!bVar2) {
        World_Evolutions_UI_EvolutionPickerUI__ToggleSecondaryStatsPopup
                  (__this,false);
      }
    }
  }
  return;
}


// RVA 0x65f990


void World_Evolutions_UI_EvolutionPickerUI__OnFlipCard
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  World_Evolutions_Specializations_SpecializationPickerUI_o *pWVar1;
  World_Evolutions_UI_EvolutionChoiceCardUI_o *pWVar2;
  UnityEngine_GameObject_o *__this_00;
  code *pcVar3;
  bool bVar4;
  bool bVar5;
  longlong lVar6;
  
  lVar6 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  if ((Unlockables_Challenges_ChallengeRuntimeManager_o *)**(undefined8 **)(lVar6 + 0xb8) !=
      (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0) {
    bVar4 = Unlockables_Challenges_ChallengeRuntimeManager__IsInChallenge
                      ((Unlockables_Challenges_ChallengeRuntimeManager_o *)
                       **(undefined8 **)(lVar6 + 0xb8),0x10);
    bVar5 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                      (context);
    if (bVar5 && !bVar4) {
      lVar6 = *(longlong *)(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
        lVar6 = FUN_18044d630(lVar6);
      }
      lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
      if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
        lVar6 = FUN_18044d630(lVar6);
      }
      if ((World_WorldGuiManager_o *)**(undefined8 **)(lVar6 + 0xb8) ==
          (World_WorldGuiManager_o *)0x0) goto code_r0x00018065fb22;
      bVar4 = World_WorldGuiManager__get_IsPauseOrCharacterScreenOrCodexOpen
                        ((World_WorldGuiManager_o *)**(undefined8 **)(lVar6 + 0xb8));
      if (!bVar4) {
        pWVar1 = this->_specializationPickerUI;
        if (pWVar1 == (World_Evolutions_Specializations_SpecializationPickerUI_o *)0x0)
        goto code_r0x00018065fb22;
        if ((pWVar1->fields)._IsShowing_k__BackingField == false) {
          pWVar2 = this->_currentHoveredCardChoice;
          bVar4 = UnityEngine_Object__op_Equality
                            ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0);
          if (!bVar4) {
            pWVar2 = this->_currentHoveredCardChoice;
            if ((pWVar2 == (World_Evolutions_UI_EvolutionChoiceCardUI_o *)0x0) ||
               (__this_00 = (pWVar2->fields)._frontCardRoot,
               __this_00 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x00018065fb22;
            bVar4 = UnityEngine_GameObject__get_activeSelf(__this_00);
            World_Evolutions_UI_EvolutionChoiceCardUI__ShowFrontCard
                      (pWVar2,!bVar4);
          }
        }
      }
    }
    return;
  }
code_r0x00018065fb22:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6645c0


void World_Evolutions_UI_EvolutionPickerUI__ShowSpecializationPicker
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *pHVar1;
  UnityEngine_Animator_o *__this_00;
  World_Characters_PlayerCharacter_o *pWVar2;
  World_Evolutions_UI_EvolutionChoiceCardUI_o *pWVar3;
  World_Evolutions_Specializations_SpecializationPickerUI_o *pWVar4;
  UnityEngine_UI_Button_o *__this_01;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar5;
  code *pcVar6;
  UnityEngine_GameObject_o *pUVar7;
  System_Action_T0__T1__T2__T3__o *listener;
  Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *__this_02;
  float fVar8;
  World_Evolutions_EvolutionUpgradeData_Fields WStack_18;
  
  if (cRam0000000184bde1ab == '\0') {
    il2cpp_init_metadata(&System_Action<EEvolutionAbilityId>_TypeInfo);
    il2cpp_init_metadata(&System_Action<EEvolutionAbilityId__ESpecializationAbilityId>_TypeInfo);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_Bind<EEvolutionAbilityId__ESpecializationAbilityId>__
                 );
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<EEvolutionAbilityId>__);
    il2cpp_init_metadata(&Method_World_Evolutions_UI_EvolutionPickerUI_OnSpecializationChosen__);
    il2cpp_init_metadata(&Method_World_Evolutions_UI_EvolutionPickerUI_OnSpecializationSkipped__);
    il2cpp_init_metadata(&World_Evolutions_UI_EvolutionPickerUI_TypeInfo);
    cRam0000000184bde1ab = '\x01';
  }
  pHVar1 = this->_specializationPickerEventBinder;
  if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(pHVar1);
    __this_00 = this->_upgradeAndRerollAnimator;
    if (*(int *)&(World_Evolutions_UI_EvolutionPickerUI_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_Evolutions_UI_EvolutionPickerUI_TypeInfo);
    }
    if (__this_00 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__SetBool
                (__this_00,
                 World_Evolutions_UI_EvolutionPickerUI_TypeInfo->static_fields->
                 IS_SHOWING_ANIM_PARAM_HASH,false);
      pWVar2 = this->_currentAffectedPlayerCharacter;
      if (((pWVar2 != (World_Characters_PlayerCharacter_o *)0x0) &&
          (pWVar3 = this->_chosenCard,
          pWVar3 != (World_Evolutions_UI_EvolutionChoiceCardUI_o *)0x0)) &&
         (pWVar4 = this->_specializationPickerUI,
         pWVar4 != (World_Evolutions_Specializations_SpecializationPickerUI_o *)0x0)) {
        WStack_18.EvolutionAbilityId =
             (pWVar3->fields)._UpgradeData_k__BackingField.fields.EvolutionAbilityId;
        WStack_18.Rarity = (pWVar3->fields)._UpgradeData_k__BackingField.fields.Rarity;
        WStack_18.NumLevels = (pWVar3->fields)._UpgradeData_k__BackingField.fields.NumLevels;
        World_Evolutions_Specializations_SpecializationPickerUI__Show
                  (pWVar4,(pWVar2->fields)._evolutionHandler,
                   (World_Evolutions_EvolutionUpgradeData_o *)&WStack_18);
        pUVar7 = this->_regularEvolutionsRoot;
        if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar7,false);
          __this_01 = this->_skipEvolutionsButton;
          if (__this_01 != (UnityEngine_UI_Button_o *)0x0) {
            pUVar7 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this_01);
            if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
              UnityEngine_GameObject__SetActive(pUVar7,false);
              fVar8 = UnityEngine_Time__get_unscaledTime();
              pWVar4 = this->_specializationPickerUI;
              this->_timeRevealedAllCards = fVar8;
              if (pWVar4 != (World_Evolutions_Specializations_SpecializationPickerUI_o *)0x0) {
                pHVar1 = this->_specializationPickerEventBinder;
                pHVar5 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                         (pWVar4->fields).OnSpecializationChosen;
                listener = (System_Action_T0__T1__T2__T3__o *)
                           func_0x00018044fd60(
                                              System_Action<EEvolutionAbilityId__ESpecializationAbilityId>_TypeInfo
                                              );
                System_Action<int__int>___ctor();
                if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
                  Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                            (pHVar1,pHVar5,listener,false,1000,
                             _Method_Helpers_Events_EventBinder_Bind<EEvolutionAbilityId__ESpecializationAbilityId>__
                            );
                  pWVar4 = this->_specializationPickerUI;
                  if (pWVar4 != (World_Evolutions_Specializations_SpecializationPickerUI_o *)0x0) {
                    pHVar1 = this->_specializationPickerEventBinder;
                    pHVar5 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                             (pWVar4->fields).OnSpecializationSkipped;
                    __this_02 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o
                                 *)func_0x00018044fd60(System_Action<EEvolutionAbilityId>_TypeInfo);
                    System_Action<int>___ctor
                              (__this_02,(Il2CppObject *)__this,
                               _Method_World_Evolutions_UI_EvolutionPickerUI_OnSpecializationSkipped__
                               );
                    if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
                      Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                                (pHVar1,pHVar5,(System_Action_T0__T1__T2__T3__o *)__this_02,false,
                                 1000,_Method_Helpers_Events_EventBinder_Bind<EEvolutionAbilityId>__
                                );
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
  /*NullRef*/ THROW();
  return;
}


// RVA 0x661350


void World_Evolutions_UI_EvolutionPickerUI__OnSpecializationChosen
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,int32_t evolutionAbilityId,
               int32_t specializationAbilityId,MethodInfo *method)

{
  undefined8 uVar1;
  AK_Wwise_BaseGroupType_o *__this_00;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar2;
  World_Evolutions_UI_EvolutionChoiceCardUI_o *pWVar3;
  SaveSystem_CoreSaveDataSnapshot_o *pSVar4;
  SaveSystem_SpecializationsPickedSaveData_o *__this_01;
  Helpers_Events_Event_T0__T1__o *__this_02;
  code *pcVar5;
  char cVar6;
  bool bVar7;
  uint32_t in_stateGroup;
  UnityEngine_GameObject_o *__this_03;
  System_Type_o *pSVar8;
  Il2CppObject *pIVar9;
  System_String_o *pSVar10;
  SaveSystem_SaveManager_o *pSVar11;
  uint32_t in_state;
  longlong lVar12;
  int32_t aiStack_58 [8];
  undefined1 auStack_38 [8];
  undefined8 uStack_30;
  
  if (cRam0000000184bde1ac == '\0') {
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_Specializations_ESpecializationAbilityId_TypeInfo);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_Event<EEvolutionAbilityId__ESpecializationAbilityId>_Invoke__
                 );
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    il2cpp_init_metadata(&Str___0___Specialization_Chosen___1_);
    cRam0000000184bde1ac = '\x01';
  }
  pSVar8 = System_Object__GetType((Il2CppObject *)__this);
  aiStack_58[0] = specializationAbilityId;
  pIVar9 = (Il2CppObject *)
           func_0x00018044ede0(World_Evolutions_Specializations_ESpecializationAbilityId_TypeInfo,
                               aiStack_58);
  pSVar10 = System_String__Format
                      (_Str___0___Specialization_Chosen___1_,(Il2CppObject *)pSVar8,pIVar9);
  UnityEngine_Debug__Log((Il2CppObject *)pSVar10);
  pWVar3 = this->_chosenCard;
  if (pWVar3 != (World_Evolutions_UI_EvolutionChoiceCardUI_o *)0x0) {
    auStack_38._0_4_ = (pWVar3->fields)._UpgradeData_k__BackingField.fields.EvolutionAbilityId;
    auStack_38._4_4_ = (pWVar3->fields)._UpgradeData_k__BackingField.fields.Rarity;
    uStack_30 = (undefined1 *)
                CONCAT44(uStack_30._4_4_,
                         (pWVar3->fields)._UpgradeData_k__BackingField.fields.NumLevels);
    EIC_Analytics_SpecializationChosenEvent__Record
              ((World_Evolutions_EvolutionUpgradeData_o *)auStack_38,specializationAbilityId);
    pSVar11 = SaveSystem_SaveManager__get_Instance();
    if (pSVar11 != (SaveSystem_SaveManager_o *)0x0) {
      pSVar4 = (pSVar11->fields)._CurrentCoreSaveData_k__BackingField;
      if (pSVar4 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) {
        __this_01 = (pSVar4->fields).SpecializationsPicked;
        if (__this_01 != (SaveSystem_SpecializationsPickedSaveData_o *)0x0) {
          SaveSystem_SpecializationsPickedSaveData__TriggerSpecializationsPicked
                    (__this_01,specializationAbilityId);
          if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(World_WorldEvents_TypeInfo);
          }
          __this_02 = (Helpers_Events_Event_T0__T1__o *)
                      World_WorldEvents_TypeInfo->static_fields->PlayerChoseSpecializationUI;
          if (__this_02 != (Helpers_Events_Event_T0__T1__o *)0x0) {
            Helpers_Events_Event<int__int>__Invoke
                      (__this_02,evolutionAbilityId,specializationAbilityId,
                       _Method_Helpers_Events_Event<EEvolutionAbilityId__ESpecializationAbilityId>_Invoke__
                      );
          }
          if (cRam0000000184bde18a == '\0') {
            uStack_30 = &UNK_18065ab32;
            il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
            uStack_30 = &UNK_18065ab3e;
            il2cpp_init_metadata(&
                          Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__
                         );
            uStack_30 = &UNK_18065ab4a;
            il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
            uStack_30 = &UNK_18065ab56;
            il2cpp_init_metadata(&Str___0___Closing_EvolutionPickerUI_and_resuming_game);
            cRam0000000184bde18a = '\x01';
          }
          pWVar3 = this->_chosenCard;
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            uStack_30 = &UNK_18065ab79;
            func_0x00018044fe60();
          }
          uStack_30 = &UNK_18065ab86;
          bVar7 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)pWVar3,(UnityEngine_Object_o *)0x0);
          if (bVar7) {
            pWVar3 = this->_chosenCard;
            if (pWVar3 == (World_Evolutions_UI_EvolutionChoiceCardUI_o *)0x0)
            goto code_r0x00018065acae;
            uStack_30 = &UNK_18065aba8;
            __this_03 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)pWVar3);
            if (__this_03 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018065acae;
            uStack_30 = &UNK_18065abbb;
            bVar7 = UnityEngine_GameObject__get_activeSelf(__this_03);
            if (bVar7) {
              pMVar2 = (pWVar3->fields).super._onRevealFeedback;
              if (pMVar2 == (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) goto code_r0x00018065acae;
              uStack_30 = &UNK_18065abdc;
              (*(pMVar2->klass->vtable)._33_StopFeedbacks.methodPtr)
                        (pMVar2,(pMVar2->klass->vtable)._33_StopFeedbacks.method);
              pMVar2 = (pWVar3->fields).super._onRevealFeedback;
              if (pMVar2 == (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) goto code_r0x00018065acae;
              uStack_30 = &UNK_18065abf9;
              (*(pMVar2->klass->vtable)._36_ResetFeedbacks.methodPtr)();
              pMVar2 = (pWVar3->fields).super._onChosenFeedback;
              if (pMVar2 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
                uStack_30 = &UNK_18065ac15;
                (*(pMVar2->klass->vtable)._14_PlayFeedbacks.methodPtr)();
              }
            }
          }
          this->_currentPlayer = (World_Characters_PlayerCharacter_o *)0x0;
          uStack_30 = &UNK_18065ac2c;
          func_0x00018044ee10(&this->_currentPlayer);
          this->_chosenCard = (World_Evolutions_UI_EvolutionChoiceCardUI_o *)0x0;
          uStack_30 = &UNK_18065ac41;
          func_0x00018044ee10(&this->_chosenCard);
          uStack_30 = &UNK_18065ac4b;
          World_Evolutions_UI_EvolutionPickerUI__Hide(__this);
          uStack_30 = &UNK_18065ac55;
          pSVar8 = System_Object__GetType((Il2CppObject *)__this);
          uStack_30 = &UNK_18065ac67;
          pSVar10 = System_String__Format
                              (_Str___0___Closing_EvolutionPickerUI_and_resuming_game,
                               (Il2CppObject *)pSVar8);
          if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
            uStack_30 = &UNK_18065ac7f;
            func_0x00018044fe60();
          }
          uStack_30 = &UNK_18065ac89;
          UnityEngine_Debug__Log((Il2CppObject *)pSVar10);
          uStack_30 = &UNK_18065ac95;
          pIVar9 = MoreMountains_Tools_MMPersistentSingleton<object>__get_Instance
                             (
                             _Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__
                             );
          if (pIVar9 != (Il2CppObject *)0x0) {
            *(undefined1 *)&pIVar9[0x19].klass = 0;
            lVar12 = 0x110;
            if (*(char *)&pIVar9[0x13].monitor != '\0') {
              lVar12 = 0x140;
            }
            uVar1 = *(undefined8 *)((longlong)&pIVar9->klass + lVar12);
            pIVar9[0x1b].klass = *(Il2CppClass **)((longlong)&pIVar9->klass + lVar12);
            uStack_30 = &UNK_1805a4848;
            func_0x00018044ee10(pIVar9 + 0x1b,uVar1);
            __this_00 = *(AK_Wwise_BaseGroupType_o **)((longlong)&pIVar9->klass + lVar12);
            if (DAT_184bdda36 == '\0') {
              uStack_30 = (undefined1 *)0x1805a35be;
              il2cpp_init_metadata(&Config_TypeInfo,0);
              uStack_30 = (undefined1 *)0x1805a35ca;
              il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
              uStack_30 = (undefined1 *)0x1805a35d6;
              il2cpp_init_metadata(&Str__Audio__Setting_State_to__);
              DAT_184bdda36 = '\x01';
            }
            if (__this_00 != (AK_Wwise_BaseGroupType_o *)0x0) {
              uStack_30 = (undefined1 *)0x1805a35f9;
              cVar6 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)
                                (__this_00,(__this_00->klass->vtable)._8_IsValid.method);
              if (cVar6 == '\0') {
                return;
              }
              if (*(int *)&(Config_TypeInfo->_2).field_0x1c == 0) {
                uStack_30 = &LAB_1805a3616;
                func_0x00018044fe60();
              }
              if (DAT_184bddaca == '\0') {
                uStack_30 = (undefined1 *)0x1805a362b;
                il2cpp_init_metadata(&Config_TypeInfo);
                DAT_184bddaca = '\x01';
              }
              if (*(int *)&(Config_TypeInfo->_2).field_0x1c == 0) {
                uStack_30 = &LAB_1805a3647;
                func_0x00018044fe60();
              }
              if (Config_TypeInfo->static_fields->_PrintAudioStateDebugValues_k__BackingField !=
                  false) {
                uStack_30 = (undefined1 *)0x1805a3673;
                pSVar10 = (System_String_o *)
                          (*(__this_00->klass->vtable)._7_get_Name.methodPtr)
                                    (__this_00,(__this_00->klass->vtable)._7_get_Name.method);
                uStack_30 = (undefined1 *)0x1805a3685;
                pSVar10 = System_String__Concat
                                    (_Str__Audio__Setting_State_to__,pSVar10);
                if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
                  uStack_30 = &LAB_1805a369d;
                  func_0x00018044fe60();
                }
                uStack_30 = (undefined1 *)0x1805a36a7;
                UnityEngine_Debug__Log((Il2CppObject *)pSVar10);
              }
              if (DAT_184bdb263 == '\0') {
                uStack_30 = (undefined1 *)0x18054971e;
                il2cpp_init_metadata(&AkSoundEngine_TypeInfo,0);
                DAT_184bdb263 = '\x01';
              }
              uStack_30 = (undefined1 *)0x180549738;
              cVar6 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)(__this_00);
              if (cVar6 != '\0') {
                uStack_30 = (undefined1 *)0x18054974b;
                in_stateGroup = AK_Wwise_BaseGroupType__get_GroupId(__this_00);
                uStack_30 = (undefined1 *)0x180549761;
                cVar6 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)
                                  (__this_00,(__this_00->klass->vtable)._8_IsValid.method);
                if (cVar6 == '\0') {
                  in_state = 0;
                }
                else {
                  uStack_30 = (undefined1 *)0x180549779;
                  lVar12 = (*(__this_00->klass->vtable)._4_unknown.methodPtr)
                                     (__this_00,(__this_00->klass->vtable)._4_unknown.method);
                  if (lVar12 == 0) {
                    uStack_30 = (undefined1 *)0x1805497b6;
                    /*NullRef*/ THROW();
                    return;
                  }
                  in_state = *(uint32_t *)(lVar12 + 0x20);
                }
                if (*(int *)&(AkSoundEngine_TypeInfo->_2).field_0x1c == 0) {
                  uStack_30 = &LAB_18054979a;
                  func_0x00018044fe60();
                }
                uStack_30 = (undefined1 *)0x1805497a6;
                AkSoundEngine__SetState(in_stateGroup,in_state);
              }
              return;
            }
            uStack_30 = (undefined1 *)0x1805a36c6;
            /*NullRef*/ THROW();
            return;
          }
code_r0x00018065acae:
          uStack_30 = &UNK_18065acb3;
          /*NullRef*/ THROW();
          return;
        }
        FUN_18044fdc0();
      }
      FUN_18044fdc0();
    }
    FUN_18044fdc0();
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x661520


void World_Evolutions_UI_EvolutionPickerUI__OnSpecializationSkipped
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,int32_t associatedEvolutionAbilityId
               ,MethodInfo *method)

{
  undefined8 uVar1;
  AK_Wwise_BaseGroupType_o *__this_00;
  World_Evolutions_UI_EvolutionChoiceCardUI_o *pWVar2;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar3;
  Helpers_Events_Event_uint__o *__this_01;
  code *pcVar4;
  char cVar5;
  bool bVar6;
  uint32_t in_stateGroup;
  UnityEngine_GameObject_o *__this_02;
  System_Type_o *pSVar7;
  Il2CppObject *pIVar8;
  System_String_o *pSVar9;
  uint32_t in_state;
  longlong lVar10;
  int32_t aiStackX_20 [2];
  
  pSVar7 = System_Object__GetType((Il2CppObject *)__this);
  aiStackX_20[0] = associatedEvolutionAbilityId;
  pIVar8 = (Il2CppObject *)
           func_0x00018044ede0(World_Evolutions_EEvolutionAbilityId_TypeInfo,aiStackX_20);
  pSVar9 = System_String__Format
                     (_Str___0___Specialization_skipped___1_,(Il2CppObject *)pSVar7,pIVar8);
  UnityEngine_Debug__Log((Il2CppObject *)pSVar9);
  EIC_Analytics_SpecializationSkippedEvent__Record(associatedEvolutionAbilityId);
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  __this_01 = (Helpers_Events_Event_uint__o *)
              World_WorldEvents_TypeInfo->static_fields->PlayerSkippedSpecialization;
  if (__this_01 != (Helpers_Events_Event_uint__o *)0x0) {
    Helpers_Events_Event<int>__Invoke
              (__this_01,associatedEvolutionAbilityId,
               _Method_Helpers_Events_Event<EEvolutionAbilityId>_Invoke__);
  }
  pWVar2 = this->_chosenCard;
  bVar6 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0);
  if (bVar6) {
    pWVar2 = this->_chosenCard;
    if (pWVar2 == (World_Evolutions_UI_EvolutionChoiceCardUI_o *)0x0) goto code_r0x00018065acae;
    __this_02 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pWVar2);
    if (__this_02 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018065acae;
    bVar6 = UnityEngine_GameObject__get_activeSelf(__this_02);
    if (bVar6) {
      pMVar3 = (pWVar2->fields).super._onRevealFeedback;
      if (pMVar3 == (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) goto code_r0x00018065acae;
      (*(pMVar3->klass->vtable)._33_StopFeedbacks.methodPtr)
                (pMVar3,(pMVar3->klass->vtable)._33_StopFeedbacks.method);
      pMVar3 = (pWVar2->fields).super._onRevealFeedback;
      if (pMVar3 == (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) goto code_r0x00018065acae;
      (*(pMVar3->klass->vtable)._36_ResetFeedbacks.methodPtr)();
      pMVar3 = (pWVar2->fields).super._onChosenFeedback;
      if (pMVar3 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
        (*(pMVar3->klass->vtable)._14_PlayFeedbacks.methodPtr)();
      }
    }
  }
  this->_currentPlayer = (World_Characters_PlayerCharacter_o *)0x0;
  func_0x00018044ee10(&this->_currentPlayer);
  this->_chosenCard = (World_Evolutions_UI_EvolutionChoiceCardUI_o *)0x0;
  func_0x00018044ee10(&this->_chosenCard);
  World_Evolutions_UI_EvolutionPickerUI__Hide(__this);
  pSVar7 = System_Object__GetType((Il2CppObject *)__this);
  pSVar9 = System_String__Format
                     (_Str___0___Closing_EvolutionPickerUI_and_resuming_game,(Il2CppObject *)pSVar7);
  UnityEngine_Debug__Log((Il2CppObject *)pSVar9);
  pIVar8 = MoreMountains_Tools_MMPersistentSingleton<object>__get_Instance
                     (_Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__
                     );
  if (pIVar8 != (Il2CppObject *)0x0) {
    *(undefined1 *)&pIVar8[0x19].klass = 0;
    lVar10 = 0x110;
    if (*(char *)&pIVar8[0x13].monitor != '\0') {
      lVar10 = 0x140;
    }
    uVar1 = *(undefined8 *)((longlong)&pIVar8->klass + lVar10);
    pIVar8[0x1b].klass = *(Il2CppClass **)((longlong)&pIVar8->klass + lVar10);
    func_0x00018044ee10(pIVar8 + 0x1b,uVar1);
    __this_00 = *(AK_Wwise_BaseGroupType_o **)((longlong)&pIVar8->klass + lVar10);
    if (__this_00 != (AK_Wwise_BaseGroupType_o *)0x0) {
      cVar5 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)
                        (__this_00,(__this_00->klass->vtable)._8_IsValid.method);
      if (cVar5 == '\0') {
        return;
      }
      if (Config_TypeInfo->static_fields->_PrintAudioStateDebugValues_k__BackingField != false) {
        pSVar9 = (System_String_o *)
                 (*(__this_00->klass->vtable)._7_get_Name.methodPtr)
                           (__this_00,(__this_00->klass->vtable)._7_get_Name.method);
        pSVar9 = System_String__Concat(_Str__Audio__Setting_State_to__,pSVar9);
        UnityEngine_Debug__Log((Il2CppObject *)pSVar9);
      }
      cVar5 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)(__this_00);
      if (cVar5 != '\0') {
        in_stateGroup = AK_Wwise_BaseGroupType__get_GroupId(__this_00);
        cVar5 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)
                          (__this_00,(__this_00->klass->vtable)._8_IsValid.method);
        if (cVar5 == '\0') {
          in_state = 0;
        }
        else {
          lVar10 = (*(__this_00->klass->vtable)._4_unknown.methodPtr)
                             (__this_00,(__this_00->klass->vtable)._4_unknown.method);
          if (lVar10 == 0) {
            /*NullRef*/ THROW();
            return;
          }
          in_state = *(uint32_t *)(lVar10 + 0x20);
        }
        AkSoundEngine__SetState(in_stateGroup,in_state);
      }
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
code_r0x00018065acae:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6661e0


bool World_Evolutions_UI_EvolutionPickerUI__get_IsOddMutation
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  byte bVar4;
  undefined1 uVar5;
  longlong lVar6;
  
  if (this->_evolutionMode != 0) {
    return false;
  }
  lVar6 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  if ((Unlockables_Challenges_ChallengeRuntimeManager_o *)**(undefined8 **)(lVar6 + 0xb8) !=
      (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0) {
    bVar3 = Unlockables_Challenges_ChallengeRuntimeManager__IsInChallenge
                      ((Unlockables_Challenges_ChallengeRuntimeManager_o *)
                       **(undefined8 **)(lVar6 + 0xb8),4);
    if (!bVar3) {
      return false;
    }
    pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
    if (pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) {
      bVar4 = (*(pWVar1->klass->vtable)._106_get_EvolutionLevel.methodPtr)
                        (pWVar1,(pWVar1->klass->vtable)._106_get_EvolutionLevel.method);
      return (bool)((bVar4 ^ 0xff) & 1);
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x666160


bool World_Evolutions_UI_EvolutionPickerUI__get_IsEvenOdds
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined1 uVar2;
  bool bVar3;
  longlong lVar4;
  
  lVar4 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  if (**(longlong **)(lVar4 + 0xb8) != 0) {
    bVar3 = AMonoBehaviourSingleton<object>__get_IsSpawned
                      (_Method_AMonoBehaviourSingleton<MapGenerator>_get_IsSpawned__);
    if (!bVar3) {
      return bVar3;
    }
    return ((RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Challenge & 0x800U) != 0;
  }
  /*NullRef*/ THROW();
  return (bool)uVar2;
}


// RVA 0x65a710


void World_Evolutions_UI_EvolutionPickerUI__BTN_QuickLevelUpClicked
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,MethodInfo *method)

{
  bool bVar1;
  UnityEngine_UI_Image_o *pUVar2;
  longlong lVar3;
  code *pcVar4;
  UnityEngine_GameObject_o *pUVar5;
  
  this->_isQuickLevelUpsEnabled = this->_isQuickLevelUpsEnabled == false;
  pUVar2 = this->_quickLevelUpsDisabledVisual;
  if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
    pUVar5 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)pUVar2);
    if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive
                (pUVar5,this->_isQuickLevelUpsEnabled == false);
      pUVar2 = this->_quickLevelUpsEnabledVisual;
      if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
        pUVar5 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar2);
        if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
          bVar1 = this->_isQuickLevelUpsEnabled;
          if (DAT_184bf30c0 == '\0') {
            il2cpp_init_metadata(&
                          Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                          ,bVar1,0);
            DAT_184bf30c0 = '\x01';
          }
          if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
            lVar3 = (pUVar5->fields).super.m_CachedPtr;
            if (lVar3 == 0) {
              UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                        ((Il2CppObject *)pUVar5);
            }
            if (_DAT_184bf3140 == (code *)0x0) {
              _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
            }
                                                    (*_DAT_184bf3140)(lVar3,bVar1);
            return;
          }
          /*NullRef*/ THROW();
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x662ca0


void World_Evolutions_UI_EvolutionPickerUI__RefreshQuickLevelUpsShowing
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *obj;
  longlong lVar1;
  code *pcVar2;
  bool bVar3;
  
  if (this->_isForcingASingleEvolutionToAutoGain == false) {
    if ((GameSettings_Settings_TypeInfo->static_fields->__showFullEvolutionReveals != false) &&
       (this->_numCardsStillToReveal == 0)) {
      bVar3 = this->_numQuickLevelsUpsNeededInARunToShow <=
              this->_currentNumLevelsUpsInCurrentRun;
      goto code_r0x000180662d46;
    }
  }
  bVar3 = false;
code_r0x000180662d46:
  if (bVar3 != false) {
    World_Evolutions_UI_EvolutionPickerUI__RefreshQuickLevelUpsVisualState(__this)
    ;
  }
  obj = this->_quickLevelUpsRoot;
  if (obj == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (DAT_184bf30c0 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                  bVar3,0);
    DAT_184bf30c0 = '\x01';
  }
  if (obj != (UnityEngine_GameObject_o *)0x0) {
    lVar1 = (obj->fields).super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (_DAT_184bf3140 == (code *)0x0) {
      _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
    }
                                            (*_DAT_184bf3140)(lVar1,bVar3);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x666410


bool World_Evolutions_UI_EvolutionPickerUI__get_ShouldInstantlyRevealCards
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,MethodInfo *method)

{
  if (this->_isQuickLevelUpsEnabled != false) {
    return true;
  }
  return GameSettings_Settings_TypeInfo->static_fields->__showFullEvolutionReveals == false;
}


// RVA 0x662d80


void World_Evolutions_UI_EvolutionPickerUI__RefreshQuickLevelUpsVisualState
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,MethodInfo *method)

{
  bool bVar1;
  UnityEngine_UI_Image_o *pUVar2;
  longlong lVar3;
  code *pcVar4;
  UnityEngine_GameObject_o *pUVar5;
  
  pUVar2 = this->_quickLevelUpsDisabledVisual;
  if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
    pUVar5 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)pUVar2);
    if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive
                (pUVar5,this->_isQuickLevelUpsEnabled == false);
      pUVar2 = this->_quickLevelUpsEnabledVisual;
      if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
        pUVar5 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar2);
        if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
          bVar1 = this->_isQuickLevelUpsEnabled;
          if (DAT_184bf30c0 == '\0') {
            il2cpp_init_metadata(&
                          Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                          ,bVar1,0);
            DAT_184bf30c0 = '\x01';
          }
          if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
            lVar3 = (pUVar5->fields).super.m_CachedPtr;
            if (lVar3 == 0) {
              UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                        ((Il2CppObject *)pUVar5);
            }
            if (_DAT_184bf3140 == (code *)0x0) {
              _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
            }
                                                    (*_DAT_184bf3140)(lVar3,bVar1);
            return;
          }
          /*NullRef*/ THROW();
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x65a930


void World_Evolutions_UI_EvolutionPickerUI__ClosePopups
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  
  pUVar1 = this->_evolutionsPopup;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__get_activeInHierarchy(pUVar1);
    pUVar1 = this->_evolutionsPopup;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar1,false);
      pUVar1 = this->_secondaryStatsPopup;
      if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__get_activeInHierarchy(pUVar1);
        pUVar1 = this->_secondaryStatsPopup;
        if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_184bf30c0 == '\0') {
            il2cpp_init_metadata(&
                          Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                          ,0,0);
            DAT_184bf30c0 = '\x01';
          }
          if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
            lVar2 = (pUVar1->fields).super.m_CachedPtr;
            if (lVar2 == 0) {
              UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                        ((Il2CppObject *)pUVar1);
            }
            if (_DAT_184bf3140 == (code *)0x0) {
              _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
            }
                                                    (*_DAT_184bf3140)(lVar2,0);
            return;
          }
          /*NullRef*/ THROW();
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x664bb0


void World_Evolutions_UI_EvolutionPickerUI__ToggleEvolutionsPopup
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,bool forceClose,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  bool bVar4;
  
  pUVar1 = this->_evolutionsPopup;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    bVar4 = UnityEngine_GameObject__get_activeInHierarchy(pUVar1);
    pUVar1 = this->_evolutionsPopup;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_184bf30c0 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                      !bVar4 && !forceClose,0);
        DAT_184bf30c0 = '\x01';
      }
      if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
        lVar2 = (pUVar1->fields).super.m_CachedPtr;
        if (lVar2 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)pUVar1);
        }
        if (_DAT_184bf3140 == (code *)0x0) {
          _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
        }
                                                (*_DAT_184bf3140)(lVar2,!bVar4 && !forceClose);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x664c00


void World_Evolutions_UI_EvolutionPickerUI__ToggleSecondaryStatsPopup
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,bool forceClose,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  bool bVar4;
  
  pUVar1 = this->_secondaryStatsPopup;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    bVar4 = UnityEngine_GameObject__get_activeInHierarchy(pUVar1);
    pUVar1 = this->_secondaryStatsPopup;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_184bf30c0 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                      !bVar4 && !forceClose,0);
        DAT_184bf30c0 = '\x01';
      }
      if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
        lVar2 = (pUVar1->fields).super.m_CachedPtr;
        if (lVar2 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)pUVar1);
        }
        if (_DAT_184bf3140 == (code *)0x0) {
          _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
        }
                                                (*_DAT_184bf3140)(lVar2,!bVar4 && !forceClose);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6648c0


void World_Evolutions_UI_EvolutionPickerUI__StartTrackingPoll
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,
               Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *pollEventIdentifier,
               MethodInfo *method)

{
  Helpers_Events_EventBinder_o *pHVar1;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar2;
  Twitch_UI_TwitchPollCountdownUI_o *__this_00;
  code *pcVar3;
  undefined4 uVar4;
  int32_t iVar5;
  int32_t iVar6;
  System_Action_T0__T1__T2__T3__o *pSVar7;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_18;
  
  if (cRam0000000184bde1b2 == '\0') {
    il2cpp_init_metadata(&System_Action<PollEventIdentifier>_TypeInfo);
    il2cpp_init_metadata(&System_Action<PollEventIdentifier__GamePolls_Response>_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<PollEventIdentifier__GamePolls_Response>__
                 );
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<PollEventIdentifier>__);
    il2cpp_init_metadata(&Method_World_Evolutions_UI_EvolutionPickerUI_OnCurrentPollEnded__);
    il2cpp_init_metadata(&Method_World_Evolutions_UI_EvolutionPickerUI_OnCurrentPollError__);
    il2cpp_init_metadata(&Method_World_Evolutions_UI_EvolutionPickerUI_OnCurrentPollUpdated__);
    il2cpp_init_metadata(&Twitch_TwitchManager_TypeInfo);
    cRam0000000184bde1b2 = '\x01';
  }
  uVar4 = *(undefined4 *)((longlong)&(pollEventIdentifier->fields)._UniqueId_k__BackingField + 4);
  iVar5 = (pollEventIdentifier->fields)._RunId_k__BackingField;
  iVar6 = (pollEventIdentifier->fields)._EventId_k__BackingField;
  *(undefined4 *)&this->_currentPollEventIdentifier.fields._UniqueId_k__BackingField =
       *(undefined4 *)&(pollEventIdentifier->fields)._UniqueId_k__BackingField;
  *(undefined4 *)
   ((longlong)&this->_currentPollEventIdentifier.fields._UniqueId_k__BackingField + 4) =
       uVar4;
  this->_currentPollEventIdentifier.fields._RunId_k__BackingField = iVar5;
  this->_currentPollEventIdentifier.fields._EventId_k__BackingField = iVar6;
  func_0x00018044ee10(&this->_currentPollEventIdentifier);
  pHVar1 = this->_currentPollEventIdentifierBinder;
  if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(pHVar1);
    pHVar1 = this->_currentPollEventIdentifierBinder;
    if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
    }
    pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
             Twitch_TwitchManager_TypeInfo->static_fields->OnCurrentPollUpdated;
    pSVar7 = (System_Action_T0__T1__T2__T3__o *)
             func_0x00018044fd60(System_Action<PollEventIdentifier__GamePolls_Response>_TypeInfo);
    System_Action<PollEventIdentifier__object>___ctor();
    if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                (pHVar1,pHVar2,pSVar7,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<PollEventIdentifier__GamePolls_Response>__)
      ;
      pHVar1 = this->_currentPollEventIdentifierBinder;
      pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
               Twitch_TwitchManager_TypeInfo->static_fields->OnCurrentPollFinished;
      pSVar7 = (System_Action_T0__T1__T2__T3__o *)
               func_0x00018044fd60(System_Action<PollEventIdentifier__GamePolls_Response>_TypeInfo);
      System_Action<PollEventIdentifier__object>___ctor();
      if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                  (pHVar1,pHVar2,pSVar7,false,1000,
                   _Method_Helpers_Events_EventBinder_Bind<PollEventIdentifier__GamePolls_Response>__
                  );
        pHVar1 = this->_currentPollEventIdentifierBinder;
        pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                 Twitch_TwitchManager_TypeInfo->static_fields->OnCurrentPollError;
        pSVar7 = (System_Action_T0__T1__T2__T3__o *)
                 func_0x00018044fd60(System_Action<PollEventIdentifier>_TypeInfo);
        System_Action<DataPoint<object>>___ctor();
        if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
          Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                    (pHVar1,pHVar2,pSVar7,false,1000,
                     _Method_Helpers_Events_EventBinder_Bind<PollEventIdentifier>__);
          __this_00 = this->_twitchPollCountdownUI;
          if (__this_00 != (Twitch_UI_TwitchPollCountdownUI_o *)0x0) {
            TStack_18.fields._UniqueId_k__BackingField =
                 (pollEventIdentifier->fields)._UniqueId_k__BackingField;
            TStack_18.fields._RunId_k__BackingField =
                 (pollEventIdentifier->fields)._RunId_k__BackingField;
            TStack_18.fields._EventId_k__BackingField =
                 (pollEventIdentifier->fields)._EventId_k__BackingField;
            Twitch_UI_TwitchPollCountdownUI__StartTracking(__this_00,&TStack_18);
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x65a820


void World_Evolutions_UI_EvolutionPickerUI__CleanupPoll
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFloatingText_o *pMVar1;
  Helpers_Events_EventBinder_o *__this_00;
  Twitch_UI_PollChosenPercentageFeedbackUI_o *__this_01;
  longlong lVar2;
  code *pcVar3;
  System_String_o *pSVar4;
  undefined8 uVar5;
  bool bVar6;
  UnityEngine_GameObject_o *obj;
  undefined1 auStack_38 [8];
  undefined *puStack_30;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o aTStack_28 [2];
  
  pMVar1 = (MoreMountains_Feedbacks_MMFloatingText_o *)this->_twitchPollCountdownUI;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFloatingText_o *)0x0) {
    Twitch_UI_PollChosenPercentageFeedbackUI__Hide(pMVar1);
    __this_00 = this->_currentPollEventIdentifierBinder;
    if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__UnBind(__this_00);
      auStack_38 = (undefined1  [8])0x0;
      puStack_30 = (undefined *)0x0;
      aTStack_28[0].fields._UniqueId_k__BackingField =
           this->_currentPollEventIdentifier.fields._UniqueId_k__BackingField;
      aTStack_28[0].fields._RunId_k__BackingField =
           this->_currentPollEventIdentifier.fields._RunId_k__BackingField;
      aTStack_28[0].fields._EventId_k__BackingField =
           this->_currentPollEventIdentifier.fields._EventId_k__BackingField;
      bVar6 = Twitch_DataBodies_GamePolls_Create_PollEventIdentifier__op_Inequality
                        (aTStack_28,
                         (Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *)auStack_38);
      if (bVar6) {
        pSVar4 = this->_currentPollEventIdentifier.fields._UniqueId_k__BackingField;
        uVar5._0_4_ = this->_currentPollEventIdentifier.fields._RunId_k__BackingField;
        uVar5._4_4_ = this->_currentPollEventIdentifier.fields._EventId_k__BackingField;
        aTStack_28[0].fields._UniqueId_k__BackingField = pSVar4;
        aTStack_28[0].fields._8_8_ = uVar5;
        Twitch_TwitchManager__FinishPoll(aTStack_28);
        this->_currentPollEventIdentifier.fields._UniqueId_k__BackingField =
             (System_String_o *)0x0;
        this->_currentPollEventIdentifier.fields._RunId_k__BackingField = 0;
        this->_currentPollEventIdentifier.fields._EventId_k__BackingField = 0;
      }
      pMVar1 = (MoreMountains_Feedbacks_MMFloatingText_o *)this->_upgradePollResultUI;
      if (pMVar1 != (MoreMountains_Feedbacks_MMFloatingText_o *)0x0) {
        Twitch_UI_PollChosenPercentageFeedbackUI__Hide(pMVar1);
        pMVar1 = (MoreMountains_Feedbacks_MMFloatingText_o *)this->_rerollPollResultUI;
        if (pMVar1 != (MoreMountains_Feedbacks_MMFloatingText_o *)0x0) {
          Twitch_UI_PollChosenPercentageFeedbackUI__Hide(pMVar1);
          __this_01 = this->_skipPollResultUI;
          if (__this_01 != (Twitch_UI_PollChosenPercentageFeedbackUI_o *)0x0) {
            puStack_30 = &UNK_1805c8cdb;
            obj = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this_01);
            if (obj == (UnityEngine_GameObject_o *)0x0) {
              puStack_30 = &UNK_1805c8cf6;
              /*NullRef*/ THROW();
              return;
            }
            if (DAT_184bf30c0 == '\0') {
              puStack_30 = (undefined *)0x183474ff5;
              il2cpp_init_metadata(&
                            Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                            ,0,0);
              DAT_184bf30c0 = '\x01';
            }
            if (obj != (UnityEngine_GameObject_o *)0x0) {
              lVar2 = (obj->fields).super.m_CachedPtr;
              if (lVar2 == 0) {
                puStack_30 = &LAB_183475019;
                UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                          ((Il2CppObject *)obj);
              }
              if (_DAT_184bf3140 == (code *)0x0) {
                puStack_30 = (undefined *)0x183475031;
                _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
              }
                                                      (*_DAT_184bf3140)(lVar2,0);
              return;
            }
            puStack_30 = (undefined *)0x183475056;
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


// RVA 0x65ef50


void World_Evolutions_UI_EvolutionPickerUI__OnCurrentPollUpdated
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,
               Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *pollEventIdentifier,
               Twitch_DataBodies_GamePolls_Create_GamePolls_Response_o *response,MethodInfo *method)

{
  bool bVar1;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_28;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_18;
  
  TStack_28.fields._UniqueId_k__BackingField =
       this->_currentPollEventIdentifier.fields._UniqueId_k__BackingField;
  TStack_28.fields._RunId_k__BackingField =
       this->_currentPollEventIdentifier.fields._RunId_k__BackingField;
  TStack_28.fields._EventId_k__BackingField =
       this->_currentPollEventIdentifier.fields._EventId_k__BackingField;
  TStack_18.fields._UniqueId_k__BackingField =
       (pollEventIdentifier->fields)._UniqueId_k__BackingField;
  TStack_18.fields._RunId_k__BackingField = (pollEventIdentifier->fields)._RunId_k__BackingField;
  TStack_18.fields._EventId_k__BackingField = (pollEventIdentifier->fields)._EventId_k__BackingField
  ;
  bVar1 = Twitch_DataBodies_GamePolls_Create_PollEventIdentifier__op_Inequality
                    (&TStack_18,&TStack_28);
  if (!bVar1) {
    World_Evolutions_UI_EvolutionPickerUI__RefreshPollResults(__this,response);
  }
  return;
}


// RVA 0x65edb0


void World_Evolutions_UI_EvolutionPickerUI__OnCurrentPollEnded
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,
               Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *pollEventIdentifier,
               Twitch_DataBodies_GamePolls_Create_GamePolls_Response_o *response,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  code *pcVar1;
  bool bVar2;
  System_Collections_IEnumerator_o *routine;
  MethodInfo *method_00;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_28;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_18;
  
  TStack_28.fields._UniqueId_k__BackingField =
       this->_currentPollEventIdentifier.fields._UniqueId_k__BackingField;
  TStack_28.fields._RunId_k__BackingField =
       this->_currentPollEventIdentifier.fields._RunId_k__BackingField;
  TStack_28.fields._EventId_k__BackingField =
       this->_currentPollEventIdentifier.fields._EventId_k__BackingField;
  TStack_18.fields._UniqueId_k__BackingField =
       (pollEventIdentifier->fields)._UniqueId_k__BackingField;
  TStack_18.fields._RunId_k__BackingField = (pollEventIdentifier->fields)._RunId_k__BackingField;
  TStack_18.fields._EventId_k__BackingField = (pollEventIdentifier->fields)._EventId_k__BackingField
  ;
  bVar2 = Twitch_DataBodies_GamePolls_Create_PollEventIdentifier__op_Inequality
                    (&TStack_18,&TStack_28);
  if (!bVar2) {
    __this_00 = this->_currentPollEventIdentifierBinder;
    if (__this_00 == (Helpers_Events_EventBinder_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    Helpers_Events_EventBinder__UnBind(__this_00);
    method_00 = (MethodInfo *)0x0;
    World_Evolutions_UI_EvolutionPickerUI__RefreshPollResults(__this,response);
    if (this->_twitchControlModeAtStartOfShowing == 2) {
      if (cRam0000000184bde1b5 == '\0') {
        il2cpp_init_metadata(&
                      World_Evolutions_UI_EvolutionPickerUI_<CoRunForcePickedResults>d__226_TypeInfo
                     );
        cRam0000000184bde1b5 = '\x01';
      }
      routine = (System_Collections_IEnumerator_o *)
                func_0x00018044fd60(
                                   World_Evolutions_UI_EvolutionPickerUI_<CoRunForcePickedResults>d__226_TypeInfo
                                   );
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)routine,
                 (System_Type_o *)0x0,method_00);
      *(undefined4 *)&routine[1].klass = 0;
      routine[2].klass = (System_Collections_IEnumerator_c *)__this;
      func_0x00018044ee10(routine + 2,__this);
      routine[2].monitor = response;
      func_0x00018044ee10(&routine[2].monitor,response);
      UnityEngine_MonoBehaviour__StartCoroutine
                ((UnityEngine_MonoBehaviour_o *)__this,routine);
    }
  }
  return;
}


// RVA 0x65eeb0


void World_Evolutions_UI_EvolutionPickerUI__OnCurrentPollError
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,
               Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *pollEventIdentifier,
               MethodInfo *method)

{
  bool bVar1;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_28;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_18;
  
  TStack_28.fields._UniqueId_k__BackingField =
       this->_currentPollEventIdentifier.fields._UniqueId_k__BackingField;
  TStack_28.fields._RunId_k__BackingField =
       this->_currentPollEventIdentifier.fields._RunId_k__BackingField;
  TStack_28.fields._EventId_k__BackingField =
       this->_currentPollEventIdentifier.fields._EventId_k__BackingField;
  TStack_18.fields._UniqueId_k__BackingField =
       (pollEventIdentifier->fields)._UniqueId_k__BackingField;
  TStack_18.fields._RunId_k__BackingField = (pollEventIdentifier->fields)._RunId_k__BackingField;
  TStack_18.fields._EventId_k__BackingField = (pollEventIdentifier->fields)._EventId_k__BackingField
  ;
  bVar1 = Twitch_DataBodies_GamePolls_Create_PollEventIdentifier__op_Inequality
                    (&TStack_18,&TStack_28);
  if (!bVar1) {
    UnityEngine_Debug__LogError
              (_Str__EvolutionPickerUI__Twitch__Disabling_Twitch_mode_for_picker);
    this->_currentPollEventIdentifier.fields._UniqueId_k__BackingField =
         (System_String_o *)0x0;
    this->_currentPollEventIdentifier.fields._RunId_k__BackingField = 0;
    this->_currentPollEventIdentifier.fields._EventId_k__BackingField = 0;
  }
  return;
}


// RVA 0x65aa80


System_Collections_IEnumerator_o *
World_Evolutions_UI_EvolutionPickerUI__CoRunForcePickedResults
          (World_Evolutions_UI_EvolutionPickerUI_o *__this,
          Twitch_DataBodies_GamePolls_Create_GamePolls_Response_o *response,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_Evolutions_UI_EvolutionPickerUI_<CoRunForcePickedResults>d__226_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,method);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  __this_00[2].monitor = response;
  func_0x00018044ee10(&__this_00[2].monitor,response);
  return __this_00;
}


// RVA 0x662830


void World_Evolutions_UI_EvolutionPickerUI__RefreshPollResults
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,
               Twitch_DataBodies_GamePolls_Create_GamePolls_Response_o *response,MethodInfo *method)

{
  uint uVar1;
  int32_t evolutionAbilityId;
  Twitch_DataBodies_GamePolls_Create_GamePoll_Response_ResultsData_o *pTVar2;
  Twitch_DataBodies_GamePolls_Create_GamePoll_Response_ResultsDataEntry_array *pTVar3;
  System_String_array *pSVar4;
  Twitch_DataBodies_GamePolls_Create_GamePoll_Response_ResultsDataEntry_o *pTVar5;
  MoreMountains_Feedbacks_MMFloatingText_o *pMVar6;
  code *pcVar7;
  bool bVar8;
  char cVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  Il2CppObject *pIVar13;
  System_String_o *pSVar14;
  System_Collections_Generic_List_EvolutionChoiceCardUI__o *pSVar15;
  uint uVar16;
  uint uVar17;
  Twitch_UI_PollChosenPercentageFeedbackUI_o *__this_00;
  bool bVar18;
  int iStackX_10;
  
  if (response != (Twitch_DataBodies_GamePolls_Create_GamePolls_Response_o *)0x0) {
    if ((((response->fields)._Result_k__BackingField ==
          (Twitch_DataBodies_GamePolls_Create_GamePoll_Response_ResultsData_o *)0x0) ||
        (pTVar2 = (response->fields)._Result_k__BackingField,
        (pTVar2->fields)._Results_k__BackingField ==
        (Twitch_DataBodies_GamePolls_Create_GamePoll_Response_ResultsDataEntry_array *)0x0)) ||
       (((pTVar2->fields)._Results_k__BackingField)->max_length == 0)) {
      UnityEngine_Debug__LogWarning
                (_Str__EvolutionPickerUI__Twitch__Unable_to_find_valid_results_on_,(MethodInfo *)0x0
                );
      return;
    }
    pSVar15 = this->_availableCards;
    if (pSVar15 != (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)0x0) {
      pTVar3 = (pTVar2->fields)._Results_k__BackingField;
      pSVar4 = (pTVar2->fields)._TopChoices_k__BackingField;
      iStackX_10 = 0;
      do {
        if ((pSVar15->fields)._size <= iStackX_10) {
          uVar17 = 0;
          bVar10 = false;
          bVar8 = false;
          bVar18 = false;
          goto code_r0x000180662ab0;
        }
        pSVar15 = this->_availableCards;
        if ((pSVar15 == (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)0x0) ||
           (pIVar13 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pSVar15,iStackX_10,
                                 _Method_System_Collections_Generic_List<EvolutionChoiceCardUI>_get_Item__
                                ), pIVar13 == (Il2CppObject *)0x0)) break;
        evolutionAbilityId = *(int32_t *)&pIVar13[0xc].klass;
        pSVar14 = World_Evolutions_EEvolutionAbilityIdExt__ToStringFast
                            (evolutionAbilityId);
        if ((int)pTVar3->max_length < 1) {
code_r0x000180662a5a:
          if ((MoreMountains_Feedbacks_MMFloatingText_o *)pIVar13[9].monitor ==
              (MoreMountains_Feedbacks_MMFloatingText_o *)0x0) break;
          Twitch_UI_PollChosenPercentageFeedbackUI__Hide
                    ((MoreMountains_Feedbacks_MMFloatingText_o *)pIVar13[9].monitor);
        }
        else {
          bVar10 = false;
          uVar17 = 0;
          bVar18 = (int)pTVar3->max_length != 0;
          do {
            if (!bVar18) goto code_r0x000180662c95;
            pTVar5 = pTVar3->m_Items[(int)uVar17];
            if (pTVar5 == (Twitch_DataBodies_GamePolls_Create_GamePoll_Response_ResultsDataEntry_o *
                          )0x0) goto code_r0x000180662c8f;
            cVar9 = func_0x000182133030(pSVar14);
            if (cVar9 != '\0') {
              if (pSVar4 == (System_String_array *)0x0) goto code_r0x000180662c8f;
              bVar18 = false;
              for (uVar16 = 0; uVar1 = (uint)pSVar4->max_length, (int)uVar16 < (int)uVar1;
                  uVar16 = uVar16 + 1) {
                if (uVar1 <= uVar16) goto code_r0x000180662c95;
                if (pSVar4->m_Items[(int)uVar16] == (System_String_o *)0x0)
                goto code_r0x000180662c8f;
                bVar10 = System_String__Equals
                                   (pSVar4->m_Items[(int)uVar16],pSVar14,3);
                if (bVar10) {
                  bVar18 = true;
                }
              }
              if ((Twitch_UI_PollChosenPercentageFeedbackUI_o *)pIVar13[9].monitor ==
                  (Twitch_UI_PollChosenPercentageFeedbackUI_o *)0x0) goto code_r0x000180662c8f;
              bVar10 = true;
              Twitch_UI_PollChosenPercentageFeedbackUI__SetPercentage
                        ((Twitch_UI_PollChosenPercentageFeedbackUI_o *)pIVar13[9].monitor,
                         (pTVar5->fields)._Percentage_k__BackingField,bVar18);
            }
            uVar17 = uVar17 + 1;
            uVar16 = (uint)pTVar3->max_length;
            bVar18 = uVar17 < uVar16;
          } while ((int)uVar17 < (int)uVar16);
          if (!bVar10) goto code_r0x000180662a5a;
        }
        pSVar15 = this->_availableCards;
        iStackX_10 = iStackX_10 + 1;
      } while (pSVar15 != (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)0x0);
    }
  }
code_r0x000180662c8f:
  /*NullRef*/ THROW();
  return;
code_r0x000180662ab0:
  if ((int)pTVar3->max_length <= (int)uVar17) goto code_r0x000180662bed;
  if ((uint)pTVar3->max_length <= uVar17) {
code_r0x000180662c95:
    /*IndexOutOfRange*/ THROW();
    return;
  }
  pTVar5 = pTVar3->m_Items[(int)uVar17];
  if (pTVar5 == (Twitch_DataBodies_GamePolls_Create_GamePoll_Response_ResultsDataEntry_o *)0x0)
  goto code_r0x000180662c8f;
  pSVar14 = (pTVar5->fields)._ChoiceId_k__BackingField;
  cVar9 = func_0x000182133030(pSVar14);
  if (cVar9 == '\0') {
    cVar9 = func_0x000182133030(pSVar14);
    if (cVar9 == '\0') {
      __this_00 = (Twitch_UI_PollChosenPercentageFeedbackUI_o *)0x0;
      cVar9 = func_0x000182133030(pSVar14);
      if (cVar9 != '\0') {
        __this_00 = this->_skipPollResultUI;
        bVar8 = true;
      }
    }
    else {
      __this_00 = this->_rerollPollResultUI;
      bVar10 = true;
    }
  }
  else {
    __this_00 = this->_upgradePollResultUI;
    bVar18 = true;
  }
  bVar11 = UnityEngine_Object__op_Inequality
                     ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0);
  if (bVar11) {
    if (pSVar4 == (System_String_array *)0x0) goto code_r0x000180662c8f;
    bVar11 = false;
    for (uVar16 = 0; uVar1 = (uint)pSVar4->max_length, (int)uVar16 < (int)uVar1; uVar16 = uVar16 + 1
        ) {
      if (uVar1 <= uVar16) goto code_r0x000180662c95;
      if (pSVar4->m_Items[(int)uVar16] == (System_String_o *)0x0) goto code_r0x000180662c8f;
      bVar12 = System_String__Equals(pSVar4->m_Items[(int)uVar16],pSVar14,3);
      if (bVar12) {
        bVar11 = true;
      }
    }
    if (__this_00 == (Twitch_UI_PollChosenPercentageFeedbackUI_o *)0x0) goto code_r0x000180662c8f;
    Twitch_UI_PollChosenPercentageFeedbackUI__SetPercentage
              (__this_00,(pTVar5->fields)._Percentage_k__BackingField,bVar11);
  }
  uVar17 = uVar17 + 1;
  goto code_r0x000180662ab0;
code_r0x000180662bed:
  if (!bVar10) {
    pMVar6 = (MoreMountains_Feedbacks_MMFloatingText_o *)this->_rerollPollResultUI;
    if (pMVar6 == (MoreMountains_Feedbacks_MMFloatingText_o *)0x0) goto code_r0x000180662c8f;
    Twitch_UI_PollChosenPercentageFeedbackUI__Hide(pMVar6);
  }
  if (!bVar18) {
    pMVar6 = (MoreMountains_Feedbacks_MMFloatingText_o *)this->_upgradePollResultUI;
    if (pMVar6 == (MoreMountains_Feedbacks_MMFloatingText_o *)0x0) goto code_r0x000180662c8f;
    Twitch_UI_PollChosenPercentageFeedbackUI__Hide(pMVar6);
  }
  if (!bVar8) {
    pMVar6 = (MoreMountains_Feedbacks_MMFloatingText_o *)this->_skipPollResultUI;
    if (pMVar6 == (MoreMountains_Feedbacks_MMFloatingText_o *)0x0) goto code_r0x000180662c8f;
    Twitch_UI_PollChosenPercentageFeedbackUI__Hide(pMVar6);
  }
  return;
}


// RVA 0x65dfe0


void World_Evolutions_UI_EvolutionPickerUI__LockTwitchPollMode
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,MethodInfo *method)

{
  this->_twitchControlModeAtStartOfShowing =
       GameSettings_Settings_TypeInfo->static_fields->__evolutionsTwitchControlMode;
  return;
}


// RVA 0x65dd50


bool World_Evolutions_UI_EvolutionPickerUI__IsInForceChoiceTwitchMode
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,MethodInfo *method)

{
  bool bVar1;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_28;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_18;
  
  if (this->_twitchControlModeAtStartOfShowing == 2) {
    bVar1 = Twitch_TwitchManager__get_IsConnected();
    if (bVar1) {
      TStack_28.fields._UniqueId_k__BackingField = (System_String_o *)0x0;
      TStack_28.fields._RunId_k__BackingField = 0;
      TStack_28.fields._EventId_k__BackingField = 0;
      TStack_18.fields._UniqueId_k__BackingField =
           this->_currentPollEventIdentifier.fields._UniqueId_k__BackingField;
      TStack_18.fields._RunId_k__BackingField =
           this->_currentPollEventIdentifier.fields._RunId_k__BackingField;
      TStack_18.fields._EventId_k__BackingField =
           this->_currentPollEventIdentifier.fields._EventId_k__BackingField;
      bVar1 = Twitch_DataBodies_GamePolls_Create_PollEventIdentifier__op_Inequality
                        (&TStack_18,&TStack_28);
      return bVar1;
    }
  }
  return false;
}


// RVA 0x665dc0


void World_Evolutions_UI_EvolutionPickerUI___ctor
               (World_Evolutions_UI_EvolutionPickerUI_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_EvolutionChoiceCardUI__o *__this_00;
  Helpers_Events_EventBinder_o *pHVar1;
  System_Collections_Generic_List_EEvolutionAbilityId__o *__this_01;
  System_Collections_Generic_List_EvolutionUpgradeData__o *__this_02;
  System_Collections_Generic_List_string__o *__this_03;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)
              func_0x00018044fd60(System_Collections_Generic_List<EvolutionChoiceCardUI>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<EvolutionChoiceCardUI>__ctor__);
  this->_availableCards = __this_00;
  func_0x00018044ee10(&this->_availableCards);
  pHVar1 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar1);
  this->_cardClickedEventBinder = pHVar1;
  func_0x00018044ee10(&this->_cardClickedEventBinder);
  pHVar1 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar1);
  this->_additionalCardUiEventBinder = pHVar1;
  func_0x00018044ee10(&this->_additionalCardUiEventBinder);
  pHVar1 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar1);
  this->_generalEventBinder = pHVar1;
  func_0x00018044ee10(&this->_generalEventBinder);
  pHVar1 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar1);
  this->_specializationPickerEventBinder = pHVar1;
  func_0x00018044ee10(&this->_specializationPickerEventBinder,pHVar1);
  this->_carcinisationScoreIncreaseColour.fields.g = 1.0;
  this->_carcinisationScoreIncreaseColour.fields.b = 0.0;
  this->_carcinisationScoreIncreaseColour.fields.r = 0.0;
  this->_carcinisationScoreIncreaseColour.fields.a = 1.0;
  __this_01 = (System_Collections_Generic_List_EEvolutionAbilityId__o *)
              func_0x00018044fd60(System_Collections_Generic_List<EEvolutionAbilityId>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_01,
             _Method_System_Collections_Generic_List<EEvolutionAbilityId>__ctor__);
  this->_evolutionsAlreadyRolled = __this_01;
  func_0x00018044ee10(&this->_evolutionsAlreadyRolled,__this_01);
  this->_delayAfterReactingToChoiceBeforeReactingToMain = 0.5;
  __this_02 = (System_Collections_Generic_List_EvolutionUpgradeData__o *)
              func_0x00018044fd60(System_Collections_Generic_List<EvolutionUpgradeData>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_02,
             _Method_System_Collections_Generic_List<EvolutionUpgradeData>__ctor__);
  this->_evolutionsToUpgrade = __this_02;
  func_0x00018044ee10(&this->_evolutionsToUpgrade,__this_02);
  __this_03 = (System_Collections_Generic_List_string__o *)
              func_0x00018044fd60(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_03,
             _Method_System_Collections_Generic_List<string>__ctor__);
  this->_reusableKeywords = __this_03;
  func_0x00018044ee10(&this->_reusableKeywords);
  this->_numQuickLevelsUpsNeededInARunToShow = 3;
  this->_maxTimeBetweenLevelUpsToCount = 3.0;
  this->_timeToWaitBeforeGreyingOutCardsAfterForcedTwitchPoll = 0.2;
  this->_timeToGreyOutCardsAfterForcedTwitchPoll = 0.5;
  this->_timeToWaitAfterGreyingOutCardsAfterForcedTwitchPoll = 1.0;
  pHVar1 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar1);
  this->_currentPollEventIdentifierBinder = pHVar1;
  func_0x00018044ee10(&this->_currentPollEventIdentifierBinder,pHVar1);
  return;
}


// RVA 0x665cf0


void World_Evolutions_UI_EvolutionPickerUI___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  int32_t iVar3;
  System_Text_StringBuilder_o *__this;
  System_Text_StringBuilder_o **ppSVar4;
  ulonglong uVar5;
  bool bVar6;
  
  iVar3 = UnityEngine_Animator__StringToHash(_Str_IsShowing);
  World_Evolutions_UI_EvolutionPickerUI_TypeInfo->static_fields->IS_SHOWING_ANIM_PARAM_HASH = iVar3;
  iVar3 = UnityEngine_Animator__StringToHash(_Str_Hidden);
  World_Evolutions_UI_EvolutionPickerUI_TypeInfo->static_fields->HIDDEN_ANIM_STATE_HASH = iVar3;
  __this = (System_Text_StringBuilder_o *)func_0x00018044fd60(System_Text_StringBuilder_TypeInfo);
  System_Text_StringBuilder___ctor(__this);
  World_Evolutions_UI_EvolutionPickerUI_TypeInfo->static_fields->_reusableInfoStringBuilder = __this
  ;
  ppSVar4 = &World_Evolutions_UI_EvolutionPickerUI_TypeInfo->static_fields->
             _reusableInfoStringBuilder;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppSVar4 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar2 == *puVar1;
      if (bVar6) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppSVar4 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


