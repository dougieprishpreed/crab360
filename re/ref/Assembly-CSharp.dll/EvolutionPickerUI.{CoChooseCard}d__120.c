// RVA 0x66b060


bool World_Evolutions_UI_EvolutionPickerUI_<CoChooseCard>d__120__MoveNext
               (World_Evolutions_UI_EvolutionPickerUI__CoChooseCard_d__120_o *__this,
               MethodInfo *method)

{
  float time;
  UnityEngine_Object_c *pUVar1;
  int iVar2;
  int32_t iVar3;
  undefined4 uVar4;
  World_Evolutions_UI_EvolutionPickerUI_o *__this_00;
  System_Collections_Generic_List_EvolutionChoiceCardUI__o *pSVar5;
  World_Evolutions_UI_EvolutionChoiceCardUI_o *pWVar6;
  World_Characters_PlayerCharacter_o *pWVar7;
  EvolutionHandler_o *pEVar8;
  void *pvVar9;
  longlong *plVar10;
  UnityEngine_UI_Button_o *pUVar11;
  UnityEngine_Animator_o *__this_01;
  World_UI_StubbornMpIcon_o *__this_02;
  Helpers_Events_Event_EEvolutionMode__EvolutionUpgradeData__string__o *__this_03;
  System_Collections_Generic_HashSet_EEvolutionAbilityId__o *__this_04;
  Helpers_Events_EventBinder_o *pHVar12;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar13;
  System_Collections_Generic_IReadOnlyList_EEvolutionAbilityId__o *bannedEvolutions;
  undefined4 uVar14;
  code *pcVar15;
  World_Evolutions_UI_EvolutionPickerUI__CoChooseCard_d__120_o *pWVar16;
  World_Evolutions_UI_EvolutionPickerUI__CoChooseCard_d__120_o *pWVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  undefined1 uVar21;
  int32_t iVar22;
  Il2CppObject *pIVar23;
  longlong lVar24;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *pUVar25;
  System_Object_array *args;
  System_Type_o *pSVar26;
  System_String_o *message;
  UnityEngine_WaitForSecondsRealtime_o *__this_05;
  World_Evolutions_EvolutionAbilitiesData_o *__this_06;
  World_Evolutions_UI_EvolutionChoiceCardUI_o *__this_07;
  System_Action_T0__T1__T2__T3__o *pSVar27;
  World_Evolutions_EvolutionUpgradeData_o *pWVar28;
  undefined8 uVar29;
  Il2CppClass *pIVar30;
  Il2CppClass *pIVar31;
  Il2CppClass *pIVar32;
  int32_t iVar33;
  World_Evolutions_UI_EvolutionPickerUI_o *pWVar34;
  World_Evolutions_UI_EvolutionPickerUI_o *pWVar35;
  int32_t iVar36;
  undefined4 uVar37;
  int32_t iVar38;
  undefined4 uVar39;
  World_Evolutions_UI_EvolutionPickerUI__CoChooseCard_d__120_o *apWStackX_8 [2];
  int32_t aiStackX_18 [2];
  World_Evolutions_UI_EvolutionPickerUI_o *pWStackX_20;
  undefined8 uStack_108;
  int32_t iStack_100;
  undefined8 uStack_f8;
  uint uStack_f0;
  Il2CppClass *pIStack_e8;
  int32_t iStack_e0;
  World_Evolutions_UI_EvolutionPickerUI_o *apWStack_d8 [2];
  World_Evolutions_EvolutionUpgradeData_o WStack_c8;
  int32_t aiStack_b8 [2];
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *apWStack_b0 [2];
  World_Evolutions_EvolutionUpgradeData_o aWStack_a0 [8];
  
  apWStackX_8[0] = __this;
  uStack_f8 = __this;
  if (cRam0000000184bde1bb == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&System_Action<EvolutionChoiceCardUI>_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_Abilities_Attacks_EAttackAbilityIdExt_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_EEvolutionAbilityIdExt_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_EEvolutionAbilityId_TypeInfo);
    il2cpp_init_metadata(&General_ERarity_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<EvolutionChoiceCardUI>__);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_Event<EEvolutionMode__EvolutionUpgradeData__string>_Invoke__
                 );
    il2cpp_init_metadata(&World_Evolutions_EvolutionChoiceHelper_TypeInfo);
    il2cpp_init_metadata(&Method_World_Evolutions_UI_EvolutionPickerUI_OnCardFinishedHovered__);
    il2cpp_init_metadata(&Method_World_Evolutions_UI_EvolutionPickerUI_OnCardHovered__);
    il2cpp_init_metadata(&World_Evolutions_UI_EvolutionPickerUI_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Contains__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EvolutionChoiceCardUI>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EvolutionChoiceCardUI>_get_Item__);
    il2cpp_init_metadata(&object___TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_Constraints_OutlierEvolution_Constraint_TypeInfo);
    il2cpp_init_metadata(&RemoteConfigManager_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_WaitForSecondsRealtime_TypeInfo);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    il2cpp_init_metadata();
    cRam0000000184bde1bb = '\x01';
  }
  iVar33 = 0;
  apWStack_b0[0] = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  bVar20 = false;
  aiStackX_18[0] = 0;
  aiStack_b8[1] = 0;
  aiStack_b8[0] = 0;
  iVar2 = this->__1__state;
  __this_00 = this->__4__this;
  pWStackX_20 = __this_00;
  apWStack_d8[0] = __this_00;
  pWVar16 = uStack_f8;
  if (iVar2 == 0) {
    this->__1__state = -1;
    if ((__this_00 != (World_Evolutions_UI_EvolutionPickerUI_o *)0x0) &&
       (pSVar5 = (__this_00->fields)._availableCards,
       pSVar5 != (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)0x0)) {
      if ((pSVar5->fields)._size < 1) {
        pIVar30 = (Il2CppClass *)0x0;
        iVar22 = 0;
      }
      else {
        pIVar23 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)pSVar5,0,
                             _Method_System_Collections_Generic_List<EvolutionChoiceCardUI>_get_Item__
                            );
        pWVar16 = uStack_f8;
        if (pIVar23 == (Il2CppObject *)0x0) goto code_r0x00018066c15b;
        pIVar30 = pIVar23[0xc].klass;
        iVar22 = *(int32_t *)&pIVar23[0xc].monitor;
      }
      pSVar5 = (__this_00->fields)._availableCards;
      pWVar16 = uStack_f8;
      if (pSVar5 != (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)0x0) {
        if ((pSVar5->fields)._size < 2) {
          pIVar31 = (Il2CppClass *)0x0;
          pIStack_e8 = (Il2CppClass *)0x0;
        }
        else {
          pIVar23 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)pSVar5,1,
                               _Method_System_Collections_Generic_List<EvolutionChoiceCardUI>_get_Item__
                              );
          pWVar16 = uStack_f8;
          if (pIVar23 == (Il2CppObject *)0x0) goto code_r0x00018066c15b;
          pIVar31 = pIVar23[0xc].klass;
          pIStack_e8 = (Il2CppClass *)(ulonglong)*(uint *)&pIVar23[0xc].monitor;
        }
        pSVar5 = (__this_00->fields)._availableCards;
        pWVar16 = uStack_f8;
        if (pSVar5 != (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)0x0) {
          if ((pSVar5->fields)._size < 3) {
            pIVar32 = (Il2CppClass *)0x0;
            uStack_f8._0_4_ = 0;
          }
          else {
            pIVar23 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pSVar5,2,
                                 _Method_System_Collections_Generic_List<EvolutionChoiceCardUI>_get_Item__
                                );
            pWVar16 = uStack_f8;
            if (pIVar23 == (Il2CppObject *)0x0) goto code_r0x00018066c15b;
            pIVar32 = pIVar23[0xc].klass;
            uStack_f8._0_4_ = *(uint *)&pIVar23[0xc].monitor;
          }
          uStack_f8._4_4_ = 0;
          WStack_c8.fields.EvolutionAbilityId = 0;
          WStack_c8.fields.Rarity = 0;
          uStack_108 = (UnityEngine_Object_c *)0x0;
          pWVar6 = (__this_00->fields)._chosenCard;
          pWVar16 = (World_Evolutions_UI_EvolutionPickerUI__CoChooseCard_d__120_o *)
                    (ulonglong)(uint)uStack_f8;
          if (pWVar6 != (World_Evolutions_UI_EvolutionChoiceCardUI_o *)0x0) {
            this->_chosenEvolutionAbilityId_5__2 =
                 (pWVar6->fields)._UpgradeData_k__BackingField.fields.EvolutionAbilityId;
            pWVar7 = (__this_00->fields)._currentAffectedPlayerCharacter;
            pWVar16 = (World_Evolutions_UI_EvolutionPickerUI__CoChooseCard_d__120_o *)
                      (ulonglong)(uint)uStack_f8;
            if (pWVar7 != (World_Characters_PlayerCharacter_o *)0x0) {
              this->_evolutionHandler_5__3 = (pWVar7->fields)._evolutionHandler;
              func_0x00018044ee10(&this->_evolutionHandler_5__3);
              pEVar8 = this->_evolutionHandler_5__3;
              pWVar16 = (World_Evolutions_UI_EvolutionPickerUI__CoChooseCard_d__120_o *)
                        CONCAT44(uStack_f8._4_4_,(uint)uStack_f8);
              if (pEVar8 != (EvolutionHandler_o *)0x0) {
                bVar18 = EvolutionHandler__HasEvolution
                                   (pEVar8,this->_chosenEvolutionAbilityId_5__2);
                this->_isChosenEvolutionOutlier_5__4 =
                     this->_chosenEvolutionAbilityId_5__2 == 0x5e7;
                lVar24 = *(longlong *)
                          (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ +
                          0x20);
                if ((*(byte *)(lVar24 + 0x135) & 1) == 0) {
                  lVar24 = FUN_18044d630(lVar24);
                }
                lVar24 = *(longlong *)(*(longlong *)(lVar24 + 0xc0) + 0x10);
                if ((*(byte *)(lVar24 + 0x135) & 1) == 0) {
                  lVar24 = FUN_18044d630(lVar24);
                }
                pWVar16 = (World_Evolutions_UI_EvolutionPickerUI__CoChooseCard_d__120_o *)
                          CONCAT44(uStack_f8._4_4_,(uint)uStack_f8);
                if ((Unlockables_Challenges_ChallengeRuntimeManager_o *)
                    **(undefined8 **)(lVar24 + 0xb8) !=
                    (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0) {
                  bVar19 = Unlockables_Challenges_ChallengeRuntimeManager__IsInChallenge
                                     ((Unlockables_Challenges_ChallengeRuntimeManager_o *)
                                      **(undefined8 **)(lVar24 + 0xb8),0x10);
                  this->_isAmnesiac_5__5 = bVar19;
                  if (!bVar18) {
                    iVar38 = this->_chosenEvolutionAbilityId_5__2;
                    if (*(int *)&(World_Evolutions_EEvolutionAbilityIdExt_TypeInfo->_2).field_0x1c
                        == 0) {
                      func_0x00018044fe60();
                    }
                    bVar20 = World_Evolutions_EEvolutionAbilityIdExt__IsPassive
                                       (iVar38);
                    bVar20 = !bVar20;
                  }
                  (__this_00->fields)._isShowingChangeLoadoutState =
                       (this->_isAmnesiac_5__5 != false ||
                       this->_isChosenEvolutionOutlier_5__4 != false) || bVar20;
                  iVar38 = (int32_t)uStack_108;
                  uVar39 = (int)((ulonglong)uStack_108 >> 0x20);
                  while( true ) {
                    pWVar17 = apWStackX_8[0];
                    pSVar5 = (__this_00->fields)._availableCards;
                    pWVar16 = (World_Evolutions_UI_EvolutionPickerUI__CoChooseCard_d__120_o *)
                              CONCAT44(uStack_f8._4_4_,(uint)uStack_f8);
                    if (pSVar5 == (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)0x0)
                    break;
                    if ((pSVar5->fields)._size <= iVar33) {
                      pEVar8 = (apWStackX_8[0]->fields)._evolutionHandler_5__3;
                      if (pEVar8 != (EvolutionHandler_o *)0x0) {
                        iVar33 = EvolutionHandler__GetCurrentEvolutionAbilityLevel
                                           (pEVar8,iVar38);
                        args = (System_Object_array *)func_0x00018044ee90(object___TypeInfo);
                        pSVar26 = System_Object__GetType
                                            ((Il2CppObject *)__this_00);
                        if (args != (System_Object_array *)0x0) {
                          if ((pSVar26 != (System_Type_o *)0x0) &&
                             (lVar24 = func_0x00018044ee30(pSVar26,(((args->obj).klass)->_1).
                                                                   element_class), lVar24 == 0)) {
                            uVar29 = func_0x00018044f6f0();
                            FUN_18044fd80(uVar29,0);
                            pcVar15 = (code *)swi(3);
                            uVar21 = (*pcVar15)();
                            return (bool)uVar21;
                          }
                          if ((int)args->max_length == 0) {
code_r0x00018066c1a1:
                            /*IndexOutOfRange*/ THROW();
                            return (bool)uVar21;
                          }
                          args->m_Items[0] = (Il2CppObject *)pSVar26;
                          func_0x00018044ee10(args->m_Items,pSVar26);
                          apWStackX_8[0] =
                               (World_Evolutions_UI_EvolutionPickerUI__CoChooseCard_d__120_o *)
                               CONCAT44(apWStackX_8[0]._4_4_,uStack_108._4_4_);
                          pIVar23 = (Il2CppObject *)
                                    func_0x00018044ede0(General_ERarity_TypeInfo,apWStackX_8);
                          if ((pIVar23 != (Il2CppObject *)0x0) &&
                             (lVar24 = func_0x00018044ee30(pIVar23,(((args->obj).klass)->_1).
                                                                   element_class), lVar24 == 0)) {
                            uVar29 = func_0x00018044f6f0();
                            FUN_18044fd80(uVar29,0);
                            pcVar15 = (code *)swi(3);
                            uVar21 = (*pcVar15)();
                            return (bool)uVar21;
                          }
                          if ((uint)args->max_length < 2) goto code_r0x00018066c1a1;
                          args->m_Items[1] = pIVar23;
                          func_0x00018044ee10(args->m_Items + 1,pIVar23);
                          pWStackX_20 = (World_Evolutions_UI_EvolutionPickerUI_o *)
                                        CONCAT44(pWStackX_20._4_4_,iVar38);
                          pIVar23 = (Il2CppObject *)
                                    func_0x00018044ede0(
                                                  World_Evolutions_EEvolutionAbilityId_TypeInfo,
                                                  &pWStackX_20);
                          if ((pIVar23 != (Il2CppObject *)0x0) &&
                             (lVar24 = func_0x00018044ee30(pIVar23,(((args->obj).klass)->_1).
                                                                   element_class), lVar24 == 0)) {
                            uVar29 = func_0x00018044f6f0();
                            FUN_18044fd80(uVar29,0);
                            pcVar15 = (code *)swi(3);
                            uVar21 = (*pcVar15)();
                            return (bool)uVar21;
                          }
                          if ((uint)args->max_length < 3) goto code_r0x00018066c1a1;
                          args->m_Items[2] = pIVar23;
                          func_0x00018044ee10(args->m_Items + 2,pIVar23);
                          apWStack_d8[0] =
                               (World_Evolutions_UI_EvolutionPickerUI_o *)
                               CONCAT44(apWStack_d8[0]._4_4_,iVar33 + 1);
                          pIVar23 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,apWStack_d8);
                          if ((pIVar23 != (Il2CppObject *)0x0) &&
                             (lVar24 = func_0x00018044ee30(pIVar23,(((args->obj).klass)->_1).
                                                                   element_class), lVar24 == 0)) {
                            uVar29 = func_0x00018044f6f0();
                            FUN_18044fd80(uVar29,0);
                            pcVar15 = (code *)swi(3);
                            uVar21 = (*pcVar15)();
                            return (bool)uVar21;
                          }
                          if ((uint)args->max_length < 4) goto code_r0x00018066c1a1;
                          args->m_Items[3] = pIVar23;
                          func_0x00018044ee10(args->m_Items + 3,pIVar23);
                          message = System_String__Format
                                              (_Str___0___Upgraded_Evolution___1___2__to_level__3_,
                                               args);
                          UnityEngine_Debug__Log((Il2CppObject *)message);
                          uStack_108 = (UnityEngine_Object_c *)CONCAT44(uVar39,iVar38);
                          iStack_100 = WStack_c8.fields.EvolutionAbilityId;
                          WStack_c8.fields.EvolutionAbilityId = (int32_t)pIVar32;
                          WStack_c8.fields.Rarity = (int32_t)((ulonglong)pIVar32 >> 0x20);
                          WStack_c8.fields.NumLevels = (uint)uStack_f8;
                          uStack_f8._0_4_ = (uint)pIVar31;
                          uStack_f8._4_4_ = (int32_t)((ulonglong)pIVar31 >> 0x20);
                          uStack_f0 = (uint)pIStack_e8;
                          pIStack_e8 = pIVar30;
                          iStack_e0 = iVar22;
                          EIC_Analytics_EvolutionChosenEvent__Record
                                    ((World_Evolutions_EvolutionUpgradeData_o *)&pIStack_e8,
                                     (World_Evolutions_EvolutionUpgradeData_o *)&uStack_f8,
                                     &WStack_c8,
                                     (World_Evolutions_EvolutionUpgradeData_o *)&uStack_108,
                                     (__this_00->fields)._numberOfRerolls);
                          if ((((__this_00->fields)._chosenCard !=
                                (World_Evolutions_UI_EvolutionChoiceCardUI_o *)0x0) &&
                              (pUVar11 = (__this_00->fields)._rerollButton,
                              pUVar11 != (UnityEngine_UI_Button_o *)0x0)) &&
                             (pUVar25 = UnityEngine_Component__get_gameObject
                                                  ((UnityEngine_Component_o *)pUVar11),
                             pUVar25 != (UnityEngine_GameObject_o *)0x0)) {
                            UnityEngine_GameObject__SetActive(pUVar25,false);
                            pUVar11 = (__this_00->fields)._skipEvolutionsButton;
                            if ((pUVar11 != (UnityEngine_UI_Button_o *)0x0) &&
                               (pUVar25 = UnityEngine_Component__get_gameObject
                                                    ((UnityEngine_Component_o *)pUVar11),
                               pUVar25 != (UnityEngine_GameObject_o *)0x0)) {
                              UnityEngine_GameObject__SetActive(pUVar25,false);
                              pUVar11 = (__this_00->fields)._upgradeButton;
                              if ((pUVar11 != (UnityEngine_UI_Button_o *)0x0) &&
                                 (pUVar25 = UnityEngine_Component__get_gameObject
                                                      ((UnityEngine_Component_o *)pUVar11),
                                 pUVar25 != (UnityEngine_GameObject_o *)0x0)) {
                                UnityEngine_GameObject__SetActive(pUVar25,false);
                                if ((__this_00->fields)._isShowingChangeLoadoutState != false) {
                                  __this_01 = (__this_00->fields)._upgradeAndRerollAnimator;
                                  if (*(int *)&(World_Evolutions_UI_EvolutionPickerUI_TypeInfo->_2).
                                               field_0x1c == 0) {
                                    func_0x00018044fe60(
                                                  World_Evolutions_UI_EvolutionPickerUI_TypeInfo);
                                  }
                                  pWVar16 = (World_Evolutions_UI_EvolutionPickerUI__CoChooseCard_d__120_o
                                             *)CONCAT44(uStack_f8._4_4_,(uint)uStack_f8);
                                  if (__this_01 == (UnityEngine_Animator_o *)0x0) break;
                                  UnityEngine_Animator__SetBool
                                            (__this_01,
                                             World_Evolutions_UI_EvolutionPickerUI_TypeInfo->
                                             static_fields->IS_SHOWING_ANIM_PARAM_HASH,false);
                                  pUVar25 = (__this_00->fields)._popupButtonsRoot;
                                  pWVar16 = (World_Evolutions_UI_EvolutionPickerUI__CoChooseCard_d__120_o
                                             *)CONCAT44(uStack_f8._4_4_,(uint)uStack_f8);
                                  if (pUVar25 == (UnityEngine_GameObject_o *)0x0) break;
                                  UnityEngine_GameObject__SetActive(pUVar25,false)
                                  ;
                                  pUVar25 = (__this_00->fields)._evolutionsPopup;
                                  pWVar16 = (World_Evolutions_UI_EvolutionPickerUI__CoChooseCard_d__120_o
                                             *)CONCAT44(uStack_f8._4_4_,(uint)uStack_f8);
                                  if (pUVar25 == (UnityEngine_GameObject_o *)0x0) break;
                                  UnityEngine_GameObject__get_activeInHierarchy
                                            (pUVar25);
                                  pUVar25 = (__this_00->fields)._evolutionsPopup;
                                  pWVar16 = (World_Evolutions_UI_EvolutionPickerUI__CoChooseCard_d__120_o
                                             *)CONCAT44(uStack_f8._4_4_,(uint)uStack_f8);
                                  if (pUVar25 == (UnityEngine_GameObject_o *)0x0) break;
                                  UnityEngine_GameObject__SetActive(pUVar25,false)
                                  ;
                                  pUVar25 = (__this_00->fields)._secondaryStatsPopup;
                                  pWVar16 = (World_Evolutions_UI_EvolutionPickerUI__CoChooseCard_d__120_o
                                             *)CONCAT44(uStack_f8._4_4_,(uint)uStack_f8);
                                  if (pUVar25 == (UnityEngine_GameObject_o *)0x0) break;
                                  UnityEngine_GameObject__get_activeInHierarchy
                                            (pUVar25);
                                  pUVar25 = (__this_00->fields)._secondaryStatsPopup;
                                  pWVar16 = (World_Evolutions_UI_EvolutionPickerUI__CoChooseCard_d__120_o
                                             *)CONCAT44(uStack_f8._4_4_,(uint)uStack_f8);
                                  if (pUVar25 == (UnityEngine_GameObject_o *)0x0) break;
                                  UnityEngine_GameObject__SetActive(pUVar25,false)
                                  ;
                                }
                                lVar24 = *(longlong *)
                                          (
                                          _Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__
                                          + 0x20);
                                if ((*(byte *)(lVar24 + 0x135) & 1) == 0) {
                                  lVar24 = FUN_18044d630(lVar24);
                                }
                                lVar24 = *(longlong *)(*(longlong *)(lVar24 + 0xc0) + 0x10);
                                if ((*(byte *)(lVar24 + 0x135) & 1) == 0) {
                                  lVar24 = FUN_18044d630(lVar24);
                                }
                                pWVar16 = (World_Evolutions_UI_EvolutionPickerUI__CoChooseCard_d__120_o
                                           *)CONCAT44(uStack_f8._4_4_,(uint)uStack_f8);
                                if ((Unlockables_Genetics_GeneticsRuntimeManager_o *)
                                    **(undefined8 **)(lVar24 + 0xb8) ==
                                    (Unlockables_Genetics_GeneticsRuntimeManager_o *)0x0) break;
                                bVar20 = Unlockables_Genetics_GeneticsRuntimeManager__IsUsingGenetic
                                                   ((Unlockables_Genetics_GeneticsRuntimeManager_o *
                                                    )**(undefined8 **)(lVar24 + 0xb8),0x12);
                                if ((bVar20) &&
                                   ((__this_00->fields)._isForcingASingleEvolutionToAutoGain ==
                                    false)) {
                                  pWVar6 = (__this_00->fields)._chosenCard;
                                  pWVar16 = (World_Evolutions_UI_EvolutionPickerUI__CoChooseCard_d__120_o
                                             *)CONCAT44(uStack_f8._4_4_,(uint)uStack_f8);
                                  if ((pWVar6 == (World_Evolutions_UI_EvolutionChoiceCardUI_o *)0x0)
                                     || (__this_02 = (pWVar6->fields)._stubbornMpIcon,
                                        pWVar16 = (
                                                  World_Evolutions_UI_EvolutionPickerUI__CoChooseCard_d__120_o
                                                  *)CONCAT44(uStack_f8._4_4_,(uint)uStack_f8),
                                        __this_02 == (World_UI_StubbornMpIcon_o *)0x0)) break;
                                  World_UI_StubbornMpIcon__TryApplyStubbornBonus
                                            (__this_02);
                                }
                                time = (__this_00->fields).
                                       _delayAfterReactingToChoiceBeforeReactingToMain;
                                __this_05 = (UnityEngine_WaitForSecondsRealtime_o *)
                                            func_0x00018044fd60(
                                                  UnityEngine_WaitForSecondsRealtime_TypeInfo);
                                UnityEngine_WaitForSecondsRealtime___ctor
                                          (__this_05,time);
                                (pWVar17->fields).__2__current = (Il2CppObject *)__this_05;
                                func_0x00018044ee10(&(pWVar17->fields).__2__current,__this_05);
                                (pWVar17->fields).__1__state = 1;
                                return true;
                              }
                            }
                          }
                        }
                      }
                      FUN_18044fdc0();
                      goto code_r0x00018066c1ad;
                    }
                    x = (UnityEngine_Object_o *)
                        System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)
                                   (__this_00->fields)._availableCards,iVar33,
                                   _Method_System_Collections_Generic_List<EvolutionChoiceCardUI>_get_Item__
                                  );
                    pWVar16 = (World_Evolutions_UI_EvolutionPickerUI__CoChooseCard_d__120_o *)
                              CONCAT44(uStack_f8._4_4_,(uint)uStack_f8);
                    if (x == (UnityEngine_Object_o *)0x0) break;
                    pUVar1 = x[8].klass;
                    iVar36 = (int32_t)pUVar1;
                    uVar37 = (undefined4)((ulonglong)pUVar1 >> 0x20);
                    iVar3 = *(int32_t *)&x[8].monitor;
                    pWVar6 = (__this_00->fields)._chosenCard;
                    bVar20 = UnityEngine_Object__op_Equality
                                       (x,(UnityEngine_Object_o *)pWVar6);
                    if ((bVar20) ||
                       (iVar36 = iVar38, uVar37 = uVar39, pUVar1 = uStack_108,
                       iVar3 = WStack_c8.fields.EvolutionAbilityId,
                       this->_isAmnesiac_5__5 != false)) {
code_r0x00018066b5a3:
                      WStack_c8.fields.EvolutionAbilityId = iVar3;
                      uStack_108 = pUVar1;
                      iVar33 = iVar33 + 1;
                      iVar38 = iVar36;
                      uVar39 = uVar37;
                    }
                    else {
                      pUVar25 = UnityEngine_Component__get_gameObject
                                          ((UnityEngine_Component_o *)x);
                      pWVar16 = (World_Evolutions_UI_EvolutionPickerUI__CoChooseCard_d__120_o *)
                                CONCAT44(uStack_f8._4_4_,(uint)uStack_f8);
                      if (pUVar25 == (UnityEngine_GameObject_o *)0x0) break;
                      bVar20 = UnityEngine_GameObject__get_activeSelf(pUVar25);
                      pUVar1 = uStack_108;
                      iVar3 = WStack_c8.fields.EvolutionAbilityId;
                      if (!bVar20) goto code_r0x00018066b5a3;
                      pUVar25 = UnityEngine_Component__get_gameObject
                                          ((UnityEngine_Component_o *)x);
                      pWVar16 = (World_Evolutions_UI_EvolutionPickerUI__CoChooseCard_d__120_o *)
                                CONCAT44(uStack_f8._4_4_,(uint)uStack_f8);
                      if (pUVar25 == (UnityEngine_GameObject_o *)0x0) break;
                      bVar20 = UnityEngine_GameObject__get_activeSelf(pUVar25);
                      pUVar1 = uStack_108;
                      iVar3 = WStack_c8.fields.EvolutionAbilityId;
                      if (!bVar20) goto code_r0x00018066b5a3;
                      pUVar1 = x[4].klass;
                      pWVar16 = (World_Evolutions_UI_EvolutionPickerUI__CoChooseCard_d__120_o *)
                                CONCAT44(uStack_f8._4_4_,(uint)uStack_f8);
                      if (pUVar1 == (UnityEngine_Object_c *)0x0) break;
                      pvVar9 = (pUVar1->_1).image;
                      (**(code **)((longlong)pvVar9 + 0x348))
                                (pUVar1,*(undefined8 *)((longlong)pvVar9 + 0x350));
                      pUVar1 = x[4].klass;
                      pWVar16 = (World_Evolutions_UI_EvolutionPickerUI__CoChooseCard_d__120_o *)
                                CONCAT44(uStack_f8._4_4_,(uint)uStack_f8);
                      if (pUVar1 == (UnityEngine_Object_c *)0x0) break;
                      pvVar9 = (pUVar1->_1).image;
                      (**(code **)((longlong)pvVar9 + 0x378))
                                (pUVar1,*(undefined8 *)((longlong)pvVar9 + 0x380));
                      plVar10 = (longlong *)x[5].fields.m_CachedPtr;
                      pUVar1 = uStack_108;
                      iVar3 = WStack_c8.fields.EvolutionAbilityId;
                      if (plVar10 == (longlong *)0x0) goto code_r0x00018066b5a3;
                      (**(code **)(*plVar10 + 0x218))(plVar10,*(undefined8 *)(*plVar10 + 0x220));
                      iVar33 = iVar33 + 1;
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
  else {
    if (iVar2 != 1) {
      return false;
    }
    this->__1__state = -1;
    if (__this_00 != (World_Evolutions_UI_EvolutionPickerUI_o *)0x0) {
      World_Evolutions_UI_EvolutionPickerUI__OnAffinityStatUiFinishHover
                (__this_00);
      if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_WorldEvents_TypeInfo);
      }
      __this_03 = World_WorldEvents_TypeInfo->static_fields->PlayerChoseEvolution;
      if (__this_03 != (Helpers_Events_Event_EEvolutionMode__EvolutionUpgradeData__string__o *)0x0)
      {
        pWVar6 = (__this_00->fields)._chosenCard;
        if (pWVar6 == (World_Evolutions_UI_EvolutionChoiceCardUI_o *)0x0) {
code_r0x00018066c1b3:
          /*NullRef*/ THROW();
          return (bool)uVar21;
        }
        pWVar7 = (__this_00->fields)._currentPlayer;
        if (pWVar7 == (World_Characters_PlayerCharacter_o *)0x0) {
code_r0x00018066c1ad:
          FUN_18044fdc0();
          goto code_r0x00018066c1b3;
        }
        uStack_108 = *(UnityEngine_Object_c **)&(pWVar6->fields)._UpgradeData_k__BackingField.fields
        ;
        iStack_100 = (pWVar6->fields)._UpgradeData_k__BackingField.fields.NumLevels;
        Helpers_Events_Event<Int32Enum__EvolutionUpgradeData__object>__Invoke
                  ((Helpers_Events_Event_T0__T1__T2__o *)__this_03,
                   (__this_00->fields)._evolutionMode,
                   (World_Evolutions_EvolutionUpgradeData_o *)&uStack_108,
                   (Il2CppObject *)(pWVar7->fields).super.super.PlayerID,
                   _Method_Helpers_Events_Event<EEvolutionMode__EvolutionUpgradeData__string>_Invoke__
                  );
      }
      __this_06 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
      pWVar16 = uStack_f8;
      if (__this_06 != (World_Evolutions_EvolutionAbilitiesData_o *)0x0) {
        World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
                  (__this_06,this->_chosenEvolutionAbilityId_5__2,apWStack_b0);
        pWVar16 = uStack_f8;
        if (apWStack_b0[0] != (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0) {
          bVar20 = World_Evolutions_EvolutionAbilityIdInformationEntry__TryGetSpecializations
                             (apWStack_b0[0],aiStackX_18,aiStack_b8 + 1,aiStack_b8,(MethodInfo *)0x0
                             );
          if (bVar20) {
            if (*(int *)&(RemoteConfigManager_TypeInfo->_2).field_0x1c == 0) {
              func_0x00018044fe60(RemoteConfigManager_TypeInfo);
            }
            __this_04 = RemoteConfigManager_TypeInfo->static_fields->BannedSpecialisations;
            pWVar16 = uStack_f8;
            if (__this_04 == (System_Collections_Generic_HashSet_EEvolutionAbilityId__o *)0x0)
            goto code_r0x00018066c15b;
            bVar18 = System_Collections_Generic_HashSet<int>__Contains
                               ((System_Collections_Generic_HashSet_T__o *)__this_04,
                                this->_chosenEvolutionAbilityId_5__2,
                                _Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Contains__
                               );
            bVar20 = !bVar18;
            if (!bVar18) {
              pEVar8 = this->_evolutionHandler_5__3;
              pWVar16 = uStack_f8;
              if (pEVar8 == (EvolutionHandler_o *)0x0) goto code_r0x00018066c15b;
              iVar22 = EvolutionHandler__GetCurrentEvolutionAbilityLevel
                                 (pEVar8,this->_chosenEvolutionAbilityId_5__2);
              if (iVar22 == aiStackX_18[0]) {
                (__this_00->fields)._isShowingChangeLoadoutState = false;
              }
              else {
                bVar20 = false;
              }
            }
          }
          else {
            bVar20 = false;
          }
          pWVar34 = __this_00;
          pWVar35 = __this_00;
          if (((__this_00->fields)._isShowingChangeLoadoutState == false) &&
             ((__this_00->fields)._isForcingASingleEvolutionToAutoGain == false)) {
            if (!bVar20) {
              World_Evolutions_UI_EvolutionPickerUI__ConfirmClosePicker(__this_00)
              ;
              return false;
            }
            World_Evolutions_UI_EvolutionPickerUI__ShowSpecializationPicker
                      (__this_00);
            return false;
          }
code_r0x00018066bc50:
          pWVar17 = apWStackX_8[0];
          pSVar5 = (pWVar34->fields)._availableCards;
          pWVar16 = uStack_f8;
          if (pSVar5 != (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)0x0) {
            if ((pSVar5->fields)._size <= iVar33) {
              iVar33 = (apWStackX_8[0]->fields)._chosenEvolutionAbilityId_5__2;
              bVar20 = World_Evolutions_EEvolutionAbilityIdExt__IsAttack(iVar33);
              iVar33 = (pWVar17->fields)._chosenEvolutionAbilityId_5__2;
              if (bVar20) {
                if (*(int *)&(World_Evolutions_Abilities_Attacks_EAttackAbilityIdExt_TypeInfo->_2).
                             field_0x1c == 0) {
                  func_0x00018044fe60();
                }
                bVar20 = World_Evolutions_Abilities_Attacks_EAttackAbilityIdExt__IsUltimateAttack
                                   (iVar33);
                World_Evolutions_UI_EvolutionPickerUI__set_CurrentAttackOrDashPanelState
                          (__this_00,bVar20 + 1);
                World_Evolutions_UI_EvolutionPickerUI__SetupAttackSlots(__this_00)
                ;
              }
              else {
                if (*(int *)&(World_Evolutions_EEvolutionAbilityIdExt_TypeInfo->_2).field_0x1c == 0)
                {
                  func_0x00018044fe60();
                }
                bVar20 = World_Evolutions_EEvolutionAbilityIdExt__IsDash(iVar33);
                if (bVar20) {
                  World_Evolutions_UI_EvolutionPickerUI__set_CurrentAttackOrDashPanelState
                            (__this_00,3);
                  World_Evolutions_UI_EvolutionPickerUI__SetupDashSlots(__this_00)
                  ;
                }
                else {
                  pUVar25 = (__this_00->fields)._continueButton;
                  pWVar6 = (__this_00->fields)._chosenCard;
                  bVar20 = UnityEngine_Object__op_Inequality
                                     ((UnityEngine_Object_o *)pWVar6,(UnityEngine_Object_o *)0x0);
                  pWVar16 = uStack_f8;
                  if (pUVar25 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018066c15b;
                  UnityEngine_GameObject__SetActive(pUVar25,bVar20);
                }
              }
              if ((pWVar17->fields)._isAmnesiac_5__5 == false) {
                return false;
              }
              pWVar6 = (__this_00->fields)._currentHoveredCardChoice;
              bVar20 = UnityEngine_Object__op_Inequality
                                 ((UnityEngine_Object_o *)pWVar6,(UnityEngine_Object_o *)0x0);
              if (!bVar20) {
                return false;
              }
              World_Evolutions_UI_EvolutionPickerUI__OnCardHovered
                        (__this_00,(__this_00->fields)._currentHoveredCardChoice);
              return false;
            }
            __this_07 = (World_Evolutions_UI_EvolutionChoiceCardUI_o *)
                        System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)
                                   (pWVar35->fields)._availableCards,iVar33,
                                   _Method_System_Collections_Generic_List<EvolutionChoiceCardUI>_get_Item__
                                  );
            pWVar6 = (pWVar35->fields)._chosenCard;
            bVar20 = UnityEngine_Object__op_Equality
                               ((UnityEngine_Object_o *)__this_07,(UnityEngine_Object_o *)pWVar6);
            if (bVar20) {
              if (this->_isChosenEvolutionOutlier_5__4 == false) {
                if (this->_isAmnesiac_5__5 != false) {
                  pWVar16 = uStack_f8;
                  if (__this_07 == (World_Evolutions_UI_EvolutionChoiceCardUI_o *)0x0)
                  goto code_r0x00018066c15b;
                  pIStack_e8 = *(Il2CppClass **)
                                &(__this_07->fields)._UpgradeData_k__BackingField.fields;
                  iStack_e0 = 0;
                  World_Evolutions_UI_EvolutionChoiceCardUI__Show
                            (__this_07,(World_Evolutions_EvolutionUpgradeData_o *)&pIStack_e8,false);
                  World_Evolutions_UI_EvolutionChoiceCardUI__Reveal
                            (__this_07,false);
                  iVar33 = iVar33 + 1;
                  pWVar34 = apWStack_d8[0];
                  goto code_r0x00018066bc50;
                }
              }
              else {
                pEVar8 = this->_evolutionHandler_5__3;
                if (*(int *)&(World_Evolutions_Constraints_OutlierEvolution_Constraint_TypeInfo->_2)
                             .field_0x1c == 0) {
                  func_0x00018044fe60(
                                     World_Evolutions_Constraints_OutlierEvolution_Constraint_TypeInfo
                                     );
                }
                bannedEvolutions =
                     World_Evolutions_Constraints_OutlierEvolution_Constraint_TypeInfo->
                     static_fields->BANNED_EVOLUTIONS_FOR_OUTLIER;
                if (*(int *)&(World_Evolutions_EvolutionChoiceHelper_TypeInfo->_2).field_0x1c == 0)
                {
                  func_0x00018044fe60();
                }
                pWVar28 = World_Evolutions_EvolutionChoiceHelper__GetRandomLegendaryEvolution
                                    (aWStack_a0,(World_Evolutions_IEvolutionHandler_o *)pEVar8,
                                     bannedEvolutions);
                uVar4 = (pWVar28->fields).Rarity;
                uVar14 = (pWVar28->fields).NumLevels;
                pWVar16 = uStack_f8;
                if (__this_07 == (World_Evolutions_UI_EvolutionChoiceCardUI_o *)0x0)
                goto code_r0x00018066c15b;
                iVar22 = (pWVar28->fields).EvolutionAbilityId;
                uStack_f8._0_4_ = iVar22;
                uStack_f8._4_4_ = uVar4;
                uStack_f0 = uVar14;
                World_Evolutions_UI_EvolutionChoiceCardUI__Show
                          (__this_07,(World_Evolutions_EvolutionUpgradeData_o *)&uStack_f8,false);
                World_Evolutions_UI_EvolutionChoiceCardUI__Reveal(__this_07,false)
                ;
                (pWStackX_20->fields)._chosenCard = __this_07;
                func_0x00018044ee10(&(__this_00->fields)._chosenCard,__this_07);
                this->_chosenEvolutionAbilityId_5__2 = iVar22;
                pEVar8 = this->_evolutionHandler_5__3;
                pWVar16 = (World_Evolutions_UI_EvolutionPickerUI__CoChooseCard_d__120_o *)
                          CONCAT44(uStack_f8._4_4_,(uint)uStack_f8);
                if (pEVar8 == (EvolutionHandler_o *)0x0) goto code_r0x00018066c15b;
                WStack_c8.fields.EvolutionAbilityId = iVar22;
                WStack_c8.fields.Rarity = uVar4;
                WStack_c8.fields.NumLevels = uVar14;
                EvolutionHandler__ApplyEvolution(pEVar8,&WStack_c8,false);
                pWVar35 = pWStackX_20;
              }
code_r0x00018066c006:
              iVar33 = iVar33 + 1;
              pWVar34 = apWStack_d8[0];
            }
            else {
              pHVar12 = (pWVar35->fields)._cardClickedEventBinder;
              if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
                func_0x00018044fe60(World_WorldEvents_TypeInfo);
              }
              pHVar13 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                        World_WorldEvents_TypeInfo->static_fields->EvolutionChoiceCardStartHover;
              pSVar27 = (System_Action_T0__T1__T2__T3__o *)
                        func_0x00018044fd60(System_Action<EvolutionChoiceCardUI>_TypeInfo);
              System_Action<object>___ctor();
              pWVar16 = uStack_f8;
              if (pHVar12 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018066c15b;
              Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                        (pHVar12,pHVar13,pSVar27,false,1000,
                         _Method_Helpers_Events_EventBinder_Bind<EvolutionChoiceCardUI>__);
              pHVar12 = (pWStackX_20->fields)._cardClickedEventBinder;
              pHVar13 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                        World_WorldEvents_TypeInfo->static_fields->EvolutionChoiceCardFinishedHover;
              pSVar27 = (System_Action_T0__T1__T2__T3__o *)
                        func_0x00018044fd60(System_Action<EvolutionChoiceCardUI>_TypeInfo);
              System_Action<object>___ctor();
              pWVar16 = uStack_f8;
              if (pHVar12 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018066c15b;
              Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                        (pHVar12,pHVar13,pSVar27,false,1000,
                         _Method_Helpers_Events_EventBinder_Bind<EvolutionChoiceCardUI>__);
              pWVar16 = uStack_f8;
              if (this->_isAmnesiac_5__5 == false) {
code_r0x00018066be6c:
                if (__this_07 == (World_Evolutions_UI_EvolutionChoiceCardUI_o *)0x0)
                goto code_r0x00018066c15b;
                pUVar25 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)__this_07);
                pWVar16 = uStack_f8;
                if (pUVar25 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018066c15b;
                bVar20 = UnityEngine_GameObject__get_activeSelf(pUVar25);
                pWVar35 = pWStackX_20;
                if (!bVar20) goto code_r0x00018066c006;
                World_Evolutions_UI_AAbilityChoiceCardUI__Hide
                          ((World_Evolutions_UI_AAbilityChoiceCardUI_o *)__this_07,0);
                iVar33 = iVar33 + 1;
                pWVar34 = apWStack_d8[0];
                pWVar35 = pWStackX_20;
              }
              else {
                if (__this_07 == (World_Evolutions_UI_EvolutionChoiceCardUI_o *)0x0)
                goto code_r0x00018066c15b;
                if ((__this_07->fields).super._IsShowing_k__BackingField == false)
                goto code_r0x00018066be6c;
                uStack_108 = *(UnityEngine_Object_c **)
                              &(__this_07->fields)._UpgradeData_k__BackingField.fields;
                iStack_100 = 0;
                World_Evolutions_UI_EvolutionChoiceCardUI__Show
                          (__this_07,(World_Evolutions_EvolutionUpgradeData_o *)&uStack_108,false);
                World_Evolutions_UI_EvolutionChoiceCardUI__Reveal(__this_07,false)
                ;
                pWVar35 = pWStackX_20;
                pWVar6 = (pWStackX_20->fields)._chosenCard;
                bVar20 = UnityEngine_Object__op_Inequality
                                   ((UnityEngine_Object_o *)__this_07,(UnityEngine_Object_o *)pWVar6
                                    );
                if (!bVar20) goto code_r0x00018066c006;
                (*(__this_07->klass->vtable)._7_GreyOut.methodPtr)(__this_07);
                iVar33 = iVar33 + 1;
                pWVar34 = apWStack_d8[0];
              }
            }
            goto code_r0x00018066bc50;
          }
        }
      }
    }
  }
code_r0x00018066c15b:
  uStack_f8 = pWVar16;
  /*NullRef*/ THROW();
  return (bool)uVar21;
}


// RVA 0x66c1c0


void World_Evolutions_UI_EvolutionPickerUI_<CoChooseCard>d__120__System_Collections_IEnumerator_Reset
               (World_Evolutions_UI_EvolutionPickerUI__CoChooseCard_d__120_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Evolutions_UI_EvolutionPickerUI_<CoChooseCard>d__120_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


