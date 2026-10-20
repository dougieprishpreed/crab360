// RVA 0x5dc990


void World_UI_Codex_Achievements_AchievementsBoxUI__Awake
               (World_UI_Codex_Achievements_AchievementsBoxUI_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  int iVar3;
  longlong *plVar4;
  System_Collections_Generic_List_EAchievement__o *pSVar5;
  Unlockables_Achievements_EAchievement_array *pUVar6;
  code *pcVar7;
  longlong lVar8;
  uint uVar9;
  
  lVar8 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  plVar4 = (longlong *)**(longlong **)(lVar8 + 0xb8);
  if (plVar4 == (longlong *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pSVar5 = this->_achievements;
  iVar2 = this->_subsection;
  if (pSVar5 != (System_Collections_Generic_List_EAchievement__o *)0x0) {
    piVar1 = &(pSVar5->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar5->fields)._size = 0;
    if (*(int *)&(Unlockables_Achievements_EAchievementExt_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(Unlockables_Achievements_EAchievementExt_TypeInfo);
    }
    pUVar6 = Unlockables_Achievements_EAchievementExt_TypeInfo->static_fields->AllAchievements;
    if (pUVar6 != (Unlockables_Achievements_EAchievement_array *)0x0) {
      uVar9 = 0;
      do {
        if ((int)pUVar6->max_length <= (int)uVar9) {
          return;
        }
        if ((uint)pUVar6->max_length <= uVar9) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        iVar3 = pUVar6->m_Items[(int)uVar9];
        if (iVar3 != 0) {
          lVar8 = (**(code **)(*plVar4 + 0x1d8))(plVar4,iVar3,*(undefined8 *)(*plVar4 + 0x1e0));
          if (lVar8 == 0) break;
          if (iVar2 == *(int *)(lVar8 + 0x40)) {
            FUN_1800044a0(pSVar5,iVar3,_Method_System_Collections_Generic_List<EAchievement>_Add__);
          }
        }
        uVar9 = uVar9 + 1;
      } while( true );
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5dca20


void World_UI_Codex_Achievements_AchievementsBoxUI__OnEnable
               (World_UI_Codex_Achievements_AchievementsBoxUI_o *__this,MethodInfo *method)

{
  byte bVar1;
  int iVar2;
  UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_c *pUVar3;
  System_Collections_Generic_List_EAchievement__o *pSVar4;
  longlong *plVar5;
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *__this_00;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar6;
  UnityEngine_Localization_LocalizedString_o *__this_01;
  void *pvVar7;
  code *pcVar8;
  System_String_o *name;
  longlong lVar9;
  char cVar10;
  bool bVar11;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o SVar12;
  UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_o *pUVar13;
  System_Type_o *variableType;
  longlong lVar14;
  Il2CppObject *obj;
  int32_t value;
  int index;
  undefined8 unaff_RDI;
  
  lVar14 = *(longlong *)
            (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
    lVar14 = FUN_18044d630(lVar14);
  }
  lVar14 = *(longlong *)(*(longlong *)(lVar14 + 0xc0) + 0x10);
  if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
    lVar14 = FUN_18044d630(lVar14);
  }
  pSVar4 = this->_achievements;
  if (pSVar4 != (System_Collections_Generic_List_EAchievement__o *)0x0) {
    iVar2 = (pSVar4->fields)._size;
    value = 0;
    if (0 < iVar2) {
      index = 0;
      plVar5 = (longlong *)**(longlong **)(lVar14 + 0xb8);
      do {
        __this_00 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                    this->_achievements;
        if (__this_00 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
        goto code_r0x0001805dcb94;
        SVar12 = System_Collections_Generic_List<Color32>__get_Item
                           (__this_00,index,
                            _Method_System_Collections_Generic_List<EAchievement>_get_Item__);
        if (plVar5 == (longlong *)0x0) goto code_r0x0001805dcb94;
        cVar10 = (**(code **)(*plVar5 + 0x1e8))
                           (plVar5,SVar12.fields,*(undefined8 *)(*plVar5 + 0x1f0));
        value = (value + 1) - (uint)(cVar10 == '\0');
        index = index + 1;
      } while (index < iVar2);
    }
    pUVar6 = this->_titleLocHandler;
    if (pUVar6 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
      LocalizedStringExt__SetVariable
                ((pUVar6->fields).m_StringReference,_Str_NumUnlocked,value);
      name = _Str_NumAvailable;
      pUVar6 = this->_titleLocHandler;
      if (pUVar6 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
        __this_01 = (pUVar6->fields).m_StringReference;
        if (DAT_184bddb5d == '\0') {
          il2cpp_init_metadata(&
                        UnityEngine_Localization_SmartFormat_PersistentVariables_IntVariable_TypeInfo
                       );
          il2cpp_init_metadata(&
                        Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<int>_set_Value__
                       );
          DAT_184bddb5d = '\x01';
        }
        if (__this_01 != (UnityEngine_Localization_LocalizedString_o *)0x0) {
          pUVar13 = UnityEngine_Localization_LocalizedString__get_Item
                              (__this_01,name);
          lVar9 = _DAT_184bf8b38;
          lVar14 = 
          _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<int>_set_Value__
          ;
          if (pUVar13 != (UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_o *)0x0
             ) {
            pUVar3 = pUVar13->klass;
            bVar1 = (UnityEngine_Localization_SmartFormat_PersistentVariables_IntVariable_TypeInfo->
                    _2).naturalAligment;
            if ((bVar1 <= (pUVar3->_2).naturalAligment) &&
               ((pUVar3->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
                (Il2CppClass *)
                UnityEngine_Localization_SmartFormat_PersistentVariables_IntVariable_TypeInfo)) {
              obj = (Il2CppObject *)
                    func_0x00018044ede0(*(undefined8 *)
                                         (*(longlong *)
                                           (*(longlong *)
                                             (
                                             _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<int>_set_Value__
                                             + 0x20) + 0xc0) + 8),&stack0x00000010,
                                        _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<int>_set_Value__
                                        ,pUVar3,unaff_RDI);
              bVar11 = System_Int32__Equals
                                 ((int)pUVar13 + 0x10,obj,
                                  *(MethodInfo **)
                                   (*(longlong *)(*(longlong *)(lVar14 + 0x20) + 0xc0) + 0x20));
              if (!bVar11) {
                pvVar7 = pUVar13[1].monitor;
                *(int *)&pUVar13[1].klass = iVar2;
                if (pvVar7 != (void *)0x0) {
                  (**(code **)((longlong)pvVar7 + 0x18))
                            (*(undefined8 *)((longlong)pvVar7 + 0x40),pUVar13,
                             *(undefined8 *)((longlong)pvVar7 + 0x28));
                }
              }
              return;
            }
          }
          func_0x0001800021b0(_DAT_184bf8bd0);
          variableType = System_Type__GetTypeFromHandle
                                   ((System_RuntimeTypeHandle_o)(lVar9 + 0x20));
          LocalizedStringExt__ThrowInvalidVariableError
                    (__this_01,name,variableType);
          pcVar8 = (code *)swi(3);
          (*pcVar8)();
          return;
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
code_r0x0001805dcb94:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5dcc40


void World_UI_Codex_Achievements_AchievementsBoxUI__SetSectionTitle
               (World_UI_Codex_Achievements_AchievementsBoxUI_o *__this,int32_t numUnlocked,
               int32_t numAvailable,MethodInfo *method)

{
  byte bVar1;
  UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_c *pUVar2;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar3;
  UnityEngine_Localization_LocalizedString_o *__this_00;
  void *pvVar4;
  code *pcVar5;
  System_String_o *name;
  longlong lVar6;
  longlong lVar7;
  bool bVar8;
  UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_o *pUVar9;
  System_Type_o *variableType;
  Il2CppObject *obj;
  undefined8 unaff_RDI;
  
  pUVar3 = this->_titleLocHandler;
  if (pUVar3 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
    LocalizedStringExt__SetVariable
              ((pUVar3->fields).m_StringReference,_Str_NumUnlocked,numUnlocked);
    name = _Str_NumAvailable;
    pUVar3 = this->_titleLocHandler;
    if (pUVar3 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
      __this_00 = (pUVar3->fields).m_StringReference;
      if (DAT_184bddb5d == '\0') {
        il2cpp_init_metadata(&UnityEngine_Localization_SmartFormat_PersistentVariables_IntVariable_TypeInfo
                     );
        il2cpp_init_metadata(&
                      Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<int>_set_Value__
                     );
        DAT_184bddb5d = '\x01';
      }
      if (__this_00 != (UnityEngine_Localization_LocalizedString_o *)0x0) {
        pUVar9 = UnityEngine_Localization_LocalizedString__get_Item
                           (__this_00,name);
        lVar7 = _DAT_184bf8b38;
        lVar6 = 
        _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<int>_set_Value__;
        if (pUVar9 != (UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_o *)0x0) {
          pUVar2 = pUVar9->klass;
          bVar1 = (UnityEngine_Localization_SmartFormat_PersistentVariables_IntVariable_TypeInfo->_2
                  ).naturalAligment;
          if ((bVar1 <= (pUVar2->_2).naturalAligment) &&
             ((pUVar2->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
              (Il2CppClass *)
              UnityEngine_Localization_SmartFormat_PersistentVariables_IntVariable_TypeInfo)) {
            obj = (Il2CppObject *)
                  func_0x00018044ede0(*(undefined8 *)
                                       (*(longlong *)
                                         (*(longlong *)
                                           (
                                           _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<int>_set_Value__
                                           + 0x20) + 0xc0) + 8),&stack0x00000010,
                                      _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<int>_set_Value__
                                      ,pUVar2,unaff_RDI);
            bVar8 = System_Int32__Equals
                              ((int)pUVar9 + 0x10,obj,
                               *(MethodInfo **)
                                (*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x20));
            if (!bVar8) {
              pvVar4 = pUVar9[1].monitor;
              *(int32_t *)&pUVar9[1].klass = numAvailable;
              if (pvVar4 != (void *)0x0) {
                (**(code **)((longlong)pvVar4 + 0x18))
                          (*(undefined8 *)((longlong)pvVar4 + 0x40),pUVar9,
                           *(undefined8 *)((longlong)pvVar4 + 0x28));
              }
            }
            return;
          }
        }
        func_0x0001800021b0(_DAT_184bf8bd0);
        variableType = System_Type__GetTypeFromHandle
                                 ((System_RuntimeTypeHandle_o)(lVar7 + 0x20));
        LocalizedStringExt__ThrowInvalidVariableError(__this_00,name,variableType)
        ;
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5dcba0


void World_UI_Codex_Achievements_AchievementsBoxUI__OnPointerClick
               (World_UI_Codex_Achievements_AchievementsBoxUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  Helpers_Events_Event_AchievementsBoxUI__o *__this_00;
  undefined8 uVar1;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  
  uVar1 = _Method_Helpers_Events_Event<AchievementsBoxUI>_Invoke__;
  __this_00 = this->OnClicked;
  if (__this_00 != (Helpers_Events_Event_AchievementsBoxUI__o *)0x0) {
    (__this_00->fields)._arg0 = __this;
    func_0x00018044ee10(&(__this_00->fields)._arg0,__this,uVar1,in_R9,unaff_RBX);
    Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_00);
    (__this_00->fields)._arg0 = (World_UI_Codex_Achievements_AchievementsBoxUI_o *)0x0;
    return;
  }
  return;
}


// RVA 0x5dcbf0


void World_UI_Codex_Achievements_AchievementsBoxUI__OnPointerEnter
               (World_UI_Codex_Achievements_AchievementsBoxUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  Helpers_Events_Event_AchievementsBoxUI__o *__this_00;
  undefined8 uVar1;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  
  uVar1 = _Method_Helpers_Events_Event<AchievementsBoxUI>_Invoke__;
  __this_00 = this->OnHoverStarted;
  if (__this_00 != (Helpers_Events_Event_AchievementsBoxUI__o *)0x0) {
    (__this_00->fields)._arg0 = __this;
    func_0x00018044ee10(&(__this_00->fields)._arg0,__this,uVar1,in_R9,unaff_RBX);
    Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_00);
    (__this_00->fields)._arg0 = (World_UI_Codex_Achievements_AchievementsBoxUI_o *)0x0;
    return;
  }
  return;
}


// RVA 0x5dcce0


void World_UI_Codex_Achievements_AchievementsBoxUI___ctor
               (World_UI_Codex_Achievements_AchievementsBoxUI_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_EAchievement__o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (System_Collections_Generic_List_EAchievement__o *)
              func_0x00018044fd60(System_Collections_Generic_List<EAchievement>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<EAchievement>__ctor__);
  this->_achievements = __this_00;
  func_0x00018044ee10(&this->_achievements,__this_00);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<AchievementsBoxUI>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<AchievementsBoxUI>__ctor__);
  this->OnClicked = (Helpers_Events_Event_AchievementsBoxUI__o *)pHVar1;
  func_0x00018044ee10(&this->OnClicked,pHVar1);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<AchievementsBoxUI>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<AchievementsBoxUI>__ctor__);
  this->OnHoverStarted = (Helpers_Events_Event_AchievementsBoxUI__o *)pHVar1;
  func_0x00018044ee10(&this->OnHoverStarted,pHVar1);
  return;
}


