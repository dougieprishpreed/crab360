// RVA 0x85c260


bool World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateGeneticsScreen>d__133__MoveNext
               (World_UI_ProgressScreen_ProgressScreenUI__CoUpdateGeneticsScreen_d__133_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  World_UI_ProgressScreen_ProgressScreenUI_o *__this_00;
  System_Collections_Generic_List_GeneticProgressComparison__o *pSVar3;
  World_UI_ProgressScreen_GeneticProgressUnlockUI_array *pWVar4;
  World_UI_ProgressScreen_GeneticProgressUnlockUI_o *pWVar5;
  AK_Wwise_RTPC_o *pAVar6;
  AK_Wwise_Event_o *pAVar7;
  UnityEngine_AnimationCurve_o *__this_01;
  code *pcVar8;
  undefined1 uVar9;
  int iVar10;
  int iVar11;
  UnityEngine_GameObject_o *pUVar12;
  UnityEngine_WaitForSecondsRealtime_o *pUVar13;
  float fVar14;
  MoreMountains_Feedbacks_MMF_FlickerOnDamage_ColourFlickerData_o aMStack_38 [2];
  
  if (cRam0000000184bdf54e == '\0') {
    il2cpp_init_metadata(&
                  Method_World_UI_ProgressScreen_AGenericProgressUnlockUI<GeneticProgressUnlockUI>_PlayUnlockedAnimation__
                 );
    il2cpp_init_metadata(&
                  Method_World_UI_ProgressScreen_AGenericProgressUnlockUI<GeneticProgressUnlockUI>_SetProgress__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GeneticProgressComparison>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GeneticProgressComparison>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GeneticProgressComparison>_set_Item__);
    il2cpp_init_metadata(&UnityEngine_WaitForSecondsRealtime_TypeInfo);
    cRam0000000184bdf54e = '\x01';
  }
  uVar2 = this->__1__state;
  if (5 < uVar2) {
    return false;
  }
  __this_00 = this->__4__this;
  switch(uVar2) {
  case 0:
    this->__1__state = -1;
    this->_numUnlocked_5__2 = 0;
    if ((__this_00 != (World_UI_ProgressScreen_ProgressScreenUI_o *)0x0) &&
       (pAVar6 = (__this_00->fields)._progressCombo, pAVar6 != (AK_Wwise_RTPC_o *)0x0)) {
      AK_Wwise_RTPC__SetGlobalValue(pAVar6,0.0);
      fVar14 = (__this_00->fields)._initialDelayBefore1stUpdatingProgressNumbers;
      pUVar13 = (UnityEngine_WaitForSecondsRealtime_o *)
                func_0x00018044fd60(UnityEngine_WaitForSecondsRealtime_TypeInfo);
      UnityEngine_WaitForSecondsRealtime___ctor(pUVar13,fVar14);
      this->__2__current = (Il2CppObject *)pUVar13;
      func_0x00018044ee10(&this->__2__current,pUVar13);
      this->__1__state = 1;
      return true;
    }
    break;
  case 1:
    this->__1__state = -1;
    this->_i_5__4 = 0;
    while( true ) {
      if ((__this_00 == (World_UI_ProgressScreen_ProgressScreenUI_o *)0x0) ||
         (pSVar3 = (__this_00->fields)._remainingGeneticProgressToShowForCurrentReveal,
         pSVar3 == (System_Collections_Generic_List_GeneticProgressComparison__o *)0x0))
      goto code_r0x00018085c7fd;
      if ((pSVar3->fields)._size <= this->_i_5__4) {
        fVar14 = UnityEngine_Time__get_unscaledTime();
        this->_previousTime_5__3 = fVar14;
        goto code_r0x00018085c4f8;
      }
      System_Collections_Generic_List<DataPoint<float4>>__get_Item
                (aMStack_38,
                 (System_Collections_Generic_List_MMF_FlickerOnDamage_ColourFlickerData__o *)
                 (__this_00->fields)._remainingGeneticProgressToShowForCurrentReveal,
                 this->_i_5__4,
                 _Method_System_Collections_Generic_List<GeneticProgressComparison>_get_Item__);
      if ((aMStack_38[0].fields.NumFramesVisible <= (int)aMStack_38[0].fields.FlickerColour.fields.a
          ) && (aMStack_38[0].fields.NumFramesVisible == 0)) break;
code_r0x00018085c3d0:
      piVar1 = &this->_i_5__4;
      *piVar1 = *piVar1 + 1;
    }
    iVar10 = this->_numUnlocked_5__2 + 1;
    this->_numUnlocked_5__2 = iVar10;
    pAVar6 = (__this_00->fields)._progressCombo;
    if (pAVar6 != (AK_Wwise_RTPC_o *)0x0) {
      AK_Wwise_RTPC__SetGlobalValue(pAVar6,(float)iVar10);
      pAVar7 = (__this_00->fields)._geneticsUnlockedSfx;
      pUVar12 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00);
      if (pAVar7 != (AK_Wwise_Event_o *)0x0) {
        AK_Wwise_Event__Post(pAVar7,pUVar12);
        fVar14 = (__this_00->fields)._delayAfterPlayingGeneticUnlockedSfx;
        pUVar13 = (UnityEngine_WaitForSecondsRealtime_o *)
                  func_0x00018044fd60(UnityEngine_WaitForSecondsRealtime_TypeInfo);
        UnityEngine_WaitForSecondsRealtime___ctor(pUVar13,fVar14);
        this->__2__current = (Il2CppObject *)pUVar13;
        func_0x00018044ee10(&this->__2__current,pUVar13);
        this->__1__state = 2;
        return true;
      }
    }
    break;
  case 2:
    this->__1__state = -1;
    if ((__this_00 != (World_UI_ProgressScreen_ProgressScreenUI_o *)0x0) &&
       (pWVar4 = (__this_00->fields)._geneticsElements,
       pWVar4 != (World_UI_ProgressScreen_GeneticProgressUnlockUI_array *)0x0)) {
      uVar2 = this->_i_5__4;
      if ((uint)pWVar4->max_length <= uVar2) {
code_r0x00018085c803:
        /*IndexOutOfRange*/ THROW();
        return (bool)uVar9;
      }
      if (pWVar4->m_Items[(int)uVar2] != (World_UI_ProgressScreen_GeneticProgressUnlockUI_o *)0x0) {
        World_UI_ProgressScreen_AGenericProgressUnlockUI<object>__PlayUnlockedAnimation
                  ((World_UI_ProgressScreen_AGenericProgressUnlockUI_T__o *)
                   pWVar4->m_Items[(int)uVar2],
                   _Method_World_UI_ProgressScreen_AGenericProgressUnlockUI<GeneticProgressUnlockUI>_PlayUnlockedAnimation__
                  );
        goto code_r0x00018085c3d0;
      }
    }
    break;
  case 3:
    pWVar5 = this->_geneticBox_5__10;
    this->__1__state = -1;
    if (pWVar5 != (World_UI_ProgressScreen_GeneticProgressUnlockUI_o *)0x0) {
      World_UI_ProgressScreen_AGenericProgressUnlockUI<object>__PlayUnlockedAnimation
                ((World_UI_ProgressScreen_AGenericProgressUnlockUI_T__o *)pWVar5,
                 _Method_World_UI_ProgressScreen_AGenericProgressUnlockUI<GeneticProgressUnlockUI>_PlayUnlockedAnimation__
                );
      goto code_r0x00018085c617;
    }
    break;
  default:
    this->__1__state = -1;
    if (__this_00 != (World_UI_ProgressScreen_ProgressScreenUI_o *)0x0) {
code_r0x00018085c4f8:
      pSVar3 = (__this_00->fields)._remainingGeneticProgressToShowForCurrentReveal;
      if (pSVar3 != (System_Collections_Generic_List_GeneticProgressComparison__o *)0x0) {
        if ((pSVar3->fields)._size < 1) {
code_r0x00018085c7ba:
          World_UI_ProgressScreen_ProgressScreenUI__SetButtonEnabledState
                    (__this_00,true);
          (__this_00->fields)._geneticsRevealCoroutine = (UnityEngine_Coroutine_o *)0x0;
          func_0x00018044ee10(&(__this_00->fields)._geneticsRevealCoroutine,0);
          return false;
        }
        this->_i_5__4 = 0x7fffffff;
        fVar14 = UnityEngine_Time__get_unscaledTime();
        this->_currentTime_5__5 = fVar14;
        this->_didUpdateAtLeastOneGenetic_5__7 = false;
        this->_i_5__8 = 0;
        this->_deltaTime_5__6 = fVar14 - this->_previousTime_5__3;
        while (pSVar3 = (__this_00->fields)._remainingGeneticProgressToShowForCurrentReveal,
              pSVar3 != (System_Collections_Generic_List_GeneticProgressComparison__o *)0x0) {
          if ((pSVar3->fields)._size <= this->_i_5__8) {
            this->_previousTime_5__3 = this->_currentTime_5__5;
            if (this->_didUpdateAtLeastOneGenetic_5__7 == false)
            goto code_r0x00018085c7ba;
            __this_01 = (__this_00->fields)._progressRemainingToDelayCurve;
            if (__this_01 != (UnityEngine_AnimationCurve_o *)0x0) {
              fVar14 = UnityEngine_AnimationCurve__Evaluate
                                 (__this_01,(float)this->_i_5__4);
              if (0.0 < fVar14) {
                pUVar13 = (UnityEngine_WaitForSecondsRealtime_o *)
                          func_0x00018044fd60(UnityEngine_WaitForSecondsRealtime_TypeInfo);
                UnityEngine_WaitForSecondsRealtime___ctor(pUVar13,fVar14);
                this->__2__current = (Il2CppObject *)pUVar13;
                func_0x00018044ee10(&this->__2__current,pUVar13);
                this->__1__state = 4;
                return true;
              }
              this->__2__current = (Il2CppObject *)0x0;
              func_0x00018044ee10(&this->__2__current,0);
              this->__1__state = 5;
              return true;
            }
            break;
          }
          System_Collections_Generic_List<DataPoint<float4>>__get_Item
                    (aMStack_38,
                     (System_Collections_Generic_List_MMF_FlickerOnDamage_ColourFlickerData__o *)
                     (__this_00->fields)._remainingGeneticProgressToShowForCurrentReveal,
                     this->_i_5__8,
                     _Method_System_Collections_Generic_List<GeneticProgressComparison>_get_Item__);
          this->_currentGeneticProgress_5__9.fields.Genetic =
               (int32_t)aMStack_38[0].fields.FlickerColour.fields.r;
          this->_currentGeneticProgress_5__9.fields.StartingValue =
               (int32_t)aMStack_38[0].fields.FlickerColour.fields.g;
          this->_currentGeneticProgress_5__9.fields.CurrentShowingValue =
               (int32_t)aMStack_38[0].fields.FlickerColour.fields.b;
          this->_currentGeneticProgress_5__9.fields.TargetValue =
               (int32_t)aMStack_38[0].fields.FlickerColour.fields.a;
          this->_currentGeneticProgress_5__9.fields.RequiredValue =
               aMStack_38[0].fields.NumFramesVisible;
          if (this->_currentGeneticProgress_5__9.fields.CurrentShowingValue <
              this->_currentGeneticProgress_5__9.fields.TargetValue) {
            this->_didUpdateAtLeastOneGenetic_5__7 = true;
            iVar10 = FUN_1805baac0((float)(this->_currentGeneticProgress_5__9.fields.
                                           TargetValue -
                                          this->_currentGeneticProgress_5__9.fields.
                                          StartingValue) /
                                   (__this_00->fields)._maxGeneticsProgressTime,0);
            iVar11 = FUN_1805baac0((float)iVar10 * this->_deltaTime_5__6,0);
            iVar10 = this->_currentGeneticProgress_5__9.fields.TargetValue -
                     this->_currentGeneticProgress_5__9.fields.CurrentShowingValue;
            if (iVar11 < iVar10) {
              iVar10 = iVar11;
            }
            pWVar4 = (__this_00->fields)._geneticsElements;
            if (pWVar4 == (World_UI_ProgressScreen_GeneticProgressUnlockUI_array *)0x0) break;
            uVar2 = this->_i_5__8;
            if ((uint)pWVar4->max_length <= uVar2) goto code_r0x00018085c803;
            iVar11 = this->_currentGeneticProgress_5__9.fields.CurrentShowingValue;
            this->_geneticBox_5__10 = pWVar4->m_Items[(int)uVar2];
            func_0x00018044ee10(&this->_geneticBox_5__10);
            piVar1 = &this->_currentGeneticProgress_5__9.fields.CurrentShowingValue;
            *piVar1 = *piVar1 + iVar10;
            iVar10 = this->_currentGeneticProgress_5__9.fields.RequiredValue;
            if ((iVar10 <= this->_currentGeneticProgress_5__9.fields.CurrentShowingValue)
               && (iVar11 < iVar10)) {
              piVar1 = &this->_numUnlocked_5__2;
              *piVar1 = *piVar1 + 1;
              this->_currentGeneticProgress_5__9.fields.CurrentShowingValue =
                   this->_currentGeneticProgress_5__9.fields.TargetValue;
              pAVar6 = (__this_00->fields)._progressCombo;
              if (pAVar6 != (AK_Wwise_RTPC_o *)0x0) {
                AK_Wwise_RTPC__SetGlobalValue
                          (pAVar6,(float)this->_numUnlocked_5__2);
                pAVar7 = (__this_00->fields)._geneticsUnlockedSfx;
                pUVar12 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)__this_00);
                if (pAVar7 != (AK_Wwise_Event_o *)0x0) {
                  AK_Wwise_Event__Post(pAVar7,pUVar12);
                  fVar14 = (__this_00->fields)._delayAfterPlayingGeneticUnlockedSfx;
                  pUVar13 = (UnityEngine_WaitForSecondsRealtime_o *)
                            func_0x00018044fd60(UnityEngine_WaitForSecondsRealtime_TypeInfo);
                  UnityEngine_WaitForSecondsRealtime___ctor(pUVar13,fVar14);
                  this->__2__current = (Il2CppObject *)pUVar13;
                  func_0x00018044ee10(&this->__2__current,pUVar13);
                  this->__1__state = 3;
                  return true;
                }
              }
              break;
            }
code_r0x00018085c617:
            iVar10 = this->_currentGeneticProgress_5__9.fields.TargetValue -
                     this->_currentGeneticProgress_5__9.fields.CurrentShowingValue;
            if (0 < iVar10) {
              iVar11 = this->_i_5__4;
              if (iVar10 <= iVar11) {
                iVar11 = iVar10;
              }
              this->_i_5__4 = iVar11;
            }
            if ((__this_00 == (World_UI_ProgressScreen_ProgressScreenUI_o *)0x0) ||
               (pSVar3 = (__this_00->fields)._remainingGeneticProgressToShowForCurrentReveal,
               pSVar3 == (System_Collections_Generic_List_GeneticProgressComparison__o *)0x0))
            break;
            aMStack_38[0].fields.FlickerColour.fields.r =
                 (float)this->_currentGeneticProgress_5__9.fields.Genetic;
            aMStack_38[0].fields.FlickerColour.fields.g =
                 (float)this->_currentGeneticProgress_5__9.fields.StartingValue;
            aMStack_38[0].fields.FlickerColour.fields.b =
                 (float)this->_currentGeneticProgress_5__9.fields.CurrentShowingValue;
            aMStack_38[0].fields.FlickerColour.fields.a =
                 (float)this->_currentGeneticProgress_5__9.fields.TargetValue;
            aMStack_38[0].fields.NumFramesVisible =
                 this->_currentGeneticProgress_5__9.fields.RequiredValue;
            System_Collections_Generic_List<DataPoint<float4>>__set_Item
                      ((System_Collections_Generic_List_MMF_FlickerOnDamage_ColourFlickerData__o *)
                       pSVar3,this->_i_5__8,aMStack_38,
                       _Method_System_Collections_Generic_List<GeneticProgressComparison>_set_Item__
                      );
            pWVar5 = this->_geneticBox_5__10;
            if (pWVar5 == (World_UI_ProgressScreen_GeneticProgressUnlockUI_o *)0x0) break;
            World_UI_ProgressScreen_AGenericProgressUnlockUI<object>__SetProgress
                      ((World_UI_ProgressScreen_AGenericProgressUnlockUI_T__o *)pWVar5,
                       this->_currentGeneticProgress_5__9.fields.CurrentShowingValue,
                       this->_currentGeneticProgress_5__9.fields.RequiredValue,
                       _Method_World_UI_ProgressScreen_AGenericProgressUnlockUI<GeneticProgressUnlockUI>_SetProgress__
                      );
            this->_geneticBox_5__10 =
                 (World_UI_ProgressScreen_GeneticProgressUnlockUI_o *)0x0;
            func_0x00018044ee10(&this->_geneticBox_5__10,0);
          }
          piVar1 = &this->_i_5__8;
          *piVar1 = *piVar1 + 1;
        }
      }
    }
  }
code_r0x00018085c7fd:
  /*NullRef*/ THROW();
  return (bool)uVar9;
}


// RVA 0x85c830


void World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateGeneticsScreen>d__133__System_Collections_IEnumerator_Reset
               (World_UI_ProgressScreen_ProgressScreenUI__CoUpdateGeneticsScreen_d__133_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateGeneticsScreen>d__133_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


