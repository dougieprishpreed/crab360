// RVA 0x85b510


bool World_UI_Genetics_SingleGeneticSelectionScreenUI_<CoSelectRandomGenetic>d__20__MoveNext
               (World_UI_Genetics_SingleGeneticSelectionScreenUI__CoSelectRandomGenetic_d__20_o
                *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  World_UI_Genetics_SingleGeneticSelectionScreenUI_o *__this_00;
  Helpers_Events_Event_uint__o *__this_01;
  World_UI_Genetics_SelectableGeneticBoxUI_array *pWVar3;
  SeededRandom_PureRandom_NonSeeded_o *pSVar4;
  UnityEngine_UI_Image_o *pUVar5;
  World_UI_Genetics_GeneticDescription_o *pWVar6;
  AK_Wwise_Event_o *pAVar7;
  UnityEngine_AnimationCurve_o *__this_02;
  code *pcVar8;
  bool bVar9;
  undefined1 uVar10;
  int32_t iVar11;
  System_Collections_Generic_List_SelectableGeneticBoxUI__o *pSVar12;
  World_UI_Genetics_SelectableGeneticBoxUI_o *pWVar13;
  World_UI_Genetics_SelectableGeneticBoxUI_o *pWVar14;
  UnityEngine_GameObject_o *pUVar15;
  UnityEngine_WaitForSeconds_o *pUVar16;
  uint uVar17;
  float fVar18;
  
  iVar2 = this->__1__state;
  uVar17 = 0;
  __this_00 = this->__4__this;
  if (iVar2 == 0) {
    this->__1__state = -1;
    pSVar12 = (System_Collections_Generic_List_SelectableGeneticBoxUI__o *)
              HashSetBasedSpawningPool__Get<GridCellId>
                        (_Method_ListBasedSpawningPool_Get<SelectableGeneticBoxUI>__);
    this->_currentAvailableGenetics_5__2 = pSVar12;
    func_0x00018044ee10(&this->_currentAvailableGenetics_5__2);
    if (__this_00 != (World_UI_Genetics_SingleGeneticSelectionScreenUI_o *)0x0) {
      while (pWVar3 = (__this_00->fields)._availableGenetics,
            pWVar3 != (World_UI_Genetics_SelectableGeneticBoxUI_array *)0x0) {
        if ((int)pWVar3->max_length <= (int)uVar17) {
          if (*(int *)&(Helpers_ChanceHelpers_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(Helpers_ChanceHelpers_TypeInfo);
          }
          pSVar12 = this->_currentAvailableGenetics_5__2;
          if ((pSVar12 != (System_Collections_Generic_List_SelectableGeneticBoxUI__o *)0x0) &&
             (pSVar4 = Helpers_ChanceHelpers_TypeInfo->static_fields->PureRandom,
             pSVar4 != (SeededRandom_PureRandom_NonSeeded_o *)0x0)) {
            iVar11 = SeededRandom_PureRandom_NonSeeded__GetNextInt
                               (pSVar4,0,(pSVar12->fields)._size);
            pSVar12 = this->_currentAvailableGenetics_5__2;
            if (pSVar12 != (System_Collections_Generic_List_SelectableGeneticBoxUI__o *)0x0) {
              pWVar13 = (World_UI_Genetics_SelectableGeneticBoxUI_o *)
                        System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)pSVar12,iVar11,
                                   _Method_System_Collections_Generic_List<SelectableGeneticBoxUI>_get_Item__
                                  );
              this->_selectableGeneticBox_5__3 = pWVar13;
              func_0x00018044ee10(&this->_selectableGeneticBox_5__3,pWVar13);
              this->_previoslySelectedBox_5__4 =
                   (World_UI_Genetics_SelectableGeneticBoxUI_o *)0x0;
              func_0x00018044ee10(&this->_previoslySelectedBox_5__4,0);
              pSVar12 = this->_currentAvailableGenetics_5__2;
              if (pSVar12 != (System_Collections_Generic_List_SelectableGeneticBoxUI__o *)0x0) {
                iVar2 = (pSVar12->fields)._size;
                this->_maxIndex_5__5 = iVar2;
                if (iVar2 < 2) goto code_r0x00018085b99b;
                if (*(int *)&(Helpers_ChanceHelpers_TypeInfo->_2).field_0x1c == 0) {
                  func_0x00018044fe60(Helpers_ChanceHelpers_TypeInfo);
                }
                pSVar4 = Helpers_ChanceHelpers_TypeInfo->static_fields->PureRandom;
                if (pSVar4 != (SeededRandom_PureRandom_NonSeeded_o *)0x0) {
                  iVar11 = SeededRandom_PureRandom_NonSeeded__GetNextInt
                                     (pSVar4,(__this_00->fields)._numberOfHighlightsRange.fields.m_X
                                      ,(__this_00->fields)._numberOfHighlightsRange.fields.m_Y);
                  this->_numHighlights_5__6 = iVar11;
                  this->_i_5__7 = 0;
                  goto code_r0x00018085b7d6;
                }
              }
            }
          }
          break;
        }
        if ((uint)pWVar3->max_length <= uVar17) {
          /*IndexOutOfRange*/ THROW();
          return (bool)uVar10;
        }
        pWVar13 = pWVar3->m_Items[(int)uVar17];
        if (pWVar13 == (World_UI_Genetics_SelectableGeneticBoxUI_o *)0x0) break;
        if ((((pWVar13->fields)._IsBlocked_k__BackingField == false) &&
            ((pWVar13->fields)._IsHiddenInCurrentBuild_k__BackingField == false)) &&
           ((pWVar13->fields)._IsUnlocked_k__BackingField != false)) {
          pSVar12 = this->_currentAvailableGenetics_5__2;
          ListExtensions__AddIfNotExists<object>
                    ((System_Collections_Generic_IList_T__o *)pSVar12,(Il2CppObject *)pWVar13,
                     _Method_ListExtensions_AddIfNotExists<SelectableGeneticBoxUI>__);
        }
        uVar17 = uVar17 + 1;
      }
    }
    goto code_r0x00018085babb;
  }
  if (iVar2 == 1) {
    piVar1 = &this->_i_5__7;
    *piVar1 = *piVar1 + 1;
    this->__1__state = -1;
code_r0x00018085b7d6:
    if (this->_numHighlights_5__6 < this->_i_5__7) {
code_r0x00018085b99b:
      ListBasedSpawningPool__Return<KeyValuePair<object__float>>
                ((System_Collections_Generic_List_T__o *)
                 this->_currentAvailableGenetics_5__2,
                 _Method_ListBasedSpawningPool_Return<SelectableGeneticBoxUI>__);
      pWVar13 = this->_previoslySelectedBox_5__4;
      bVar9 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pWVar13,(UnityEngine_Object_o *)0x0);
      if (bVar9) {
        pWVar13 = this->_previoslySelectedBox_5__4;
        if ((pWVar13 == (World_UI_Genetics_SelectableGeneticBoxUI_o *)0x0) ||
           (pUVar5 = (pWVar13->fields)._darwinChoiceHighlightImage,
           pUVar5 == (UnityEngine_UI_Image_o *)0x0)) goto code_r0x00018085babb;
        UnityEngine_Behaviour__set_enabled
                  ((UnityEngine_Behaviour_o *)pUVar5,false);
      }
      pWVar13 = this->_selectableGeneticBox_5__3;
      if (((pWVar13 == (World_UI_Genetics_SelectableGeneticBoxUI_o *)0x0) ||
          (pUVar5 = (pWVar13->fields)._darwinChoiceHighlightImage,
          pUVar5 == (UnityEngine_UI_Image_o *)0x0)) ||
         ((UnityEngine_Behaviour__set_enabled
                     ((UnityEngine_Behaviour_o *)pUVar5,true),
          __this_00 == (World_UI_Genetics_SingleGeneticSelectionScreenUI_o *)0x0 ||
          ((pWVar13 = this->_selectableGeneticBox_5__3,
           pWVar13 == (World_UI_Genetics_SelectableGeneticBoxUI_o *)0x0 ||
           (pWVar6 = (__this_00->fields)._currentlyHoveredGeneticDescription,
           pWVar6 == (World_UI_Genetics_GeneticDescription_o *)0x0)))))) goto code_r0x00018085babb;
      World_UI_Genetics_GeneticDescription__SetGenetic
                (pWVar6,(pWVar13->fields)._Genetic_k__BackingField,
                 (pWVar13->fields)._IsUnlocked_k__BackingField,
                 (pWVar13->fields)._IsHiddenInCurrentBuild_k__BackingField);
      pAVar7 = (__this_00->fields)._finalGeneticSelectedSfx;
      pUVar15 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00);
      if (pAVar7 == (AK_Wwise_Event_o *)0x0) goto code_r0x00018085babb;
      AK_Wwise_Event__Post(pAVar7,pUVar15);
      fVar18 = (__this_00->fields)._delayBeforeStartingGame;
      pUVar16 = (UnityEngine_WaitForSeconds_o *)
                func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
      World_Evolutions_CharmChance_SpecialTooltipProvider___ctor(pUVar16,fVar18);
      this->__2__current = (Il2CppObject *)pUVar16;
      func_0x00018044ee10(&this->__2__current,pUVar16);
      this->__1__state = 2;
    }
    else {
      if (*(int *)&(Helpers_ChanceHelpers_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(Helpers_ChanceHelpers_TypeInfo);
      }
      pSVar4 = Helpers_ChanceHelpers_TypeInfo->static_fields->PureRandom;
      if (pSVar4 == (SeededRandom_PureRandom_NonSeeded_o *)0x0) {
code_r0x00018085babb:
        /*NullRef*/ THROW();
        return (bool)uVar10;
      }
      iVar11 = SeededRandom_PureRandom_NonSeeded__GetNextInt
                         (pSVar4,0,this->_maxIndex_5__5);
      pSVar12 = this->_currentAvailableGenetics_5__2;
      if (pSVar12 == (System_Collections_Generic_List_SelectableGeneticBoxUI__o *)0x0)
      goto code_r0x00018085babb;
      pWVar14 = (World_UI_Genetics_SelectableGeneticBoxUI_o *)
                System_Collections_Generic_List<DataPoint<int>>__get_Item
                          ((System_Collections_Generic_List_object__o *)pSVar12,iVar11,
                           _Method_System_Collections_Generic_List<SelectableGeneticBoxUI>_get_Item__
                          );
      pWVar13 = this->_previoslySelectedBox_5__4;
      bVar9 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pWVar13,(UnityEngine_Object_o *)0x0);
      if (bVar9) {
        pWVar13 = this->_previoslySelectedBox_5__4;
        if ((pWVar13 == (World_UI_Genetics_SelectableGeneticBoxUI_o *)0x0) ||
           (pUVar5 = (pWVar13->fields)._darwinChoiceHighlightImage,
           pUVar5 == (UnityEngine_UI_Image_o *)0x0)) goto code_r0x00018085babb;
        UnityEngine_Behaviour__set_enabled
                  ((UnityEngine_Behaviour_o *)pUVar5,false);
      }
      this->_previoslySelectedBox_5__4 = pWVar14;
      func_0x00018044ee10(&this->_previoslySelectedBox_5__4,pWVar14);
      pWVar13 = this->_previoslySelectedBox_5__4;
      if ((((pWVar13 == (World_UI_Genetics_SelectableGeneticBoxUI_o *)0x0) ||
           (pUVar5 = (pWVar13->fields)._darwinChoiceHighlightImage,
           pUVar5 == (UnityEngine_UI_Image_o *)0x0)) ||
          (UnityEngine_Behaviour__set_enabled
                     ((UnityEngine_Behaviour_o *)pUVar5,true),
          __this_00 == (World_UI_Genetics_SingleGeneticSelectionScreenUI_o *)0x0)) ||
         ((pWVar14 == (World_UI_Genetics_SelectableGeneticBoxUI_o *)0x0 ||
          (pWVar6 = (__this_00->fields)._currentlyHoveredGeneticDescription,
          pWVar6 == (World_UI_Genetics_GeneticDescription_o *)0x0)))) goto code_r0x00018085babb;
      World_UI_Genetics_GeneticDescription__SetGenetic
                (pWVar6,(pWVar14->fields)._Genetic_k__BackingField,true,false);
      pAVar7 = (__this_00->fields)._randomGeneticHighlightedSfx;
      pUVar15 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00);
      if (pAVar7 == (AK_Wwise_Event_o *)0x0) goto code_r0x00018085babb;
      AK_Wwise_Event__Post(pAVar7,pUVar15);
      __this_02 = (__this_00->fields)._delayBeforeHighlightsCurve;
      if (__this_02 == (UnityEngine_AnimationCurve_o *)0x0) goto code_r0x00018085babb;
      fVar18 = UnityEngine_AnimationCurve__Evaluate
                         (__this_02,
                          (float)this->_i_5__7 /
                          (float)this->_numHighlights_5__6);
      pUVar16 = (UnityEngine_WaitForSeconds_o *)
                func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
      World_Evolutions_CharmChance_SpecialTooltipProvider___ctor(pUVar16,fVar18);
      this->__2__current = (Il2CppObject *)pUVar16;
      func_0x00018044ee10(&this->__2__current,pUVar16);
      this->__1__state = 1;
    }
    bVar9 = true;
  }
  else {
    if (iVar2 == 2) {
      this->__1__state = -1;
      if (((__this_00 == (World_UI_Genetics_SingleGeneticSelectionScreenUI_o *)0x0) ||
          (pWVar13 = this->_selectableGeneticBox_5__3,
          pWVar13 == (World_UI_Genetics_SelectableGeneticBoxUI_o *)0x0)) ||
         (__this_01 = (Helpers_Events_Event_uint__o *)(__this_00->fields).OnChoseGenetic,
         __this_01 == (Helpers_Events_Event_uint__o *)0x0)) goto code_r0x00018085babb;
      Helpers_Events_Event<int>__Invoke
                (__this_01,(pWVar13->fields)._Genetic_k__BackingField,
                 _Method_Helpers_Events_Event<EGenetic>_Invoke__);
      (__this_00->fields)._selectRandomGeneticCoroutine = (UnityEngine_Coroutine_o *)0x0;
      func_0x00018044ee10(&(__this_00->fields)._selectRandomGeneticCoroutine,0);
    }
    bVar9 = false;
  }
  return bVar9;
}


// RVA 0x85bad0


void World_UI_Genetics_SingleGeneticSelectionScreenUI_<CoSelectRandomGenetic>d__20__System_Collections_IEnumerator_Reset
               (World_UI_Genetics_SingleGeneticSelectionScreenUI__CoSelectRandomGenetic_d__20_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_UI_Genetics_SingleGeneticSelectionScreenUI_<CoSelectRandomGenetic>d__20_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


