// RVA 0x85bc00


bool World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateChallengesScreen>d__78__MoveNext
               (World_UI_ProgressScreen_ProgressScreenUI__CoUpdateChallengesScreen_d__78_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  uint uVar3;
  World_UI_ProgressScreen_ProgressScreenUI_o *__this_00;
  World_UI_ProgressScreen_ChallengeProgressUnlockUI_array *pWVar4;
  System_Collections_Generic_List_ChallengeProgressComparison__o *pSVar5;
  AK_Wwise_RTPC_o *pAVar6;
  AK_Wwise_Event_o *__this_01;
  code *pcVar7;
  undefined1 uVar8;
  int iVar9;
  UnityEngine_GameObject_o *gameObject;
  UnityEngine_WaitForSecondsRealtime_o *pUVar10;
  UnityEngine_Rendering_ProbeBrickPool_BrickChunkAlloc_o aUStack_28 [2];
  
  if (cRam0000000184bdf54d == '\0') {
    il2cpp_init_metadata(&
                  Method_World_UI_ProgressScreen_AGenericProgressUnlockUI<ChallengeProgressUnlockUI>_PlayUnlockedAnimation__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<ChallengeProgressComparison>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<ChallengeProgressComparison>_get_Item__);
    il2cpp_init_metadata(&UnityEngine_WaitForSecondsRealtime_TypeInfo);
    cRam0000000184bdf54d = '\x01';
  }
  iVar9 = this->__1__state;
  __this_00 = this->__4__this;
  if (iVar9 == 0) {
    this->__1__state = -1;
    this->_numUnlocked_5__2 = 0;
    if ((__this_00 != (World_UI_ProgressScreen_ProgressScreenUI_o *)0x0) &&
       (pAVar6 = (__this_00->fields)._progressCombo, pAVar6 != (AK_Wwise_RTPC_o *)0x0)) {
      AK_Wwise_RTPC__SetGlobalValue(pAVar6,0.0);
      fVar2 = (__this_00->fields)._initialDelayBefore1stUpdatingProgressNumbers;
      pUVar10 = (UnityEngine_WaitForSecondsRealtime_o *)
                func_0x00018044fd60(UnityEngine_WaitForSecondsRealtime_TypeInfo);
      UnityEngine_WaitForSecondsRealtime___ctor(pUVar10,fVar2);
      this->__2__current = (Il2CppObject *)pUVar10;
      func_0x00018044ee10(&this->__2__current,pUVar10);
      this->__1__state = 1;
      return true;
    }
    goto code_r0x00018085be4b;
  }
  if (iVar9 == 1) {
    this->__1__state = -1;
    this->_i_5__3 = 0;
  }
  else {
    if (iVar9 != 2) {
      return false;
    }
    this->__1__state = -1;
    if ((__this_00 == (World_UI_ProgressScreen_ProgressScreenUI_o *)0x0) ||
       (pWVar4 = (__this_00->fields)._challengesElements,
       pWVar4 == (World_UI_ProgressScreen_ChallengeProgressUnlockUI_array *)0x0))
    goto code_r0x00018085be4b;
    uVar3 = this->_i_5__3;
    if ((uint)pWVar4->max_length <= uVar3) {
      /*IndexOutOfRange*/ THROW();
      return (bool)uVar8;
    }
    if (pWVar4->m_Items[(int)uVar3] == (World_UI_ProgressScreen_ChallengeProgressUnlockUI_o *)0x0)
    goto code_r0x00018085be4b;
    World_UI_ProgressScreen_AGenericProgressUnlockUI<object>__PlayUnlockedAnimation
              ((World_UI_ProgressScreen_AGenericProgressUnlockUI_T__o *)pWVar4->m_Items[(int)uVar3],
               _Method_World_UI_ProgressScreen_AGenericProgressUnlockUI<ChallengeProgressUnlockUI>_PlayUnlockedAnimation__
              );
    piVar1 = &this->_i_5__3;
    *piVar1 = *piVar1 + 1;
  }
  while( true ) {
    if ((__this_00 == (World_UI_ProgressScreen_ProgressScreenUI_o *)0x0) ||
       (pSVar5 = (__this_00->fields)._remainingChallengeProgressToShowForCurrentReveal,
       pSVar5 == (System_Collections_Generic_List_ChallengeProgressComparison__o *)0x0))
    goto code_r0x00018085be4b;
    if ((pSVar5->fields)._size <= this->_i_5__3) {
      World_UI_ProgressScreen_ProgressScreenUI__SetButtonEnabledState
                (__this_00,true);
      (__this_00->fields)._challengesRevealCoroutine = (UnityEngine_Coroutine_o *)0x0;
      func_0x00018044ee10(&(__this_00->fields)._challengesRevealCoroutine,0);
      return false;
    }
    System_Collections_Generic_List<KeyValuePair<RegionId__Int32Enum>>__get_Item
              (aUStack_28,
               (System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)
               (__this_00->fields)._remainingChallengeProgressToShowForCurrentReveal,
               this->_i_5__3,
               _Method_System_Collections_Generic_List<ChallengeProgressComparison>_get_Item__);
    if (0 < aUStack_28[0].fields.z) break;
    piVar1 = &this->_i_5__3;
    *piVar1 = *piVar1 + 1;
  }
  iVar9 = this->_numUnlocked_5__2 + 1;
  this->_numUnlocked_5__2 = iVar9;
  pAVar6 = (__this_00->fields)._progressCombo;
  if (pAVar6 != (AK_Wwise_RTPC_o *)0x0) {
    AK_Wwise_RTPC__SetGlobalValue(pAVar6,(float)iVar9);
    __this_01 = (__this_00->fields)._challengesUnlockedSfx;
    gameObject = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this_00);
    if (__this_01 != (AK_Wwise_Event_o *)0x0) {
      AK_Wwise_Event__Post(__this_01,gameObject);
      fVar2 = (__this_00->fields)._delayAfterPlayingChallengesUnlockedSfx;
      pUVar10 = (UnityEngine_WaitForSecondsRealtime_o *)
                func_0x00018044fd60(UnityEngine_WaitForSecondsRealtime_TypeInfo);
      UnityEngine_WaitForSecondsRealtime___ctor(pUVar10,fVar2);
      this->__2__current = (Il2CppObject *)pUVar10;
      func_0x00018044ee10(&this->__2__current,pUVar10);
      this->__1__state = 2;
      return true;
    }
  }
code_r0x00018085be4b:
  /*NullRef*/ THROW();
  return (bool)uVar8;
}


// RVA 0x85be60


void World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateChallengesScreen>d__78__System_Collections_IEnumerator_Reset
               (World_UI_ProgressScreen_ProgressScreenUI__CoUpdateChallengesScreen_d__78_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_UI_ProgressScreen_ProgressScreenUI_<CoUpdateChallengesScreen>d__78_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


