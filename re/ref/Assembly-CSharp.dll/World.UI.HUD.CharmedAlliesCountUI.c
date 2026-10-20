// RVA 0x847620


void World_UI_HUD_CharmedAlliesCountUI__Awake
               (World_UI_HUD_CharmedAlliesCountUI_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  uint uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_Action__o *pSVar5;
  System_Action_array *pSVar6;
  TriggerWhenReadyEvent_o *pTVar7;
  code *pcVar8;
  uint uVar9;
  uint uVar10;
  System_Action_o *pSVar11;
  System_Action_o **ppSVar12;
  uint uVar13;
  undefined8 unaff_RDI;
  ulonglong uVar14;
  longlong lVar15;
  bool bVar16;
  
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  pTVar7 = World_WorldEvents_TypeInfo->static_fields->TriggerWhenPlayerExistsEvent;
  pSVar11 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pTVar7 == (TriggerWhenReadyEvent_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  lVar15 = _Method_System_Collections_Generic_List<Action>_Add__;
  if ((pTVar7->fields).super._IsReady_k__BackingField != false) {
    if (pSVar11 != (System_Action_o *)0x0) {
                                              (*(code *)(pSVar11->fields).super.super.invoke_impl)
                ((pSVar11->fields).super.super.method_code,(pSVar11->fields).super.super.method);
      return;
    }
code_r0x0001805cd2b7:
    /*NullRef*/ THROW();
    return;
  }
  pSVar5 = (pTVar7->fields)._callbacks;
  if (pSVar5 == (System_Collections_Generic_List_Action__o *)0x0) goto code_r0x0001805cd2b7;
  piVar1 = &(pSVar5->fields)._version;
  *piVar1 = *piVar1 + 1;
  pSVar6 = (pSVar5->fields)._items;
  if (pSVar6 == (System_Action_array *)0x0) goto code_r0x0001805cd2b7;
  uVar3 = (pSVar5->fields)._size;
  if (uVar3 < (uint)pSVar6->max_length) {
    (pSVar5->fields)._size = uVar3 + 1;
    if ((uint)pSVar6->max_length <= uVar3) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pSVar6->m_Items[(int)uVar3] = pSVar11;
    ppSVar12 = pSVar6->m_Items + (int)uVar3;
    goto SUB_18044ee10;
  }
  lVar15 = *(longlong *)(*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0x70);
  pSVar6 = (pSVar5->fields)._items;
  if (pSVar6 == (System_Action_array *)0x0) goto LAB_180e9f789;
  uVar3 = (pSVar5->fields)._size;
  uVar13 = uVar3 + 1;
  if ((int)pSVar6->max_length < (int)uVar13) {
    if (pSVar6->max_length == 0) {
      lVar15 = *(longlong *)(*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0x78);
      uVar9 = 4;
LAB_180e9f72f:
      uVar10 = uVar9;
    }
    else {
      uVar9 = (int)pSVar6->max_length * 2;
      uVar10 = 0x7fefffff;
      lVar15 = *(longlong *)(*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0x78);
      if (uVar9 < 0x7ff00000) goto LAB_180e9f72f;
    }
    if ((int)uVar13 <= (int)uVar10) {
      uVar13 = uVar10;
    }
    func_0x0001800324b0(pSVar5,uVar13,
                        *(undefined8 *)(*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0xf0),
                        lVar15,unaff_RDI);
  }
  pSVar6 = (pSVar5->fields)._items;
  (pSVar5->fields)._size = uVar3 + 1;
  if (pSVar6 == (System_Action_array *)0x0) {
LAB_180e9f789:
    /*NullRef*/ THROW();
    return;
  }
  if ((uint)pSVar6->max_length <= uVar3) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  pSVar6->m_Items[(int)uVar3] = pSVar11;
  ppSVar12 = pSVar6->m_Items + (int)uVar3;
SUB_18044ee10:
  if (_DAT_184bfa5b8 != 0) {
    uVar14 = (ulonglong)((uint)((ulonglong)ppSVar12 >> 0x12) & 0x7fff);
    do {
      uVar4 = *(ulonglong *)(uVar14 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar14 * 8 + 0x184c42760);
      LOCK();
      bVar16 = uVar4 == *puVar2;
      if (bVar16) {
        *puVar2 = uVar4 | 1L << ((uint)((ulonglong)ppSVar12 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar16);
  }
  return;
}


// RVA 0x8476e0


void World_UI_HUD_CharmedAlliesCountUI__PlayerSpawned
               (World_UI_HUD_CharmedAlliesCountUI_o *__this,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  Helpers_Events_EventBinder_o *pHVar2;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar3;
  World_Stats_StatValueTypes_HybridStatValue_o *pWVar4;
  Helpers_Events_Event_o *pHVar5;
  UnityEngine_Localization_LocalizedString_o *__this_00;
  TMPro_TextMeshProUGUI_o *__this_01;
  longlong lVar6;
  code *pcVar7;
  int iVar8;
  undefined4 uVar9;
  longlong *plVar10;
  System_Action_o *pSVar11;
  World_Stats_PlayerStats_o *pWVar12;
  System_String_o *pSVar13;
  Il2CppObject *arg0;
  Il2CppObject *arg1;
  UnityEngine_GameObject_o *obj;
  longlong *plVar14;
  MethodInfo *method_00;
  int aiStackX_18 [2];
  undefined4 auStackX_20 [2];
  
  pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) {
    plVar10 = (longlong *)
              (*(pWVar1->klass->vtable)._102_get_CharmController.methodPtr)
                        (pWVar1,(pWVar1->klass->vtable)._102_get_CharmController.method);
    if (plVar10 != (longlong *)0x0) {
      plVar14 = (longlong *)0x0;
      if ((World_Characters_PlayerCharmController_c *)*plVar10 ==
          World_Characters_PlayerCharmController_TypeInfo) {
        plVar14 = plVar10;
      }
      if (plVar14 == (longlong *)0x0) {
        FUN_18044ee50(plVar10);
        pcVar7 = (code *)swi(3);
        (*pcVar7)();
        return;
      }
      pHVar2 = this->_eventBinder;
      pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)plVar14[6];
      pSVar11 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__Bind<int>
                  (pHVar2,pHVar3,pSVar11,false,1000,
                   _Method_Helpers_Events_EventBinder_Bind<AIDetectionController>__);
        pHVar2 = this->_eventBinder;
        pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)plVar14[7];
        pSVar11 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
        if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
          Helpers_Events_EventBinder__Bind<int>
                    (pHVar2,pHVar3,pSVar11,false,1000,
                     _Method_Helpers_Events_EventBinder_Bind<AIDetectionController>__);
          pHVar2 = this->_eventBinder;
          pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)plVar14[0x14];
          pSVar11 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
          Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
          if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
            Helpers_Events_EventBinder__Bind<int>
                      (pHVar2,pHVar3,pSVar11,false,1000,
                       _Method_Helpers_Events_EventBinder_Bind<int>__);
            pHVar2 = this->_eventBinder;
            pWVar12 = World_Stats_PlayerStats__get_Instance();
            if ((pWVar12 != (World_Stats_PlayerStats_o *)0x0) &&
               (pWVar4 = (pWVar12->fields).Social,
               pWVar4 != (World_Stats_StatValueTypes_HybridStatValue_o *)0x0)) {
              pHVar5 = (pWVar4->fields).super.super.OnChanged;
              pSVar11 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
              Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
              if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
                Helpers_Events_EventBinder__Bind(pHVar2,pHVar5,pSVar11,false,1000)
                ;
                pHVar2 = this->_eventBinder;
                if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
                  func_0x00018044fe60(World_WorldEvents_TypeInfo);
                }
                pHVar5 = World_WorldEvents_TypeInfo->static_fields->EndlessStarted;
                pSVar11 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
                Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
                if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
                  Helpers_Events_EventBinder__Bind
                            (pHVar2,pHVar5,pSVar11,false,1000);
                  pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->
                           _Instance_k__BackingField;
                  if (pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) {
                    plVar10 = (longlong *)
                              (*(pWVar1->klass->vtable)._102_get_CharmController.methodPtr)
                                        (pWVar1,(pWVar1->klass->vtable)._102_get_CharmController.
                                                method);
                    if (plVar10 != (longlong *)0x0) {
                      plVar14 = (longlong *)0x0;
                      if ((World_Characters_PlayerCharmController_c *)*plVar10 ==
                          World_Characters_PlayerCharmController_TypeInfo) {
                        plVar14 = plVar10;
                      }
                      if (plVar14 == (longlong *)0x0) {
                        FUN_18044ee50(plVar10);
                        pcVar7 = (code *)swi(3);
                        (*pcVar7)();
                        return;
                      }
                      iVar8 = (**(code **)(*plVar14 + 0x178))(plVar14);
                      if (0 < iVar8) {
                        uVar9 = (**(code **)(*plVar14 + 0x1b8))(plVar14);
                        __this_00 = this->_charmedAlliesLocKey;
                        if (__this_00 == (UnityEngine_Localization_LocalizedString_o *)0x0) {
code_r0x000180847b9f:
                          /*NullRef*/ THROW();
                          return;
                        }
                        pSVar13 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                                            (__this_00);
                        aiStackX_18[0] = iVar8;
                        arg0 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_18);
                        auStackX_20[0] = uVar9;
                        arg1 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,auStackX_20);
                        method_00 = (MethodInfo *)0x0;
                        pSVar13 = System_String__Format(pSVar13,arg0,arg1);
                        __this_01 = this->_text;
                        if (__this_01 == (TMPro_TextMeshProUGUI_o *)0x0) goto code_r0x000180847b9f;
                        TMPro_TMP_Text__SetText
                                  ((TMPro_TMP_Text_o *)__this_01,pSVar13,false,method_00);
                      }
                      obj = UnityEngine_Component__get_gameObject
                                      ((UnityEngine_Component_o *)__this);
                      if (obj != (UnityEngine_GameObject_o *)0x0) {
                        if (DAT_184bf30c0 == '\0') {
                          il2cpp_init_metadata(&
                                        Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                                        ,0 < iVar8,0);
                          DAT_184bf30c0 = '\x01';
                        }
                        if (obj != (UnityEngine_GameObject_o *)0x0) {
                          lVar6 = (obj->fields).super.m_CachedPtr;
                          if (lVar6 == 0) {
                            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                                      ((Il2CppObject *)obj);
                          }
                          if (_DAT_184bf3140 == (code *)0x0) {
                            _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
                          }
                                                                  (*_DAT_184bf3140)(lVar6,0 < iVar8);
                          return;
                        }
                        /*NullRef*/ THROW();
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
  /*NullRef*/ THROW();
  return;
}


// RVA 0x847bc0


void World_UI_HUD_CharmedAlliesCountUI__RefreshVisualState
               (World_UI_HUD_CharmedAlliesCountUI_o *__this,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  UnityEngine_Localization_LocalizedString_o *__this_00;
  TMPro_TextMeshProUGUI_o *__this_01;
  longlong lVar2;
  code *pcVar3;
  int iVar4;
  undefined4 uVar5;
  longlong *plVar6;
  System_String_o *pSVar7;
  Il2CppObject *arg0;
  Il2CppObject *arg1;
  UnityEngine_GameObject_o *obj;
  longlong *plVar8;
  MethodInfo *method_00;
  int aiStackX_18 [2];
  undefined4 auStackX_20 [2];
  
  pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) {
    plVar6 = (longlong *)
             (*(pWVar1->klass->vtable)._102_get_CharmController.methodPtr)
                       (pWVar1,(pWVar1->klass->vtable)._102_get_CharmController.method);
    if (plVar6 != (longlong *)0x0) {
      plVar8 = (longlong *)0x0;
      if ((World_Characters_PlayerCharmController_c *)*plVar6 ==
          World_Characters_PlayerCharmController_TypeInfo) {
        plVar8 = plVar6;
      }
      if (plVar8 == (longlong *)0x0) {
        FUN_18044ee50(plVar6);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      iVar4 = (**(code **)(*plVar8 + 0x178))(plVar8);
      if (0 < iVar4) {
        uVar5 = (**(code **)(*plVar8 + 0x1b8))(plVar8);
        __this_00 = this->_charmedAlliesLocKey;
        if (__this_00 == (UnityEngine_Localization_LocalizedString_o *)0x0) {
code_r0x000180847d83:
          /*NullRef*/ THROW();
          return;
        }
        pSVar7 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                           (__this_00);
        aiStackX_18[0] = iVar4;
        arg0 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_18);
        auStackX_20[0] = uVar5;
        arg1 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,auStackX_20);
        method_00 = (MethodInfo *)0x0;
        pSVar7 = System_String__Format(pSVar7,arg0,arg1);
        __this_01 = this->_text;
        if (__this_01 == (TMPro_TextMeshProUGUI_o *)0x0) goto code_r0x000180847d83;
        TMPro_TMP_Text__SetText((TMPro_TMP_Text_o *)__this_01,pSVar7,false,method_00);
      }
      obj = UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)__this);
      if (obj != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_184bf30c0 == '\0') {
          il2cpp_init_metadata(&
                        Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                        ,0 < iVar4,0);
          DAT_184bf30c0 = '\x01';
        }
        if (obj != (UnityEngine_GameObject_o *)0x0) {
          lVar2 = (obj->fields).super.m_CachedPtr;
          if (lVar2 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)obj);
          }
          if (_DAT_184bf3140 == (code *)0x0) {
            _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
          }
                                                  (*_DAT_184bf3140)(lVar2,0 < iVar4);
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


// RVA 0x847da0


void World_UI_HUD_CharmedAlliesCountUI___ctor
               (World_UI_HUD_CharmedAlliesCountUI_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  return;
}


