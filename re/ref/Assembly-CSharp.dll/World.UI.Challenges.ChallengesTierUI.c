// RVA 0x5e4b20


void World_UI_Challenges_ChallengesTierUI__Init
               (World_UI_Challenges_ChallengesTierUI_o *__this,
               Unlockables_Challenges_EChallenge_array *challenges,int32_t lockedState,
               int32_t nextTierAssociatedPressure,bool shouldShowLock,MethodInfo *method)

{
  int32_t item;
  Helpers_Events_EventBinder_o *pHVar1;
  World_UI_Challenges_SelectableChallengesBoxUI_o *__this_00;
  System_Collections_Generic_HashSet_EChallenge__o *__this_01;
  World_UI_Challenges_ChallengeTierConnector_o *pWVar2;
  longlong lVar3;
  code *pcVar4;
  il2cpp_array_size_t iVar5;
  bool bVar6;
  World_UI_Challenges_SelectableChallengesBoxUI_array *pWVar7;
  System_Action_T0__T1__T2__T3__o *pSVar8;
  UnityEngine_GameObject_o *obj;
  uint uVar9;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar10;
  
  pHVar1 = this->_eventBinder;
  if (((pHVar1 != (Helpers_Events_EventBinder_o *)0x0) &&
      (Helpers_Events_EventBinder__UnBind(pHVar1),
      challenges != (Unlockables_Challenges_EChallenge_array *)0x0)) &&
     (pWVar7 = this->_availableChallengeBoxes,
     pWVar7 != (World_UI_Challenges_SelectableChallengesBoxUI_array *)0x0)) {
    iVar5 = challenges->max_length;
    uVar9 = 0;
    do {
      if ((int)pWVar7->max_length <= (int)uVar9) {
        pWVar2 = this->_challengeTierConnector;
        bVar6 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0);
        if (bVar6) {
          pWVar2 = this->_challengeTierConnector;
          if (pWVar2 == (World_UI_Challenges_ChallengeTierConnector_o *)0x0) break;
          World_UI_Challenges_ChallengeTierConnector__Init
                    (pWVar2,lockedState,nextTierAssociatedPressure,shouldShowLock)
          ;
        }
        obj = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
        if (obj != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_184bf30c0 == '\0') {
            il2cpp_init_metadata(&
                          Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                          ,1,0);
            DAT_184bf30c0 = '\x01';
          }
          if (obj == (UnityEngine_GameObject_o *)0x0) {
            /*NullRef*/ THROW();
            return;
          }
          lVar3 = (obj->fields).super.m_CachedPtr;
          if (lVar3 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)obj);
          }
          if (_DAT_184bf3140 == (code *)0x0) {
            _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
          }
                                                  (*_DAT_184bf3140)(lVar3,1);
          return;
        }
        break;
      }
      pWVar7 = this->_availableChallengeBoxes;
      if (pWVar7 == (World_UI_Challenges_SelectableChallengesBoxUI_array *)0x0) break;
      if ((uint)pWVar7->max_length <= uVar9) {
code_r0x0001805e4f6e:
        /*IndexOutOfRange*/ THROW();
        return;
      }
      __this_00 = pWVar7->m_Items[(int)uVar9];
      if ((int)uVar9 < (int)iVar5) {
        if ((uint)challenges->max_length <= uVar9) goto code_r0x0001805e4f6e;
        item = challenges->m_Items[(int)uVar9];
        if (*(int *)&(RemoteConfigManager_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(RemoteConfigManager_TypeInfo);
        }
        __this_01 = RemoteConfigManager_TypeInfo->static_fields->BannedChallenges;
        if (__this_01 == (System_Collections_Generic_HashSet_EChallenge__o *)0x0) break;
        bVar6 = System_Collections_Generic_HashSet<int>__Contains
                          ((System_Collections_Generic_HashSet_T__o *)__this_01,item,
                           _Method_System_Collections_Generic_HashSet<EChallenge>_Contains__);
        if ((bVar6) || (item == 0)) {
          if (__this_00 == (World_UI_Challenges_SelectableChallengesBoxUI_o *)0x0) break;
          World_UI_Challenges_SelectableChallengesBoxUI__SetChallenge
                    (__this_00,0,true);
          pHVar1 = this->_eventBinder;
          pHVar10 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(__this_00->fields).OnHoverStarted;
          pSVar8 = (System_Action_T0__T1__T2__T3__o *)
                   func_0x00018044fd60(System_Action<SelectableChallengesBoxUI>_TypeInfo);
          System_Action<object>___ctor();
          if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) break;
          Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                    (pHVar1,pHVar10,pSVar8,false,1000,
                     _Method_Helpers_Events_EventBinder_Bind<SelectableChallengesBoxUI>__);
          pHVar10 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(__this_00->fields).OnHoverFinished;
        }
        else {
          if (__this_00 == (World_UI_Challenges_SelectableChallengesBoxUI_o *)0x0) break;
          World_UI_Challenges_SelectableChallengesBoxUI__SetChallenge
                    (__this_00,item,false);
          pHVar1 = this->_eventBinder;
          pHVar10 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(__this_00->fields).OnHoverStarted;
          pSVar8 = (System_Action_T0__T1__T2__T3__o *)
                   func_0x00018044fd60(System_Action<SelectableChallengesBoxUI>_TypeInfo);
          System_Action<object>___ctor();
          if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) break;
          Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                    (pHVar1,pHVar10,pSVar8,false,1000,
                     _Method_Helpers_Events_EventBinder_Bind<SelectableChallengesBoxUI>__);
          pHVar1 = this->_eventBinder;
          pHVar10 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(__this_00->fields).OnHoverFinished;
          pSVar8 = (System_Action_T0__T1__T2__T3__o *)
                   func_0x00018044fd60(System_Action<SelectableChallengesBoxUI>_TypeInfo);
          System_Action<object>___ctor();
          if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) break;
          Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                    (pHVar1,pHVar10,pSVar8,false,1000,
                     _Method_Helpers_Events_EventBinder_Bind<SelectableChallengesBoxUI>__);
          pHVar1 = this->_eventBinder;
          pHVar10 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(__this_00->fields).OnLeftClicked;
          pSVar8 = (System_Action_T0__T1__T2__T3__o *)
                   func_0x00018044fd60(System_Action<SelectableChallengesBoxUI>_TypeInfo);
          System_Action<object>___ctor();
          if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) break;
          Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                    (pHVar1,pHVar10,pSVar8,false,1000,
                     _Method_Helpers_Events_EventBinder_Bind<SelectableChallengesBoxUI>__);
          pHVar10 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(__this_00->fields).OnRightClicked;
        }
        pHVar1 = this->_eventBinder;
        pSVar8 = (System_Action_T0__T1__T2__T3__o *)
                 func_0x00018044fd60(System_Action<SelectableChallengesBoxUI>_TypeInfo);
        System_Action<object>___ctor();
        if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) break;
        Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                  (pHVar1,pHVar10,pSVar8,false,1000,
                   _Method_Helpers_Events_EventBinder_Bind<SelectableChallengesBoxUI>__);
      }
      else {
        if (__this_00 == (World_UI_Challenges_SelectableChallengesBoxUI_o *)0x0) break;
        World_UI_Challenges_SelectableChallengesBoxUI__Hide(__this_00);
      }
      pWVar7 = this->_availableChallengeBoxes;
      uVar9 = uVar9 + 1;
    } while (pWVar7 != (World_UI_Challenges_SelectableChallengesBoxUI_array *)0x0);
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e4fa0


void World_UI_Challenges_ChallengesTierUI__SetAsFutureTier
               (World_UI_Challenges_ChallengesTierUI_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  World_UI_Challenges_SelectableChallengesBoxUI_array *pWVar1;
  World_UI_Rewards_ChallengesGiftIconUI_o *__this_01;
  longlong lVar2;
  code *pcVar3;
  UnityEngine_GameObject_o *pUVar4;
  uint uVar5;
  
  __this_00 = this->_eventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    uVar5 = 0;
    pWVar1 = this->_availableChallengeBoxes;
    while (pWVar1 != (World_UI_Challenges_SelectableChallengesBoxUI_array *)0x0) {
      if ((int)pWVar1->max_length <= (int)uVar5) {
        __this_01 = this->_giftIconUI;
        if ((__this_01 != (World_UI_Rewards_ChallengesGiftIconUI_o *)0x0) &&
           (pUVar4 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this_01),
           pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
          UnityEngine_GameObject__SetActive(pUVar4,false);
          pUVar4 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
          if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_184bf30c0 == '\0') {
              il2cpp_init_metadata(&
                            Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                            ,1,0);
              DAT_184bf30c0 = '\x01';
            }
            if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
              lVar2 = (pUVar4->fields).super.m_CachedPtr;
              if (lVar2 == 0) {
                UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                          ((Il2CppObject *)pUVar4);
              }
              if (_DAT_184bf3140 == (code *)0x0) {
                _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
              }
                                                      (*_DAT_184bf3140)(lVar2,1);
              return;
            }
            /*NullRef*/ THROW();
            return;
          }
        }
        break;
      }
      pWVar1 = this->_availableChallengeBoxes;
      if (pWVar1 == (World_UI_Challenges_SelectableChallengesBoxUI_array *)0x0) break;
      if ((uint)pWVar1->max_length <= uVar5) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      if (pWVar1->m_Items[(int)uVar5] == (World_UI_Challenges_SelectableChallengesBoxUI_o *)0x0)
      break;
      World_UI_Challenges_SelectableChallengesBoxUI__SetChallenge
                (pWVar1->m_Items[(int)uVar5],0,false);
      uVar5 = uVar5 + 1;
      pWVar1 = this->_availableChallengeBoxes;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e5070


void World_UI_Challenges_ChallengesTierUI___ctor
               (World_UI_Challenges_ChallengesTierUI_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<SelectableChallengesBoxUI>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<SelectableChallengesBoxUI>__ctor__);
  this->OnChallengeLeftClicked =
       (Helpers_Events_Event_SelectableChallengesBoxUI__o *)pHVar1;
  func_0x00018044ee10(&this->OnChallengeLeftClicked,pHVar1);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<SelectableChallengesBoxUI>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<SelectableChallengesBoxUI>__ctor__);
  this->OnChallengeRightClicked =
       (Helpers_Events_Event_SelectableChallengesBoxUI__o *)pHVar1;
  func_0x00018044ee10(&this->OnChallengeRightClicked,pHVar1);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<SelectableChallengesBoxUI>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<SelectableChallengesBoxUI>__ctor__);
  this->OnChallengeHoverStarted =
       (Helpers_Events_Event_SelectableChallengesBoxUI__o *)pHVar1;
  func_0x00018044ee10(&this->OnChallengeHoverStarted,pHVar1);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<SelectableChallengesBoxUI>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<SelectableChallengesBoxUI>__ctor__);
  this->OnChallengeHoverFinished =
       (Helpers_Events_Event_SelectableChallengesBoxUI__o *)pHVar1;
  func_0x00018044ee10(&this->OnChallengeHoverFinished,pHVar1);
  return;
}


