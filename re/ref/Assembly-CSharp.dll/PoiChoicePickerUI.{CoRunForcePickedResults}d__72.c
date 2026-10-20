// RVA 0x841720


bool World_UI_PoiChoicePickerUI_<CoRunForcePickedResults>d__72__MoveNext
               (World_UI_PoiChoicePickerUI__CoRunForcePickedResults_d__72_o *__this,
               MethodInfo *method)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  World_UI_PoiChoicePickerUI_o *__this_00;
  Twitch_DataBodies_GamePolls_Create_GamePolls_Response_o *pTVar4;
  Twitch_DataBodies_GamePolls_Create_GamePoll_Response_ResultsData_o *pTVar5;
  System_String_array *pSVar6;
  World_UI_PoiChoiceCardUI_o *y;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar7;
  code *pcVar8;
  bool bVar9;
  char cVar10;
  bool bVar11;
  undefined1 uVar12;
  System_Collections_Generic_List_PoiChoiceCardUI__o *pSVar13;
  UnityEngine_Behaviour_o *__this_01;
  World_UI_PoiChoiceCardUI_o *pWVar14;
  UnityEngine_GameObject_o *pUVar15;
  UnityEngine_WaitForSecondsRealtime_o *pUVar16;
  System_Collections_Generic_List_PoiChoiceCardUI__o *pSVar17;
  uint uVar18;
  int iVar19;
  int32_t iVar20;
  
  iVar19 = this->__1__state;
  __this_00 = this->__4__this;
  if (iVar19 == 0) {
    this->__1__state = -1;
    if (__this_00 == (World_UI_PoiChoicePickerUI_o *)0x0) goto code_r0x000180841b87;
    fVar2 = (__this_00->fields)._timeToWaitBeforeGreyingOutCardsAfterForcedTwitchPoll;
    pUVar16 = (UnityEngine_WaitForSecondsRealtime_o *)
              func_0x00018044fd60(UnityEngine_WaitForSecondsRealtime_TypeInfo);
    UnityEngine_WaitForSecondsRealtime___ctor(pUVar16,fVar2);
    this->__2__current = (Il2CppObject *)pUVar16;
    func_0x00018044ee10(&this->__2__current,pUVar16);
    this->__1__state = 1;
code_r0x000180841b0c:
    bVar11 = true;
  }
  else {
    if (iVar19 == 1) {
      this->__1__state = -1;
      pSVar13 = (System_Collections_Generic_List_PoiChoiceCardUI__o *)
                HashSetBasedSpawningPool__Get<GridCellId>
                          (_Method_ListBasedSpawningPool_Get<PoiChoiceCardUI>__);
      pTVar4 = this->response;
      if ((pTVar4 != (Twitch_DataBodies_GamePolls_Create_GamePolls_Response_o *)0x0) &&
         (pTVar5 = (pTVar4->fields)._Result_k__BackingField,
         pTVar5 != (Twitch_DataBodies_GamePolls_Create_GamePoll_Response_ResultsData_o *)0x0)) {
        pSVar6 = (pTVar5->fields)._TopChoices_k__BackingField;
        bVar11 = false;
        if (pSVar6 != (System_String_array *)0x0) {
          bVar11 = (int)pSVar6->max_length != 0;
        }
        if (__this_00 != (World_UI_PoiChoicePickerUI_o *)0x0) {
          iVar20 = 0;
          while (pSVar17 = (__this_00->fields)._useableCards,
                pSVar17 != (System_Collections_Generic_List_PoiChoiceCardUI__o *)0x0) {
            if ((pSVar17->fields)._size <= iVar20) {
              this->_finalChosenCard_5__2 = (World_UI_PoiChoiceCardUI_o *)0x0;
              func_0x00018044ee10();
              if (pSVar13 == (System_Collections_Generic_List_PoiChoiceCardUI__o *)0x0) break;
              if ((pSVar13->fields)._size < 1) {
                UnityEngine_Debug__LogError
                          (_Str__PoiChoicePickerUI__Twitch__Did_not_find_a_valid_topChoice__);
                pSVar17 = (__this_00->fields)._useableCards;
                if (pSVar17 == (System_Collections_Generic_List_PoiChoiceCardUI__o *)0x0) break;
                iVar20 = 0;
              }
              else {
                pSVar17 = pSVar13;
                if ((pSVar13->fields)._size < 2) {
                  iVar20 = 0;
                }
                else {
                  iVar20 = UnityEngine_Random__Range(0,(pSVar13->fields)._size);
                }
              }
              pWVar14 = (World_UI_PoiChoiceCardUI_o *)
                        System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)pSVar17,iVar20,
                                   _Method_System_Collections_Generic_List<PoiChoiceCardUI>_get_Item__
                                  );
              this->_finalChosenCard_5__2 = pWVar14;
              func_0x00018044ee10(&this->_finalChosenCard_5__2,pWVar14);
              ListBasedSpawningPool__Return<KeyValuePair<object__float>>
                        ((System_Collections_Generic_List_T__o *)pSVar13,
                         _Method_ListBasedSpawningPool_Return<PoiChoiceCardUI>__);
              iVar19 = 0;
              goto code_r0x0001808419d0;
            }
            __this_01 = (UnityEngine_Behaviour_o *)
                        System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)pSVar17,iVar20,
                                   _Method_System_Collections_Generic_List<PoiChoiceCardUI>_get_Item__
                                  );
            if (__this_01 == (UnityEngine_Behaviour_o *)0x0) break;
            bVar9 = UnityEngine_Behaviour__get_isActiveAndEnabled(__this_01);
            if (bVar9) {
              if (bVar11) {
                if ((__this_01[8].fields.super.super.m_CachedPtr == 0) ||
                   (uVar18 = 0, pSVar6 == (System_String_array *)0x0)) break;
                for (; uVar1 = (uint)pSVar6->max_length, (int)uVar18 < (int)uVar1;
                    uVar18 = uVar18 + 1) {
                  if (uVar1 <= uVar18) {
                    /*IndexOutOfRange*/ THROW();
                    return (bool)uVar12;
                  }
                  cVar10 = func_0x000182133030(pSVar6->m_Items[(int)uVar18]);
                  if (cVar10 != '\0') goto code_r0x0001808418f6;
                }
              }
              else {
code_r0x0001808418f6:
                if (pSVar13 == (System_Collections_Generic_List_PoiChoiceCardUI__o *)0x0) break;
                FUN_1800036f0(pSVar13);
              }
            }
            iVar20 = iVar20 + 1;
          }
        }
      }
      goto code_r0x000180841b87;
    }
    if (iVar19 == 2) {
      this->__1__state = -1;
      if (__this_00 == (World_UI_PoiChoicePickerUI_o *)0x0) goto code_r0x000180841b87;
      World_UI_PoiChoicePickerUI__FinalizeChoice
                (__this_00,this->_finalChosenCard_5__2);
    }
    bVar11 = false;
  }
  return bVar11;
code_r0x0001808419d0:
  pSVar13 = (__this_00->fields)._useableCards;
  if (pSVar13 != (System_Collections_Generic_List_PoiChoiceCardUI__o *)0x0) {
    if ((pSVar13->fields)._size <= iVar19) {
      fVar2 = (__this_00->fields)._timeToWaitAfterGreyingOutCardsAfterForcedTwitchPoll;
      fVar3 = (__this_00->fields)._timeToGreyOutCardsAfterForcedTwitchPoll;
      pUVar16 = (UnityEngine_WaitForSecondsRealtime_o *)
                func_0x00018044fd60(UnityEngine_WaitForSecondsRealtime_TypeInfo);
      UnityEngine_WaitForSecondsRealtime___ctor(pUVar16,fVar2 + fVar3);
      this->__2__current = (Il2CppObject *)pUVar16;
      func_0x00018044ee10(&this->__2__current,pUVar16);
      this->__1__state = 2;
      goto code_r0x000180841b0c;
    }
    pWVar14 = (World_UI_PoiChoiceCardUI_o *)
              System_Collections_Generic_List<DataPoint<int>>__get_Item
                        ((System_Collections_Generic_List_object__o *)pSVar13,iVar19,
                         _Method_System_Collections_Generic_List<PoiChoiceCardUI>_get_Item__);
    if (pWVar14 == (World_UI_PoiChoiceCardUI_o *)0x0) goto code_r0x000180841b87;
    bVar11 = UnityEngine_Behaviour__get_isActiveAndEnabled
                       ((UnityEngine_Behaviour_o *)pWVar14);
    if (bVar11) {
      y = this->_finalChosenCard_5__2;
      bVar11 = UnityEngine_Object__op_Equality
                         ((UnityEngine_Object_o *)pWVar14,(UnityEngine_Object_o *)y);
      if (bVar11) {
        pUVar15 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pWVar14);
        if (pUVar15 != (UnityEngine_GameObject_o *)0x0) {
          bVar11 = UnityEngine_GameObject__get_activeSelf(pUVar15);
          if ((bVar11) &&
             (pMVar7 = (pWVar14->fields)._onChosenFeedback,
             pMVar7 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0)) {
            (*(pMVar7->klass->vtable)._14_PlayFeedbacks.methodPtr)
                      (pMVar7,(pMVar7->klass->vtable)._14_PlayFeedbacks.method);
          }
          goto code_r0x000180841abc;
        }
        goto code_r0x000180841b87;
      }
      (pWVar14->fields)._IsUseable_k__BackingField = bVar11;
      pUVar15 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pWVar14);
      if (pUVar15 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000180841b87;
      bVar11 = UnityEngine_GameObject__get_activeSelf(pUVar15);
      if (bVar11) {
        (pWVar14->fields)._IsUseable_k__BackingField = false;
      }
      World_UI_PoiChoiceCardUI__GreyOut(pWVar14,(System_Nullable_float__o)0x0);
      iVar19 = iVar19 + 1;
    }
    else {
code_r0x000180841abc:
      iVar19 = iVar19 + 1;
    }
    goto code_r0x0001808419d0;
  }
code_r0x000180841b87:
  /*NullRef*/ THROW();
  return (bool)uVar12;
}


// RVA 0x841ba0


void World_UI_PoiChoicePickerUI_<CoRunForcePickedResults>d__72__System_Collections_IEnumerator_Reset
               (World_UI_PoiChoicePickerUI__CoRunForcePickedResults_d__72_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_UI_PoiChoicePickerUI_<CoRunForcePickedResults>d__72_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


