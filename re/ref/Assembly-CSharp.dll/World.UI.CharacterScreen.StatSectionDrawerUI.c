// RVA 0x5edde0


void World_UI_CharacterScreen_StatSectionDrawerUI__Start
               (World_UI_CharacterScreen_StatSectionDrawerUI_o *__this,MethodInfo *method)

{
  int iVar1;
  Helpers_Events_EventBinder_o *pHVar2;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar3;
  code *pcVar4;
  bool bVar5;
  int32_t iVar6;
  World_UI_CharacterScreen_PlayerStatInfoUI_array *pWVar7;
  UnityEngine_Transform_o *pUVar8;
  World_UI_CharacterScreen_PlayerStatInfoUI_o *pWVar9;
  longlong lVar10;
  System_Action_T0__T1__T2__T3__o *pSVar11;
  undefined8 uVar12;
  System_Type_o *arg0;
  Il2CppObject *arg1;
  UnityEngine_GameObject_o *pUVar13;
  Il2CppObject *arg2;
  System_String_o *pSVar14;
  System_NotSupportedException_o *__this_00;
  System_Action_o *listener;
  World_Stats_EStat_array *pWVar15;
  uint index;
  
  bVar5 = World_Characters_PlayerCharacter__get_IsSpawned();
  if (!bVar5) {
    pHVar2 = this->_eventBinder;
    if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_WorldEvents_TypeInfo);
    }
    pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
             World_WorldEvents_TypeInfo->static_fields->PlayerSpawned;
    listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    if (pHVar2 == (Helpers_Events_EventBinder_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    Helpers_Events_EventBinder__Bind<int>
              (pHVar2,pHVar3,listener,true,1000,
               _Method_Helpers_Events_EventBinder_Bind<PlayerCharacter>__);
    return;
  }
  pWVar15 = this->_associatedStats;
  if (pWVar15 != (World_Stats_EStat_array *)0x0) {
    pWVar7 = (World_UI_CharacterScreen_PlayerStatInfoUI_array *)
             func_0x00018044ee90(World_UI_CharacterScreen_PlayerStatInfoUI___TypeInfo,
                                 (int)pWVar15->max_length);
    this->_playerStats = pWVar7;
    func_0x00018044ee10(&this->_playerStats);
    pUVar8 = this->_statHolderParent;
    if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
      iVar6 = UnityEngine_Transform__get_childCount(pUVar8);
      pWVar15 = this->_associatedStats;
      if (pWVar15 != (World_Stats_EStat_array *)0x0) {
        index = 0;
        while( true ) {
          if ((int)pWVar15->max_length <= (int)index) {
            return;
          }
          pWVar15 = this->_associatedStats;
          if (pWVar15 == (World_Stats_EStat_array *)0x0) break;
          if ((uint)pWVar15->max_length <= index) {
code_r0x0001805edb45:
            /*IndexOutOfRange*/ THROW();
            return;
          }
          iVar1 = pWVar15->m_Items[(int)index];
          if (iVar1 == 0) {
            arg0 = System_Object__GetType((Il2CppObject *)__this);
            arg1 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38);
            pUVar13 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)__this);
            FUN_1800020b0(pUVar13);
            arg2 = (Il2CppObject *)func_0x00018347d990(pUVar13,0);
            pSVar14 = (System_String_o *)
                      func_0x00018044faf0(&Str___0___Found_EStatType_Invalid_at_position__1__in__2_)
            ;
            pSVar14 = System_String__Format
                                (pSVar14,(Il2CppObject *)arg0,arg1,arg2);
            uVar12 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
            __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar12);
            System_NotSupportedException___ctor(__this_00,pSVar14);
            uVar12 = func_0x00018044faf0(&Method_World_UI_CharacterScreen_StatSectionDrawerUI_Init__
                                        );
            FUN_18044fd80(__this_00,uVar12);
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
          if ((int)index < iVar6) {
            pUVar8 = this->_statHolderParent;
            if ((pUVar8 == (UnityEngine_Transform_o *)0x0) ||
               (pUVar8 = UnityEngine_Transform__GetChild(pUVar8,index),
               pUVar8 == (UnityEngine_Transform_o *)0x0)) break;
            pWVar9 = (World_UI_CharacterScreen_PlayerStatInfoUI_o *)
                     UnityEngine_Component__GetComponent<object>
                               ((UnityEngine_Component_o *)pUVar8,
                                _Method_UnityEngine_Component_GetComponent<PlayerStatInfoUI>__);
          }
          else {
            pWVar9 = this->_prefab;
            pUVar8 = this->_statHolderParent;
            pWVar9 = (World_UI_CharacterScreen_PlayerStatInfoUI_o *)
                     UnityEngine_Object__Instantiate<object>
                               ((Il2CppObject *)pWVar9,pUVar8,
                                _Method_UnityEngine_Object_Instantiate<PlayerStatInfoUI>__);
          }
          if (pWVar9 == (World_UI_CharacterScreen_PlayerStatInfoUI_o *)0x0) break;
          (pWVar9->fields)._stat = iVar1;
          World_UI_CharacterScreen_PlayerStatInfoUI__RefreshAssociatedStat(pWVar9)
          ;
          pWVar7 = this->_playerStats;
          if (pWVar7 == (World_UI_CharacterScreen_PlayerStatInfoUI_array *)0x0) break;
          lVar10 = func_0x00018044ee30(pWVar9,(((pWVar7->obj).klass)->_1).element_class);
          if (lVar10 == 0) {
            uVar12 = func_0x00018044f6f0();
            FUN_18044fd80(uVar12,0);
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
          if ((uint)pWVar7->max_length <= index) goto code_r0x0001805edb45;
          pWVar7->m_Items[(int)index] = pWVar9;
          func_0x00018044ee10(pWVar7->m_Items + (int)index,pWVar9);
          pHVar2 = this->_eventBinder;
          pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar9->fields).OnHoverStartedEvent;
          pSVar11 = (System_Action_T0__T1__T2__T3__o *)
                    func_0x00018044fd60(System_Action<PlayerStatInfoUI__PointerEventData>_TypeInfo);
          System_Action<object__long>___ctor();
          if (pHVar2 == (Helpers_Events_EventBinder_o *)0x0) break;
          Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                    (pHVar2,pHVar3,pSVar11,false,1000,
                     _Method_Helpers_Events_EventBinder_Bind<PlayerStatInfoUI__PointerEventData>__);
          pHVar2 = this->_eventBinder;
          pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar9->fields).OnHoverEndedEvent;
          pSVar11 = (System_Action_T0__T1__T2__T3__o *)
                    func_0x00018044fd60(System_Action<PlayerStatInfoUI__PointerEventData>_TypeInfo);
          System_Action<object__long>___ctor();
          if (pHVar2 == (Helpers_Events_EventBinder_o *)0x0) break;
          Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                    (pHVar2,pHVar3,pSVar11,false,1000,
                     _Method_Helpers_Events_EventBinder_Bind<PlayerStatInfoUI__PointerEventData>__);
          pWVar15 = this->_associatedStats;
          index = index + 1;
          if (pWVar15 == (World_Stats_EStat_array *)0x0) break;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5ed7b0


void World_UI_CharacterScreen_StatSectionDrawerUI__Init
               (World_UI_CharacterScreen_StatSectionDrawerUI_o *__this,MethodInfo *method)

{
  int iVar1;
  Helpers_Events_EventBinder_o *pHVar2;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar3;
  code *pcVar4;
  int32_t iVar5;
  World_UI_CharacterScreen_PlayerStatInfoUI_array *pWVar6;
  UnityEngine_Transform_o *pUVar7;
  World_UI_CharacterScreen_PlayerStatInfoUI_o *pWVar8;
  longlong lVar9;
  System_Action_T0__T1__T2__T3__o *pSVar10;
  undefined8 uVar11;
  System_Type_o *arg0;
  Il2CppObject *arg1;
  UnityEngine_GameObject_o *pUVar12;
  Il2CppObject *arg2;
  System_String_o *pSVar13;
  System_NotSupportedException_o *__this_00;
  World_Stats_EStat_array *pWVar14;
  uint index;
  
  pWVar14 = this->_associatedStats;
  if (pWVar14 != (World_Stats_EStat_array *)0x0) {
    pWVar6 = (World_UI_CharacterScreen_PlayerStatInfoUI_array *)
             func_0x00018044ee90(World_UI_CharacterScreen_PlayerStatInfoUI___TypeInfo,
                                 (int)pWVar14->max_length);
    this->_playerStats = pWVar6;
    func_0x00018044ee10(&this->_playerStats);
    pUVar7 = this->_statHolderParent;
    if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
      iVar5 = UnityEngine_Transform__get_childCount(pUVar7);
      pWVar14 = this->_associatedStats;
      if (pWVar14 != (World_Stats_EStat_array *)0x0) {
        index = 0;
        while( true ) {
          if ((int)pWVar14->max_length <= (int)index) {
            return;
          }
          pWVar14 = this->_associatedStats;
          if (pWVar14 == (World_Stats_EStat_array *)0x0) break;
          if ((uint)pWVar14->max_length <= index) {
code_r0x0001805edb45:
            /*IndexOutOfRange*/ THROW();
            return;
          }
          iVar1 = pWVar14->m_Items[(int)index];
          if (iVar1 == 0) {
            arg0 = System_Object__GetType((Il2CppObject *)__this);
            arg1 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38);
            pUVar12 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)__this);
            FUN_1800020b0(pUVar12);
            arg2 = (Il2CppObject *)func_0x00018347d990(pUVar12,0);
            pSVar13 = (System_String_o *)
                      func_0x00018044faf0(&Str___0___Found_EStatType_Invalid_at_position__1__in__2_)
            ;
            pSVar13 = System_String__Format
                                (pSVar13,(Il2CppObject *)arg0,arg1,arg2);
            uVar11 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
            __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar11);
            System_NotSupportedException___ctor(__this_00,pSVar13);
            uVar11 = func_0x00018044faf0(&Method_World_UI_CharacterScreen_StatSectionDrawerUI_Init__
                                        );
            FUN_18044fd80(__this_00,uVar11);
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
          if ((int)index < iVar5) {
            pUVar7 = this->_statHolderParent;
            if ((pUVar7 == (UnityEngine_Transform_o *)0x0) ||
               (pUVar7 = UnityEngine_Transform__GetChild(pUVar7,index),
               pUVar7 == (UnityEngine_Transform_o *)0x0)) break;
            pWVar8 = (World_UI_CharacterScreen_PlayerStatInfoUI_o *)
                     UnityEngine_Component__GetComponent<object>
                               ((UnityEngine_Component_o *)pUVar7,
                                _Method_UnityEngine_Component_GetComponent<PlayerStatInfoUI>__);
          }
          else {
            pWVar8 = this->_prefab;
            pUVar7 = this->_statHolderParent;
            pWVar8 = (World_UI_CharacterScreen_PlayerStatInfoUI_o *)
                     UnityEngine_Object__Instantiate<object>
                               ((Il2CppObject *)pWVar8,pUVar7,
                                _Method_UnityEngine_Object_Instantiate<PlayerStatInfoUI>__);
          }
          if (pWVar8 == (World_UI_CharacterScreen_PlayerStatInfoUI_o *)0x0) break;
          (pWVar8->fields)._stat = iVar1;
          World_UI_CharacterScreen_PlayerStatInfoUI__RefreshAssociatedStat(pWVar8)
          ;
          pWVar6 = this->_playerStats;
          if (pWVar6 == (World_UI_CharacterScreen_PlayerStatInfoUI_array *)0x0) break;
          lVar9 = func_0x00018044ee30(pWVar8,(((pWVar6->obj).klass)->_1).element_class);
          if (lVar9 == 0) {
            uVar11 = func_0x00018044f6f0();
            FUN_18044fd80(uVar11,0);
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
          if ((uint)pWVar6->max_length <= index) goto code_r0x0001805edb45;
          pWVar6->m_Items[(int)index] = pWVar8;
          func_0x00018044ee10(pWVar6->m_Items + (int)index,pWVar8);
          pHVar2 = this->_eventBinder;
          pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar8->fields).OnHoverStartedEvent;
          pSVar10 = (System_Action_T0__T1__T2__T3__o *)
                    func_0x00018044fd60(System_Action<PlayerStatInfoUI__PointerEventData>_TypeInfo);
          System_Action<object__long>___ctor();
          if (pHVar2 == (Helpers_Events_EventBinder_o *)0x0) break;
          Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                    (pHVar2,pHVar3,pSVar10,false,1000,
                     _Method_Helpers_Events_EventBinder_Bind<PlayerStatInfoUI__PointerEventData>__);
          pHVar2 = this->_eventBinder;
          pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar8->fields).OnHoverEndedEvent;
          pSVar10 = (System_Action_T0__T1__T2__T3__o *)
                    func_0x00018044fd60(System_Action<PlayerStatInfoUI__PointerEventData>_TypeInfo);
          System_Action<object__long>___ctor();
          if (pHVar2 == (Helpers_Events_EventBinder_o *)0x0) break;
          Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                    (pHVar2,pHVar3,pSVar10,false,1000,
                     _Method_Helpers_Events_EventBinder_Bind<PlayerStatInfoUI__PointerEventData>__);
          pWVar14 = this->_associatedStats;
          index = index + 1;
          if (pWVar14 == (World_Stats_EStat_array *)0x0) break;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5edb50


void World_UI_CharacterScreen_StatSectionDrawerUI__OnDestroy
               (World_UI_CharacterScreen_StatSectionDrawerUI_o *__this,MethodInfo *method)

{
  World_UI_GenericTooltip_o *pWVar1;
  Helpers_Events_EventBinder_o *__this_00;
  code *pcVar2;
  bool bVar3;
  World_UI_GenericTooltip_array *pWVar4;
  World_UI_TooltipManager_o *__this_01;
  uint uVar5;
  World_UI_GenericTooltip_o *pWStackX_8;
  
  __this_00 = this->_eventBinder;
  if (__this_00 == (Helpers_Events_EventBinder_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  Helpers_Events_EventBinder__UnBind(__this_00);
  uVar5 = 0;
  pWVar1 = this->_tooltip;
  pWStackX_8 = (World_UI_GenericTooltip_o *)0x0;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pWVar1 = this->_tooltip;
    if (pWVar1 == (World_UI_GenericTooltip_o *)0x0) goto LAB_1805ed7a3;
    (*(pWVar1->klass->vtable)._12_Hide.methodPtr)();
  }
  if (this->_additionalRentableTooltips == (World_UI_GenericTooltip_array *)0x0) {
    return;
  }
  pWVar4 = this->_additionalRentableTooltips;
  do {
    if ((int)pWVar4->max_length <= (int)uVar5) {
      return;
    }
    pWVar4 = this->_additionalRentableTooltips;
    if (pWVar4 == (World_UI_GenericTooltip_array *)0x0) break;
    if ((uint)pWVar4->max_length <= uVar5) {
LAB_1805ed7a9:
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pWVar1 = pWVar4->m_Items[(int)uVar5];
    pWStackX_8 = pWVar1;
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar3) {
      if (pWStackX_8 == (World_UI_GenericTooltip_o *)0x0) break;
      (*(pWStackX_8->klass->vtable)._12_Hide.methodPtr)
                (pWStackX_8,(pWStackX_8->klass->vtable)._12_Hide.method);
      __this_01 = (World_UI_TooltipManager_o *)
                  Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TooltipManager>_get_Instance__);
      if (__this_01 == (World_UI_TooltipManager_o *)0x0) break;
      World_UI_TooltipManager__ReturnTooltip<object>
                (__this_01,(Il2CppObject **)&pWStackX_8,
                 _Method_World_UI_TooltipManager_ReturnTooltip<GenericTooltip>__);
      pWVar4 = this->_additionalRentableTooltips;
      if (pWVar4 == (World_UI_GenericTooltip_array *)0x0) break;
      if ((uint)pWVar4->max_length <= uVar5) goto LAB_1805ed7a9;
      pWVar4->m_Items[(int)uVar5] = (World_UI_GenericTooltip_o *)0x0;
      func_0x00018044ee10(pWVar4->m_Items + (int)uVar5);
    }
    pWVar4 = this->_additionalRentableTooltips;
    uVar5 = uVar5 + 1;
  } while (pWVar4 != (World_UI_GenericTooltip_array *)0x0);
LAB_1805ed7a3:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5edb80


void World_UI_CharacterScreen_StatSectionDrawerUI__OnEnable
               (World_UI_CharacterScreen_StatSectionDrawerUI_o *__this,
               World_UI_CharacterScreen_PlayerStatInfoUI_o *statInfoUI,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  World_UI_GenericTooltip_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  World_UI_GenericTooltip_array *pWVar4;
  World_UI_TooltipManager_o *__this_00;
  uint uVar5;
  World_UI_GenericTooltip_o *pWStackX_8;
  
  uVar5 = 0;
  pWVar1 = this->_tooltip;
  pWStackX_8 = (World_UI_GenericTooltip_o *)0x0;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pWVar1 = this->_tooltip;
    if (pWVar1 == (World_UI_GenericTooltip_o *)0x0) goto LAB_1805ed7a3;
    (*(pWVar1->klass->vtable)._12_Hide.methodPtr)();
  }
  if (this->_additionalRentableTooltips == (World_UI_GenericTooltip_array *)0x0) {
    return;
  }
  pWVar4 = this->_additionalRentableTooltips;
  do {
    if ((int)pWVar4->max_length <= (int)uVar5) {
      return;
    }
    pWVar4 = this->_additionalRentableTooltips;
    if (pWVar4 == (World_UI_GenericTooltip_array *)0x0) break;
    if ((uint)pWVar4->max_length <= uVar5) {
LAB_1805ed7a9:
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pWVar1 = pWVar4->m_Items[(int)uVar5];
    pWStackX_8 = pWVar1;
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar3) {
      if (pWStackX_8 == (World_UI_GenericTooltip_o *)0x0) break;
      (*(pWStackX_8->klass->vtable)._12_Hide.methodPtr)
                (pWStackX_8,(pWStackX_8->klass->vtable)._12_Hide.method);
      __this_00 = (World_UI_TooltipManager_o *)
                  Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TooltipManager>_get_Instance__);
      if (__this_00 == (World_UI_TooltipManager_o *)0x0) break;
      World_UI_TooltipManager__ReturnTooltip<object>
                (__this_00,(Il2CppObject **)&pWStackX_8,
                 _Method_World_UI_TooltipManager_ReturnTooltip<GenericTooltip>__);
      pWVar4 = this->_additionalRentableTooltips;
      if (pWVar4 == (World_UI_GenericTooltip_array *)0x0) break;
      if ((uint)pWVar4->max_length <= uVar5) goto LAB_1805ed7a9;
      pWVar4->m_Items[(int)uVar5] = (World_UI_GenericTooltip_o *)0x0;
      func_0x00018044ee10(pWVar4->m_Items + (int)uVar5);
    }
    pWVar4 = this->_additionalRentableTooltips;
    uVar5 = uVar5 + 1;
  } while (pWVar4 != (World_UI_GenericTooltip_array *)0x0);
LAB_1805ed7a3:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5edb90


void World_UI_CharacterScreen_StatSectionDrawerUI__OnStatHoverStarted
               (World_UI_CharacterScreen_StatSectionDrawerUI_o *__this,
               World_UI_CharacterScreen_PlayerStatInfoUI_o *statInfoUI,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  int iVar1;
  World_UI_GenericTooltip_o *pWVar2;
  TriggerWhenReadyEvent_GenericTooltip__o *__this_00;
  code *pcVar3;
  bool bVar4;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_01;
  General_StatNameMappings_o *pGVar5;
  UnityEngine_RectTransform_o *target;
  World_UI_TooltipManager_o *__this_02;
  System_Action_o *callback;
  System_String_o *pSStack_18;
  UnityEngine_Localization_LocalizedString_o *pUStack_10;
  
  if (cRam0000000184bddd30 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TooltipManager>_get_Instance__);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
    il2cpp_init_metadata(&General_StatNameMappings_TypeInfo);
    il2cpp_init_metadata(&Method_TriggerWhenReadyEvent<GenericTooltip>_TriggerWhenReady__);
    il2cpp_init_metadata(&
                  Method_World_UI_CharacterScreen_StatSectionDrawerUI_<>c__DisplayClass15_0_<OnStatHoverStarted>b__0__
                 );
    il2cpp_init_metadata(&World_UI_CharacterScreen_StatSectionDrawerUI_<>c__DisplayClass15_0_TypeInfo);
    cRam0000000184bddd30 = '\x01';
  }
  pUStack_10 = (UnityEngine_Localization_LocalizedString_o *)0x0;
  pSStack_18 = (System_String_o *)0x0;
  __this_01 = (System_Configuration_ConfigurationCollectionAttribute_o *)
              func_0x00018044fd60(
                                 World_UI_CharacterScreen_StatSectionDrawerUI_<>c__DisplayClass15_0_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this_01,(System_Type_o *)0x0,(MethodInfo *)eventData);
  if (__this_01 != (System_Configuration_ConfigurationCollectionAttribute_o *)0x0) {
    __this_01[1].klass = (System_Configuration_ConfigurationCollectionAttribute_c *)__this;
    func_0x00018044ee10(__this_01 + 1);
    if (statInfoUI != (World_UI_CharacterScreen_PlayerStatInfoUI_o *)0x0) {
      iVar1 = (statInfoUI->fields)._stat;
      *(int *)&__this_01[1].monitor = iVar1;
      if (iVar1 == 0) {
code_r0x0001805eddc7:
        World_UI_CharacterScreen_StatSectionDrawerUI__HideTooltip(__this);
        return;
      }
      pGVar5 = General_StatNameMappings__get_Instance();
      if (pGVar5 != (General_StatNameMappings_o *)0x0) {
        bVar4 = General_StatNameMappings__TryGetFriendlyDisplayName
                          (pGVar5,*(int32_t *)&__this_01[1].monitor,&pUStack_10);
        if (!bVar4) goto code_r0x0001805eddc7;
        pGVar5 = General_StatNameMappings__get_Instance();
        if (pGVar5 != (General_StatNameMappings_o *)0x0) {
          bVar4 = General_StatNameMappings__TryGetDescription
                            (pGVar5,*(int32_t *)&__this_01[1].monitor,&pSStack_18)
          ;
          if (!bVar4) goto code_r0x0001805eddc7;
          target = (UnityEngine_RectTransform_o *)
                   UnityEngine_Component__GetComponent<object>
                             ((UnityEngine_Component_o *)statInfoUI,
                              _Method_UnityEngine_Component_GetComponent<RectTransform>__);
          __this_02 = (World_UI_TooltipManager_o *)
                      Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TooltipManager>_get_Instance__);
          if (__this_02 != (World_UI_TooltipManager_o *)0x0) {
            World_UI_TooltipManager__SetTooltipAtBestPosition
                      (__this_02,(World_UI_ATooltip_o *)this->_tooltip,target,
                       (statInfoUI->fields)._tooltipPosition,
                       (UnityEngine_Vector2_o)(statInfoUI->fields)._tooltipPadding.fields);
            pWVar2 = this->_tooltip;
            if (pWVar2 != (World_UI_GenericTooltip_o *)0x0) {
              World_UI_GenericTooltip__Show(pWVar2,pUStack_10,pSStack_18);
              if (*(int *)&__this_01[1].monitor != 0x2c7) {
                return;
              }
              pWVar2 = this->_tooltip;
              if (pWVar2 != (World_UI_GenericTooltip_o *)0x0) {
                __this_00 = (pWVar2->fields).TriggerWhenFinalisedPositioning;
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
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5edf10


void World_UI_CharacterScreen_StatSectionDrawerUI__TryShowNextTerrainAdaptationTooltip
               (World_UI_CharacterScreen_StatSectionDrawerUI_o *__this,int32_t tooltipIndexToUse,
               int32_t lastShownStat,MethodInfo *method)

{
  uint uVar1;
  World_UI_GenericTooltip_array *pWVar2;
  TriggerWhenReadyEvent_GenericTooltip__o *__this_00;
  code *pcVar3;
  bool bVar4;
  int number;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_01;
  World_Stats_PlayerStats_o *__this_02;
  MoreMountains_InventoryEngine_Inventory_o *__this_03;
  System_String_o *pSVar5;
  UnityEngine_Localization_LocalizedString_o *titleLocKey;
  UnityEngine_Localization_LocalizedString_o *__this_04;
  System_String_o *newValue;
  World_UI_TooltipManager_o *pWVar6;
  UnityEngine_Transform_o *pUVar7;
  World_UI_GenericTooltip_o *pWVar8;
  longlong lVar9;
  UnityEngine_RectTransform_o *target;
  System_Action_o *callback;
  undefined8 uVar10;
  World_UI_GenericTooltip_o *__this_05;
  Il2CppObject *arg0;
  undefined4 in_register_00000084;
  MethodInfo *method_00;
  float extraout_XMM0_Da;
  
  method_00 = (MethodInfo *)CONCAT44(in_register_00000084,lastShownStat);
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
    __this_01[1].klass = (System_Configuration_ConfigurationCollectionAttribute_c *)__this;
    func_0x00018044ee10(__this_01 + 1,__this);
    *(int32_t *)&__this_01[1].monitor = tooltipIndexToUse;
    if (lastShownStat == 0x2c7) {
      *(undefined4 *)((longlong)&__this_01[1].monitor + 4) = 0x2ca;
      arg0 = _Str_SAND;
    }
    else {
      if (lastShownStat == 0x2c8) {
        return;
      }
      if (lastShownStat == 0x2c9) {
        return;
      }
      if (lastShownStat == 0x2ca) {
        *(undefined4 *)((longlong)&__this_01[1].monitor + 4) = 0x2cb;
        arg0 = _Str_SNOW;
      }
      else {
        if (lastShownStat != 0x2cb) {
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
    number = FUN_1805db360(extraout_XMM0_Da * 100.0);
    if (0 < number) break;
    lastShownStat = *(int *)((longlong)&__this_01[1].monitor + 4);
    tooltipIndexToUse = *(int32_t *)&__this_01[1].monitor;
  }
  pSVar5 = System_String__Format(_Str_TOOLTIP_TERRAIN_ADAPTATION__0__TITLE,arg0);
  titleLocKey = ODD_Localization_Localization__GetLocKey(0x17,pSVar5);
  pSVar5 = System_String__Format
                     (_Str_TOOLTIP_TERRAIN_ADAPTATION__0__DESCRIPTION,arg0);
  __this_04 = ODD_Localization_Localization__GetLocKey(0x17,pSVar5);
  if (__this_04 != (UnityEngine_Localization_LocalizedString_o *)0x0) {
    pSVar5 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                       (__this_04);
    newValue = StringExtensions__ToStringFast(number);
    if (pSVar5 != (System_String_o *)0x0) {
      pSVar5 = System_String__Replace(pSVar5,_Str__Amount_,newValue);
      pWVar2 = this->_additionalRentableTooltips;
      if (pWVar2 != (World_UI_GenericTooltip_array *)0x0) {
        if ((uint)pWVar2->max_length <= *(uint *)&__this_01[1].monitor) {
code_r0x0001805ee3a5:
          /*IndexOutOfRange*/ THROW();
          return;
        }
        pWVar8 = pWVar2->m_Items[(int)*(uint *)&__this_01[1].monitor];
        bVar4 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)pWVar8,(UnityEngine_Object_o *)0x0);
        if (bVar4) {
          pWVar6 = (World_UI_TooltipManager_o *)
                   Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TooltipManager>_get_Instance__);
          pWVar8 = this->_tooltip;
          if (((pWVar8 == (World_UI_GenericTooltip_o *)0x0) ||
              (pUVar7 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)pWVar8),
              pUVar7 == (UnityEngine_Transform_o *)0x0)) ||
             (pUVar7 = UnityEngine_Transform__get_parent(pUVar7),
             pWVar6 == (World_UI_TooltipManager_o *)0x0)) goto code_r0x0001805ee38f;
          pWVar8 = World_UI_TooltipManager__RentGenericTooltip(pWVar6,pUVar7);
          pWVar2 = this->_additionalRentableTooltips;
          if (pWVar2 == (World_UI_GenericTooltip_array *)0x0) goto code_r0x0001805ee38f;
          uVar1 = *(uint *)&__this_01[1].monitor;
          if ((pWVar8 != (World_UI_GenericTooltip_o *)0x0) &&
             (lVar9 = func_0x00018044ee30(pWVar8,(((pWVar2->obj).klass)->_1).element_class),
             lVar9 == 0)) {
            uVar10 = func_0x00018044f6f0();
            FUN_18044fd80(uVar10,0);
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
          if ((uint)pWVar2->max_length <= uVar1) goto code_r0x0001805ee3a5;
          pWVar2->m_Items[(int)uVar1] = pWVar8;
          func_0x00018044ee10(pWVar2->m_Items + (int)uVar1,pWVar8);
        }
        if (*(int *)&__this_01[1].monitor == 0) {
          __this_05 = this->_tooltip;
        }
        else {
          pWVar2 = this->_additionalRentableTooltips;
          if (pWVar2 == (World_UI_GenericTooltip_array *)0x0) goto code_r0x0001805ee38f;
          if ((uint)pWVar2->max_length <= *(int *)&__this_01[1].monitor - 1U)
          goto code_r0x0001805ee3a5;
          __this_05 = pWVar2->m_Items[(longlong)*(int *)&__this_01[1].monitor + -1];
        }
        if (__this_05 != (World_UI_GenericTooltip_o *)0x0) {
          target = (UnityEngine_RectTransform_o *)
                   UnityEngine_Component__GetComponent<object>
                             ((UnityEngine_Component_o *)__this_05,
                              _Method_UnityEngine_Component_GetComponent<RectTransform>__);
          pWVar6 = (World_UI_TooltipManager_o *)Singleton_get_Instance();
          if ((pWVar6 != (World_UI_TooltipManager_o *)0x0) &&
             (World_UI_TooltipManager__SetTooltipAtBestPosition
                        (pWVar6,(World_UI_ATooltip_o *)pWVar8,target,0,(UnityEngine_Vector2_o)0x0), pWVar8 != (World_UI_GenericTooltip_o *)0x0)) {
            World_UI_GenericTooltip__Show(pWVar8,titleLocKey,pSVar5);
            __this_00 = (pWVar8->fields).TriggerWhenFinalisedPositioning;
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


// RVA 0x5ed610


void World_UI_CharacterScreen_StatSectionDrawerUI__HideTooltip
               (World_UI_CharacterScreen_StatSectionDrawerUI_o *__this,MethodInfo *method)

{
  World_UI_GenericTooltip_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  World_UI_GenericTooltip_array *pWVar4;
  World_UI_TooltipManager_o *__this_00;
  uint uVar5;
  World_UI_GenericTooltip_o *pWStackX_8;
  
  uVar5 = 0;
  pWVar1 = this->_tooltip;
  pWStackX_8 = (World_UI_GenericTooltip_o *)0x0;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pWVar1 = this->_tooltip;
    if (pWVar1 == (World_UI_GenericTooltip_o *)0x0) goto LAB_1805ed7a3;
    (*(pWVar1->klass->vtable)._12_Hide.methodPtr)();
  }
  if (this->_additionalRentableTooltips == (World_UI_GenericTooltip_array *)0x0) {
    return;
  }
  pWVar4 = this->_additionalRentableTooltips;
  do {
    if ((int)pWVar4->max_length <= (int)uVar5) {
      return;
    }
    pWVar4 = this->_additionalRentableTooltips;
    if (pWVar4 == (World_UI_GenericTooltip_array *)0x0) break;
    if ((uint)pWVar4->max_length <= uVar5) {
LAB_1805ed7a9:
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pWVar1 = pWVar4->m_Items[(int)uVar5];
    pWStackX_8 = pWVar1;
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar3) {
      if (pWStackX_8 == (World_UI_GenericTooltip_o *)0x0) break;
      (*(pWStackX_8->klass->vtable)._12_Hide.methodPtr)
                (pWStackX_8,(pWStackX_8->klass->vtable)._12_Hide.method);
      __this_00 = (World_UI_TooltipManager_o *)
                  Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TooltipManager>_get_Instance__);
      if (__this_00 == (World_UI_TooltipManager_o *)0x0) break;
      World_UI_TooltipManager__ReturnTooltip<object>
                (__this_00,(Il2CppObject **)&pWStackX_8,
                 _Method_World_UI_TooltipManager_ReturnTooltip<GenericTooltip>__);
      pWVar4 = this->_additionalRentableTooltips;
      if (pWVar4 == (World_UI_GenericTooltip_array *)0x0) break;
      if ((uint)pWVar4->max_length <= uVar5) goto LAB_1805ed7a9;
      pWVar4->m_Items[(int)uVar5] = (World_UI_GenericTooltip_o *)0x0;
      func_0x00018044ee10(pWVar4->m_Items + (int)uVar5);
    }
    pWVar4 = this->_additionalRentableTooltips;
    uVar5 = uVar5 + 1;
  } while (pWVar4 != (World_UI_GenericTooltip_array *)0x0);
LAB_1805ed7a3:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5ee3b0


void World_UI_CharacterScreen_StatSectionDrawerUI___ctor
               (World_UI_CharacterScreen_StatSectionDrawerUI_o *__this,MethodInfo *method)

{
  World_UI_GenericTooltip_array *pWVar1;
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  pWVar1 = (World_UI_GenericTooltip_array *)
           func_0x00018044ee90(World_UI_GenericTooltip___TypeInfo,3);
  this->_additionalRentableTooltips = pWVar1;
  func_0x00018044ee10(&this->_additionalRentableTooltips);
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  return;
}


