// RVA 0x5dc970


void World_UI_MainMenuScreen_PressureBar__set_Difficulty
               (BehaviorDesigner_Runtime_NodeData_o *__this,int32_t value,MethodInfo *method)

{
  this->executionStatus = value;
  return;
}


// RVA 0x730830


void World_UI_MainMenuScreen_PressureBar__set_OnClicked
               (UnityEngine_Tilemaps_Tile_o *__this,UnityEngine_GameObject_o *value,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  UnityEngine_GameObject_o **ppUVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->m_InstancedGameObject = value;
  ppUVar3 = &this->m_InstancedGameObject;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppUVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x872600


void World_UI_MainMenuScreen_PressureBar__SetState
               (World_UI_MainMenuScreen_PressureBar_o *__this,int32_t difficulty,int32_t state,
               bool hasBeatenDifficulty,
               System_Collections_Generic_IReadOnlyList_AUnlockableReward__o *associatedRewards,
               MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  UnityEngine_Component_Fields UVar2;
  code *pcVar3;
  bool bVar4;
  int iVar5;
  
  this->_Difficulty_k__BackingField = difficulty;
  this->_State_k__BackingField = state;
  this->_associatedRewards = associatedRewards;
  func_0x00018044ee10(&this->_associatedRewards,associatedRewards);
  pUVar1 = this->_lockedImage;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_Behaviour__set_enabled
              ((UnityEngine_Behaviour_o *)pUVar1,this->_State_k__BackingField == 2);
    pUVar1 = this->_unlockedButNotIncludedImage;
    if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_Behaviour__set_enabled
                ((UnityEngine_Behaviour_o *)pUVar1,this->_State_k__BackingField == 1);
      pUVar1 = this->_includedImage;
      if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
        UnityEngine_Behaviour__set_enabled
                  ((UnityEngine_Behaviour_o *)pUVar1,this->_State_k__BackingField == 0);
        pUVar1 = this->_giftImage;
        bVar4 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
        if (bVar4) {
          bVar4 = false;
          if (associatedRewards !=
              (System_Collections_Generic_IReadOnlyList_AUnlockableReward__o *)0x0) {
            iVar5 = FUN_180003600(0,
                                  System_Collections_Generic_IReadOnlyCollection<AUnlockableReward>_TypeInfo
                                 );
            bVar4 = 0 < iVar5;
          }
          pUVar1 = this->_giftImage;
          if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto code_r0x000180872743;
          UnityEngine_Behaviour__set_enabled
                    ((UnityEngine_Behaviour_o *)pUVar1,
                     (bool)((state == 2 || !hasBeatenDifficulty) & bVar4));
        }
        pUVar1 = this->_hoveredImage;
        if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
          if (DAT_184bf303b == '\0') {
            il2cpp_init_metadata(&
                          Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__
                          ,0,0);
            DAT_184bf303b = '\x01';
          }
          if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
            UVar2.super.m_CachedPtr = (pUVar1->fields).super.super.super.super.super.super.super;
            if (UVar2.super.m_CachedPtr == 0) {
              UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                        ((Il2CppObject *)pUVar1);
            }
            if (_DAT_184bf3048 == (code *)0x0) {
              _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
            }
                                                    (*_DAT_184bf3048)(UVar2.super.m_CachedPtr,0);
            return;
          }
          /*NullRef*/ THROW();
          return;
        }
      }
    }
  }
code_r0x000180872743:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x872260


void World_UI_MainMenuScreen_PressureBar__OnDisable
               (World_UI_MainMenuScreen_PressureBar_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  System_Collections_Generic_List_GenericTooltip__o *__this_00;
  code *pcVar2;
  System_Collections_Generic_List_GenericTooltip__o *pSVar3;
  longlong lVar4;
  int index;
  Il2CppObject *pIStackX_8;
  
  pIStackX_8 = (Il2CppObject *)0x0;
  if ((this->_giftTooltips == (System_Collections_Generic_List_GenericTooltip__o *)0x0)
     || (pSVar3 = this->_giftTooltips, (pSVar3->fields)._size == 0)) {
    return;
  }
  index = 0;
  do {
    __this_00 = this->_giftTooltips;
    if ((pSVar3->fields)._size <= index) {
      if (__this_00 != (System_Collections_Generic_List_GenericTooltip__o *)0x0) {
        length = (__this_00->fields)._size;
        piVar1 = &(__this_00->fields)._version;
        *piVar1 = *piVar1 + 1;
        (__this_00->fields)._size = 0;
        if (length < 1) {
          return;
        }
        System_Array__Clear((System_Array_o *)(__this_00->fields)._items,0,length)
        ;
        return;
      }
      break;
    }
    if (__this_00 == (System_Collections_Generic_List_GenericTooltip__o *)0x0) break;
    pIStackX_8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)__this_00,index,
                            _Method_System_Collections_Generic_List<GenericTooltip>_get_Item__);
    lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<TooltipManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    if ((World_UI_TooltipManager_o *)**(undefined8 **)(lVar4 + 0xb8) ==
        (World_UI_TooltipManager_o *)0x0) break;
    World_UI_TooltipManager__ReturnTooltip<object>
              ((World_UI_TooltipManager_o *)**(undefined8 **)(lVar4 + 0xb8),&pIStackX_8,
               _Method_World_UI_TooltipManager_ReturnTooltip<GenericTooltip>__);
    pSVar3 = this->_giftTooltips;
    index = index + 1;
  } while (pSVar3 != (System_Collections_Generic_List_GenericTooltip__o *)0x0);
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8724f0


void World_UI_MainMenuScreen_PressureBar__OnPointerEnter
               (World_UI_MainMenuScreen_PressureBar_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  int iVar1;
  UnityEngine_UI_Image_o *__this_00;
  AK_Wwise_Event_o *__this_01;
  code *pcVar2;
  char cVar3;
  longlong lVar4;
  UnityEngine_GameObject_o *gameObject;
  
  this->_isCurrentlyHovered = true;
  __this_00 = this->_hoveredImage;
  if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
    iVar1 = this->_State_k__BackingField;
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this_00,true);
    lVar4 = 0x48;
    if (iVar1 == 2) {
      lVar4 = 0x50;
    }
    __this_01 = *(AK_Wwise_Event_o **)((longlong)&__this->klass + lVar4);
    if (__this_01 != (AK_Wwise_Event_o *)0x0) {
      cVar3 = (*(__this_01->klass->vtable)._8_IsValid.methodPtr)(__this_01);
      if (cVar3 != '\0') {
        gameObject = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this);
        AK_Wwise_Event__Post(__this_01,gameObject);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x872580


void World_UI_MainMenuScreen_PressureBar__OnPointerExit
               (World_UI_MainMenuScreen_PressureBar_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  UnityEngine_UI_Image_o *obj;
  UnityEngine_Component_Fields UVar1;
  code *pcVar2;
  bool bVar3;
  
  this->_isCurrentlyHovered = false;
  obj = this->_hoveredImage;
  if (obj == (UnityEngine_UI_Image_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  bVar3 = this->_isCurrentlySelected != false;
  if (DAT_184bf303b == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__,bVar3
                  ,0);
    DAT_184bf303b = '\x01';
  }
  if (obj != (UnityEngine_UI_Image_o *)0x0) {
    UVar1.super.m_CachedPtr = (obj->fields).super.super.super.super.super.super.super;
    if (UVar1.super.m_CachedPtr == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (_DAT_184bf3048 == (code *)0x0) {
      _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
    }
                                            (*_DAT_184bf3048)(UVar1.super.m_CachedPtr,bVar3);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x872450


void World_UI_MainMenuScreen_PressureBar__OnPointerClick
               (World_UI_MainMenuScreen_PressureBar_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  AK_Wwise_Event_o *__this_00;
  Helpers_Events_Event_PressureBar__o *__this_01;
  code *pcVar1;
  char cVar2;
  longlong lVar3;
  UnityEngine_GameObject_o *gameObject;
  
  lVar3 = 0x58;
  if (this->_State_k__BackingField == 2) {
    lVar3 = 0x60;
  }
  __this_00 = *(AK_Wwise_Event_o **)((longlong)&__this->klass + lVar3);
  if (__this_00 != (AK_Wwise_Event_o *)0x0) {
    cVar2 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)(__this_00);
    if (cVar2 != '\0') {
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
      AK_Wwise_Event__Post(__this_00,gameObject);
    }
    __this_01 = this->_OnClicked_k__BackingField;
    if (__this_01 != (Helpers_Events_Event_PressureBar__o *)0x0) {
      Helpers_Events_Event<object>__Invoke
                ((Helpers_Events_Event_T0__o *)__this_01,(Il2CppObject *)__this,
                 _Method_Helpers_Events_Event<PressureBar>_Invoke__);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8725c0


void World_UI_MainMenuScreen_PressureBar__RefreshVisuals
               (World_UI_MainMenuScreen_PressureBar_o *__this,bool isSelected,MethodInfo *method)

{
  UnityEngine_UI_Image_o *obj;
  UnityEngine_Component_Fields UVar1;
  code *pcVar2;
  char cVar3;
  undefined7 in_register_00000011;
  
  this->_isCurrentlySelected = isSelected;
  cVar3 = '\x01';
  if (!isSelected) {
    cVar3 = this->_isCurrentlyHovered;
  }
  obj = this->_hoveredImage;
  if (obj == (UnityEngine_UI_Image_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (DAT_184bf303b == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__,
                  CONCAT71(in_register_00000011,cVar3 != '\0'),0);
    DAT_184bf303b = '\x01';
  }
  if (obj != (UnityEngine_UI_Image_o *)0x0) {
    UVar1.super.m_CachedPtr = (obj->fields).super.super.super.super.super.super.super;
    if (UVar1.super.m_CachedPtr == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (_DAT_184bf3048 == (code *)0x0) {
      _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
    }
                                            (*_DAT_184bf3048)(UVar1.super.m_CachedPtr,cVar3 != '\0');
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x872270


void World_UI_MainMenuScreen_PressureBar__BTN_GiftHoverStarted
               (World_UI_MainMenuScreen_PressureBar_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_GenericTooltip__o *pSVar3;
  System_Collections_Generic_IReadOnlyList_AUnlockableReward__o *pSVar4;
  World_UI_TooltipManager_o *__this_00;
  World_UI_GenericTooltip_array *pWVar5;
  TriggerWhenReadyEvent_GenericTooltip__o *__this_01;
  code *pcVar6;
  int iVar7;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_02;
  longlong *plVar8;
  longlong lVar9;
  UnityEngine_Transform_o *parent;
  World_UI_GenericTooltip_o *tooltip;
  UnityEngine_UI_Image_o *__this_03;
  UnityEngine_RectTransform_o *target;
  System_Action_o *callback;
  MethodInfo *method_00;
  
  pSVar3 = this->_giftTooltips;
  if (pSVar3 == (System_Collections_Generic_List_GenericTooltip__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (((0 < (pSVar3->fields)._size) ||
      (this->_associatedRewards ==
       (System_Collections_Generic_IReadOnlyList_AUnlockableReward__o *)0x0)) ||
     (iVar7 = FUN_180003600(0), iVar7 == 0)) {
    return;
  }
  method_00 = (MethodInfo *)0x0;
  if (cRam0000000184bdf624 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TooltipManager>_get_Instance__);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<AUnlockableReward>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<AUnlockableReward>_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GenericTooltip>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GenericTooltip>_get_Item__);
    il2cpp_init_metadata(&Method_TriggerWhenReadyEvent<GenericTooltip>_TriggerWhenReady__);
    il2cpp_init_metadata(&
                  Method_World_UI_MainMenuScreen_PressureBar_<>c__DisplayClass34_0_<ShowNextTooltip>b__0__
                 );
    il2cpp_init_metadata(&World_UI_MainMenuScreen_PressureBar_<>c__DisplayClass34_0_TypeInfo);
    cRam0000000184bdf624 = '\x01';
  }
  __this_02 = (System_Configuration_ConfigurationCollectionAttribute_o *)
              func_0x00018044fd60(World_UI_MainMenuScreen_PressureBar_<>c__DisplayClass34_0_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this_02,(System_Type_o *)0x0,method_00);
  if (__this_02 != (System_Configuration_ConfigurationCollectionAttribute_o *)0x0) {
    __this_02[1].klass = (System_Configuration_ConfigurationCollectionAttribute_c *)__this;
    func_0x00018044ee10(__this_02 + 1,__this);
    *(undefined4 *)&__this_02[1].monitor = 0;
    if (this->_associatedRewards !=
        (System_Collections_Generic_IReadOnlyList_AUnlockableReward__o *)0x0) {
      iVar7 = FUN_180003600(0,
                            System_Collections_Generic_IReadOnlyCollection<AUnlockableReward>_TypeInfo
                           );
      if (iVar7 < 1) {
        return;
      }
      pSVar4 = this->_associatedRewards;
      if (pSVar4 != (System_Collections_Generic_IReadOnlyList_AUnlockableReward__o *)0x0) {
        plVar8 = (longlong *)
                 FUN_180004190(0,
                               System_Collections_Generic_IReadOnlyList<AUnlockableReward>_TypeInfo,
                               pSVar4,*(undefined4 *)&__this_02[1].monitor);
        lVar9 = *(longlong *)(_Method_AMonoBehaviourSingleton<TooltipManager>_get_Instance__ + 0x20)
        ;
        if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
          lVar9 = FUN_18044d630(lVar9);
        }
        lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
        if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
          lVar9 = FUN_18044d630(lVar9);
        }
        __this_00 = (World_UI_TooltipManager_o *)**(undefined8 **)(lVar9 + 0xb8);
        parent = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this);
        if ((__this_00 != (World_UI_TooltipManager_o *)0x0) &&
           (tooltip = World_UI_TooltipManager__RentGenericTooltip
                                (__this_00,parent), plVar8 != (longlong *)0x0)) {
          (**(code **)(*plVar8 + 0x188))(plVar8,tooltip,1,*(undefined8 *)(*plVar8 + 400));
          if (*(int *)&__this_02[1].monitor == 0) {
            __this_03 = this->_giftImage;
          }
          else {
            pSVar3 = this->_giftTooltips;
            if (pSVar3 == (System_Collections_Generic_List_GenericTooltip__o *)0x0)
            goto code_r0x000180872a42;
            __this_03 = (UnityEngine_UI_Image_o *)
                        System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)pSVar3,
                                   *(int *)&__this_02[1].monitor + -1,
                                   _Method_System_Collections_Generic_List<GenericTooltip>_get_Item__
                                  );
          }
          if (__this_03 != (UnityEngine_UI_Image_o *)0x0) {
            target = (UnityEngine_RectTransform_o *)
                     UnityEngine_Component__GetComponent<object>
                               ((UnityEngine_Component_o *)__this_03,
                                _Method_UnityEngine_Component_GetComponent<RectTransform>__);
            World_UI_TooltipManagerExtensions__SetTooltipAtBestPosition
                      (tooltip,target,1,(UnityEngine_Vector2_o)0xbf80000000000000)
            ;
            lVar9 = _Method_System_Collections_Generic_List<GenericTooltip>_Add__;
            pSVar3 = this->_giftTooltips;
            if (pSVar3 != (System_Collections_Generic_List_GenericTooltip__o *)0x0) {
              piVar1 = &(pSVar3->fields)._version;
              *piVar1 = *piVar1 + 1;
              pWVar5 = (pSVar3->fields)._items;
              if (pWVar5 != (World_UI_GenericTooltip_array *)0x0) {
                uVar2 = (pSVar3->fields)._size;
                if (uVar2 < (uint)pWVar5->max_length) {
                  (pSVar3->fields)._size = uVar2 + 1;
                  if ((uint)pWVar5->max_length <= uVar2) {
                    /*IndexOutOfRange*/ THROW();
                    return;
                  }
                  pWVar5->m_Items[(int)uVar2] = tooltip;
                  func_0x00018044ee10(pWVar5->m_Items + (int)uVar2,tooltip);
                }
                else {
                  System_Collections_Generic_List<object>__AddWithResize
                            ((System_Collections_Generic_List_object__o *)pSVar3,
                             (Il2CppObject *)tooltip,
                             *(MethodInfo_E9F6C0 **)
                              (*(longlong *)(*(longlong *)(lVar9 + 0x20) + 0xc0) + 0x70));
                }
                if (tooltip != (World_UI_GenericTooltip_o *)0x0) {
                  __this_01 = (tooltip->fields).TriggerWhenFinalisedPositioning;
                  callback = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
                  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
                  if (__this_01 != (TriggerWhenReadyEvent_GenericTooltip__o *)0x0) {
                    TriggerWhenReadyEvent<object>__TriggerWhenReady
                              ((TriggerWhenReadyEvent_T__o *)__this_01,callback,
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
  }
code_r0x000180872a42:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x872750


void World_UI_MainMenuScreen_PressureBar__ShowNextTooltip
               (World_UI_MainMenuScreen_PressureBar_o *__this,int32_t index,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_IReadOnlyList_AUnlockableReward__o *pSVar3;
  World_UI_TooltipManager_o *__this_00;
  System_Collections_Generic_List_GenericTooltip__o *pSVar4;
  World_UI_GenericTooltip_array *pWVar5;
  TriggerWhenReadyEvent_GenericTooltip__o *__this_01;
  code *pcVar6;
  int iVar7;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_02;
  longlong *plVar8;
  longlong lVar9;
  UnityEngine_Transform_o *parent;
  World_UI_GenericTooltip_o *tooltip;
  UnityEngine_UI_Image_o *__this_03;
  UnityEngine_RectTransform_o *target;
  System_Action_o *callback;
  
  if (cRam0000000184bdf624 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TooltipManager>_get_Instance__);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<AUnlockableReward>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<AUnlockableReward>_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GenericTooltip>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GenericTooltip>_get_Item__);
    il2cpp_init_metadata(&Method_TriggerWhenReadyEvent<GenericTooltip>_TriggerWhenReady__);
    il2cpp_init_metadata(&
                  Method_World_UI_MainMenuScreen_PressureBar_<>c__DisplayClass34_0_<ShowNextTooltip>b__0__
                 );
    il2cpp_init_metadata(&World_UI_MainMenuScreen_PressureBar_<>c__DisplayClass34_0_TypeInfo);
    cRam0000000184bdf624 = '\x01';
  }
  __this_02 = (System_Configuration_ConfigurationCollectionAttribute_o *)
              func_0x00018044fd60(World_UI_MainMenuScreen_PressureBar_<>c__DisplayClass34_0_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this_02,(System_Type_o *)0x0,method);
  if (__this_02 != (System_Configuration_ConfigurationCollectionAttribute_o *)0x0) {
    __this_02[1].klass = (System_Configuration_ConfigurationCollectionAttribute_c *)__this;
    func_0x00018044ee10(__this_02 + 1,__this);
    *(int32_t *)&__this_02[1].monitor = index;
    if (this->_associatedRewards !=
        (System_Collections_Generic_IReadOnlyList_AUnlockableReward__o *)0x0) {
      iVar7 = FUN_180003600(0,
                            System_Collections_Generic_IReadOnlyCollection<AUnlockableReward>_TypeInfo
                           );
      if (iVar7 <= index) {
        return;
      }
      pSVar3 = this->_associatedRewards;
      if (pSVar3 != (System_Collections_Generic_IReadOnlyList_AUnlockableReward__o *)0x0) {
        plVar8 = (longlong *)
                 FUN_180004190(0,
                               System_Collections_Generic_IReadOnlyList<AUnlockableReward>_TypeInfo,
                               pSVar3,*(undefined4 *)&__this_02[1].monitor);
        lVar9 = *(longlong *)(_Method_AMonoBehaviourSingleton<TooltipManager>_get_Instance__ + 0x20)
        ;
        if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
          lVar9 = FUN_18044d630(lVar9);
        }
        lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
        if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
          lVar9 = FUN_18044d630(lVar9);
        }
        __this_00 = (World_UI_TooltipManager_o *)**(undefined8 **)(lVar9 + 0xb8);
        parent = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this);
        if ((__this_00 != (World_UI_TooltipManager_o *)0x0) &&
           (tooltip = World_UI_TooltipManager__RentGenericTooltip
                                (__this_00,parent), plVar8 != (longlong *)0x0)) {
          (**(code **)(*plVar8 + 0x188))(plVar8,tooltip,1,*(undefined8 *)(*plVar8 + 400));
          if (*(int *)&__this_02[1].monitor == 0) {
            __this_03 = this->_giftImage;
          }
          else {
            pSVar4 = this->_giftTooltips;
            if (pSVar4 == (System_Collections_Generic_List_GenericTooltip__o *)0x0)
            goto code_r0x000180872a42;
            __this_03 = (UnityEngine_UI_Image_o *)
                        System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)pSVar4,
                                   *(int *)&__this_02[1].monitor + -1,
                                   _Method_System_Collections_Generic_List<GenericTooltip>_get_Item__
                                  );
          }
          if (__this_03 != (UnityEngine_UI_Image_o *)0x0) {
            target = (UnityEngine_RectTransform_o *)
                     UnityEngine_Component__GetComponent<object>
                               ((UnityEngine_Component_o *)__this_03,
                                _Method_UnityEngine_Component_GetComponent<RectTransform>__);
            World_UI_TooltipManagerExtensions__SetTooltipAtBestPosition
                      (tooltip,target,1,(UnityEngine_Vector2_o)0xbf80000000000000)
            ;
            lVar9 = _Method_System_Collections_Generic_List<GenericTooltip>_Add__;
            pSVar4 = this->_giftTooltips;
            if (pSVar4 != (System_Collections_Generic_List_GenericTooltip__o *)0x0) {
              piVar1 = &(pSVar4->fields)._version;
              *piVar1 = *piVar1 + 1;
              pWVar5 = (pSVar4->fields)._items;
              if (pWVar5 != (World_UI_GenericTooltip_array *)0x0) {
                uVar2 = (pSVar4->fields)._size;
                if (uVar2 < (uint)pWVar5->max_length) {
                  (pSVar4->fields)._size = uVar2 + 1;
                  if ((uint)pWVar5->max_length <= uVar2) {
                    /*IndexOutOfRange*/ THROW();
                    return;
                  }
                  pWVar5->m_Items[(int)uVar2] = tooltip;
                  func_0x00018044ee10(pWVar5->m_Items + (int)uVar2,tooltip);
                }
                else {
                  System_Collections_Generic_List<object>__AddWithResize
                            ((System_Collections_Generic_List_object__o *)pSVar4,
                             (Il2CppObject *)tooltip,
                             *(MethodInfo_E9F6C0 **)
                              (*(longlong *)(*(longlong *)(lVar9 + 0x20) + 0xc0) + 0x70));
                }
                if (tooltip != (World_UI_GenericTooltip_o *)0x0) {
                  __this_01 = (tooltip->fields).TriggerWhenFinalisedPositioning;
                  callback = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
                  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
                  if (__this_01 != (TriggerWhenReadyEvent_GenericTooltip__o *)0x0) {
                    TriggerWhenReadyEvent<object>__TriggerWhenReady
                              ((TriggerWhenReadyEvent_T__o *)__this_01,callback,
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
  }
code_r0x000180872a42:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8722f0


void World_UI_MainMenuScreen_PressureBar__CleanupTooltips
               (World_UI_MainMenuScreen_PressureBar_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  System_Collections_Generic_List_GenericTooltip__o *__this_00;
  code *pcVar2;
  System_Collections_Generic_List_GenericTooltip__o *pSVar3;
  longlong lVar4;
  int index;
  Il2CppObject *pIStackX_8;
  
  pIStackX_8 = (Il2CppObject *)0x0;
  if ((this->_giftTooltips == (System_Collections_Generic_List_GenericTooltip__o *)0x0)
     || (pSVar3 = this->_giftTooltips, (pSVar3->fields)._size == 0)) {
    return;
  }
  index = 0;
  do {
    __this_00 = this->_giftTooltips;
    if ((pSVar3->fields)._size <= index) {
      if (__this_00 != (System_Collections_Generic_List_GenericTooltip__o *)0x0) {
        length = (__this_00->fields)._size;
        piVar1 = &(__this_00->fields)._version;
        *piVar1 = *piVar1 + 1;
        (__this_00->fields)._size = 0;
        if (length < 1) {
          return;
        }
        System_Array__Clear((System_Array_o *)(__this_00->fields)._items,0,length)
        ;
        return;
      }
      break;
    }
    if (__this_00 == (System_Collections_Generic_List_GenericTooltip__o *)0x0) break;
    pIStackX_8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)__this_00,index,
                            _Method_System_Collections_Generic_List<GenericTooltip>_get_Item__);
    lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<TooltipManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    if ((World_UI_TooltipManager_o *)**(undefined8 **)(lVar4 + 0xb8) ==
        (World_UI_TooltipManager_o *)0x0) break;
    World_UI_TooltipManager__ReturnTooltip<object>
              ((World_UI_TooltipManager_o *)**(undefined8 **)(lVar4 + 0xb8),&pIStackX_8,
               _Method_World_UI_TooltipManager_ReturnTooltip<GenericTooltip>__);
    pSVar3 = this->_giftTooltips;
    index = index + 1;
  } while (pSVar3 != (System_Collections_Generic_List_GenericTooltip__o *)0x0);
  /*NullRef*/ THROW();
  return;
}


// RVA 0x872a50


void World_UI_MainMenuScreen_PressureBar___ctor
               (World_UI_MainMenuScreen_PressureBar_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_T0__T1__T2__T3__o *__this_00;
  System_Collections_Generic_List_GenericTooltip__o *__this_01;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_State_k__BackingField = 2;
  __this_00 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
              func_0x00018044fd60(Helpers_Events_Event<PressureBar>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (__this_00,_Method_Helpers_Events_Event<PressureBar>__ctor__);
  this->_OnClicked_k__BackingField = (Helpers_Events_Event_PressureBar__o *)__this_00;
  func_0x00018044ee10(&this->_OnClicked_k__BackingField,__this_00);
  __this_01 = (System_Collections_Generic_List_GenericTooltip__o *)
              func_0x00018044fd60(System_Collections_Generic_List<GenericTooltip>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_01,
             _Method_System_Collections_Generic_List<GenericTooltip>__ctor__);
  this->_giftTooltips = __this_01;
  func_0x00018044ee10(&this->_giftTooltips,__this_01);
  return;
}


