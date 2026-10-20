// RVA 0x874960


void World_UI_MainMenuScreen_PressureBar_<>c__DisplayClass34_0__<ShowNextTooltip>b__0
               (World_UI_MainMenuScreen_PressureBar___c__DisplayClass34_0_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  World_UI_TooltipManager_o *__this_00;
  System_Collections_Generic_List_object__o *pSVar3;
  System_Object_array *pSVar4;
  TriggerWhenReadyEvent_GenericTooltip__o *__this_01;
  System_Configuration_ConfigurationCollectionAttribute_c *__this_02;
  code *pcVar5;
  int iVar6;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_03;
  longlong *plVar7;
  longlong lVar8;
  UnityEngine_Transform_o *parent;
  World_UI_GenericTooltip_o *tooltip;
  Il2CppClass *pIVar9;
  UnityEngine_RectTransform_o *target;
  System_Action_o *callback;
  int iVar10;
  MethodInfo *method_00;
  
  __this_02 = (System_Configuration_ConfigurationCollectionAttribute_c *)this->__4__this;
  if (__this_02 == (System_Configuration_ConfigurationCollectionAttribute_c *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  method_00 = (MethodInfo *)0x0;
  iVar10 = this->index + 1;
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
  __this_03 = (System_Configuration_ConfigurationCollectionAttribute_o *)
              func_0x00018044fd60(World_UI_MainMenuScreen_PressureBar_<>c__DisplayClass34_0_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this_03,(System_Type_o *)0x0,method_00);
  if (__this_03 != (System_Configuration_ConfigurationCollectionAttribute_o *)0x0) {
    __this_03[1].klass = __this_02;
    func_0x00018044ee10(__this_03 + 1,__this_02);
    *(int *)&__this_03[1].monitor = iVar10;
    if ((__this_02->_1).klass != (Il2CppClass *)0x0) {
      iVar6 = FUN_180003600(0,
                            System_Collections_Generic_IReadOnlyCollection<AUnlockableReward>_TypeInfo
                           );
      if (iVar6 <= iVar10) {
        return;
      }
      pIVar9 = (__this_02->_1).klass;
      if (pIVar9 != (Il2CppClass *)0x0) {
        plVar7 = (longlong *)
                 FUN_180004190(0,
                               System_Collections_Generic_IReadOnlyList<AUnlockableReward>_TypeInfo,
                               pIVar9,*(undefined4 *)&__this_03[1].monitor);
        lVar8 = *(longlong *)(_Method_AMonoBehaviourSingleton<TooltipManager>_get_Instance__ + 0x20)
        ;
        if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
          lVar8 = FUN_18044d630(lVar8);
        }
        lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
        if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
          lVar8 = FUN_18044d630(lVar8);
        }
        __this_00 = (World_UI_TooltipManager_o *)**(undefined8 **)(lVar8 + 0xb8);
        parent = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this_02);
        if ((__this_00 != (World_UI_TooltipManager_o *)0x0) &&
           (tooltip = World_UI_TooltipManager__RentGenericTooltip
                                (__this_00,parent), plVar7 != (longlong *)0x0)) {
          (**(code **)(*plVar7 + 0x188))(plVar7,tooltip,1,*(undefined8 *)(*plVar7 + 400));
          if (*(int *)&__this_03[1].monitor == 0) {
            pIVar9 = (__this_02->_1).element_class;
          }
          else {
            pSVar3 = (System_Collections_Generic_List_object__o *)(__this_02->_1).fields;
            if (pSVar3 == (System_Collections_Generic_List_object__o *)0x0)
            goto code_r0x000180872a42;
            pIVar9 = (Il2CppClass *)
                     System_Collections_Generic_List<DataPoint<int>>__get_Item
                               (pSVar3,*(int *)&__this_03[1].monitor + -1,
                                _Method_System_Collections_Generic_List<GenericTooltip>_get_Item__);
          }
          if (pIVar9 != (Il2CppClass *)0x0) {
            target = (UnityEngine_RectTransform_o *)
                     UnityEngine_Component__GetComponent<object>
                               ((UnityEngine_Component_o *)pIVar9,
                                _Method_UnityEngine_Component_GetComponent<RectTransform>__);
            World_UI_TooltipManagerExtensions__SetTooltipAtBestPosition
                      (tooltip,target,1,(UnityEngine_Vector2_o)0xbf80000000000000)
            ;
            lVar8 = _Method_System_Collections_Generic_List<GenericTooltip>_Add__;
            pSVar3 = (System_Collections_Generic_List_object__o *)(__this_02->_1).fields;
            if (pSVar3 != (System_Collections_Generic_List_object__o *)0x0) {
              piVar1 = &(pSVar3->fields)._version;
              *piVar1 = *piVar1 + 1;
              pSVar4 = (pSVar3->fields)._items;
              if (pSVar4 != (System_Object_array *)0x0) {
                uVar2 = (pSVar3->fields)._size;
                if (uVar2 < (uint)pSVar4->max_length) {
                  (pSVar3->fields)._size = uVar2 + 1;
                  if ((uint)pSVar4->max_length <= uVar2) {
                    /*IndexOutOfRange*/ THROW();
                    return;
                  }
                  pSVar4->m_Items[(int)uVar2] = (Il2CppObject *)tooltip;
                  func_0x00018044ee10(pSVar4->m_Items + (int)uVar2,tooltip);
                }
                else {
                  System_Collections_Generic_List<object>__AddWithResize
                            (pSVar3,(Il2CppObject *)tooltip,
                             *(MethodInfo_E9F6C0 **)
                              (*(longlong *)(*(longlong *)(lVar8 + 0x20) + 0xc0) + 0x70));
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


