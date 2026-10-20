// RVA 0x5df8c0


void World_UI_CharacterScreen_AffinityStarDrawer__Awake
               (World_UI_CharacterScreen_AffinityStarDrawer_o *__this,MethodInfo *method)

{
  int iVar1;
  Helpers_Events_EventBinder_o *pHVar2;
  System_Collections_Generic_List_AffinityInfoUI__o *pSVar3;
  UnityEngine_UI_Extensions_UILineRenderer_o *pUVar4;
  Il2CppClass *source;
  Helpers_Events_Event_T0__T1__T2__T3__o *source_00;
  UnityEngine_Vector2_array *pUVar5;
  code *pcVar6;
  UnityEngine_Vector2_array *pUVar7;
  Il2CppObject *pIVar8;
  UnityEngine_Vector2_o UVar9;
  System_Action_T0__T1__T2__T3__o *pSVar10;
  uint index;
  ulonglong uVar11;
  float fVar12;
  float fStackX_c;
  
  if (cRam0000000184bddd0b == '\0') {
    il2cpp_init_metadata(&System_Action<AffinityInfoUI>_TypeInfo);
    il2cpp_init_metadata(&Method_World_UI_CharacterScreen_AffinityStarDrawer_OnAffinityStatUiFinishHover__)
    ;
    il2cpp_init_metadata(&Method_World_UI_CharacterScreen_AffinityStarDrawer_OnAffinityStatUiStartHover__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<AffinityInfoUI>__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<AffinityInfoUI>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<AffinityInfoUI>_get_Item__);
    il2cpp_init_metadata(&UnityEngine_Vector2___TypeInfo);
    cRam0000000184bddd0b = '\x01';
  }
  pHVar2 = this->_eventBinder;
  if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(pHVar2);
    pSVar3 = this->_starPoints;
    if (pSVar3 != (System_Collections_Generic_List_AffinityInfoUI__o *)0x0) {
      iVar1 = (pSVar3->fields)._size;
      pUVar4 = this->_actualStatsLineRenderer;
      pUVar7 = (UnityEngine_Vector2_array *)
               func_0x00018044ee90(UnityEngine_Vector2___TypeInfo,iVar1 + 1);
      if (pUVar4 != (UnityEngine_UI_Extensions_UILineRenderer_o *)0x0) {
        (pUVar4->fields).Points = pUVar7;
        func_0x00018044ee10(&(pUVar4->fields).Points,pUVar7);
        pUVar4 = this->_minStatsLineRenderer;
        pUVar7 = (UnityEngine_Vector2_array *)
                 func_0x00018044ee90(UnityEngine_Vector2___TypeInfo,iVar1 + 1);
        if (pUVar4 != (UnityEngine_UI_Extensions_UILineRenderer_o *)0x0) {
          (pUVar4->fields).Points = pUVar7;
          func_0x00018044ee10(&(pUVar4->fields).Points,pUVar7);
          pUVar4 = this->_maxStatsLineRenderer;
          pUVar7 = (UnityEngine_Vector2_array *)
                   func_0x00018044ee90(UnityEngine_Vector2___TypeInfo,iVar1 + 1);
          if (pUVar4 != (UnityEngine_UI_Extensions_UILineRenderer_o *)0x0) {
            (pUVar4->fields).Points = pUVar7;
            func_0x00018044ee10(&(pUVar4->fields).Points,pUVar7);
            uVar11 = 0;
            if (0 < iVar1) {
              do {
                pSVar3 = this->_starPoints;
                if (pSVar3 == (System_Collections_Generic_List_AffinityInfoUI__o *)0x0)
                goto code_r0x0001805dfcfd;
                index = (uint)uVar11;
                pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                   ((System_Collections_Generic_List_object__o *)pSVar3,index,
                                    _Method_System_Collections_Generic_List<AffinityInfoUI>_get_Item__
                                   );
                pUVar4 = this->_minStatsLineRenderer;
                if (pUVar4 == (UnityEngine_UI_Extensions_UILineRenderer_o *)0x0)
                goto code_r0x0001805dfcfd;
                pUVar7 = (pUVar4->fields).Points;
                fVar12 = (float)(int)index * (360.0 / (float)iVar1);
                UVar9 = MoreMountains_Tools_MMVector2Extensions__MMRotate
                                  ((UnityEngine_Vector2_o)
                                   ((ulonglong)
                                    (uint)this->_distanceFromCenterToDrawStatPoints.
                                          fields.x << 0x20),fVar12);
                if (pUVar7 == (UnityEngine_Vector2_array *)0x0) goto code_r0x0001805dfcfd;
                if ((uint)pUVar7->max_length <= index) goto code_r0x0001805dfd03;
                fStackX_c = UVar9.fields.y;
                pUVar7->m_Items[uVar11].fields.y = fStackX_c;
                pUVar7->m_Items[uVar11].fields.x = UVar9.fields.x;
                UVar9 = MoreMountains_Tools_MMVector2Extensions__MMRotate
                                  ((UnityEngine_Vector2_o)
                                   ((ulonglong)
                                    (uint)this->_distanceFromCenterToDrawStatPoints.
                                          fields.y << 0x20),fVar12);
                pUVar4 = this->_maxStatsLineRenderer;
                if ((pUVar4 == (UnityEngine_UI_Extensions_UILineRenderer_o *)0x0) ||
                   (pUVar7 = (pUVar4->fields).Points, pUVar7 == (UnityEngine_Vector2_array *)0x0))
                goto code_r0x0001805dfcfd;
                if ((uint)pUVar7->max_length <= index) goto code_r0x0001805dfd03;
                fStackX_c = UVar9.fields.y;
                pUVar7->m_Items[uVar11].fields.y = fStackX_c;
                pUVar7->m_Items[uVar11].fields.x = UVar9.fields.x;
                if (pIVar8 == (Il2CppObject *)0x0) goto code_r0x0001805dfcfd;
                pHVar2 = this->_eventBinder;
                source = pIVar8[5].klass;
                pSVar10 = (System_Action_T0__T1__T2__T3__o *)
                          func_0x00018044fd60(System_Action<AffinityInfoUI>_TypeInfo);
                System_Action<object>___ctor();
                if (pHVar2 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001805dfcfd;
                Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                          (pHVar2,(Helpers_Events_Event_T0__T1__T2__T3__o *)source,pSVar10,false,
                           1000,_Method_Helpers_Events_EventBinder_Bind<AffinityInfoUI>__);
                pHVar2 = this->_eventBinder;
                source_00 = (Helpers_Events_Event_T0__T1__T2__T3__o *)pIVar8[5].monitor;
                pSVar10 = (System_Action_T0__T1__T2__T3__o *)
                          func_0x00018044fd60(System_Action<AffinityInfoUI>_TypeInfo);
                System_Action<object>___ctor();
                if (pHVar2 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001805dfcfd;
                Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                          (pHVar2,source_00,pSVar10,false,1000,
                           _Method_Helpers_Events_EventBinder_Bind<AffinityInfoUI>__);
                uVar11 = (ulonglong)(index + 1);
              } while ((int)(index + 1) < iVar1);
            }
            pUVar4 = this->_minStatsLineRenderer;
            if ((pUVar4 != (UnityEngine_UI_Extensions_UILineRenderer_o *)0x0) &&
               (pUVar7 = (pUVar4->fields).Points, pUVar7 != (UnityEngine_Vector2_array *)0x0)) {
              pUVar5 = ((this->_minStatsLineRenderer)->fields).Points;
              if (((int)pUVar5->max_length == 0) ||
                 (iVar1 = (int)pUVar7->max_length, (uint)pUVar7->max_length <= iVar1 - 1U)) {
code_r0x0001805dfd03:
                /*IndexOutOfRange*/ THROW();
                return;
              }
              fVar12 = pUVar5->m_Items[0].fields.x;
              pUVar7->m_Items[(longlong)iVar1 + -1].fields.y = pUVar5->m_Items[0].fields.y;
              pUVar7->m_Items[(longlong)iVar1 + -1].fields.x = fVar12;
              pUVar4 = this->_maxStatsLineRenderer;
              if ((pUVar4 != (UnityEngine_UI_Extensions_UILineRenderer_o *)0x0) &&
                 (pUVar7 = (pUVar4->fields).Points, pUVar7 != (UnityEngine_Vector2_array *)0x0)) {
                pUVar5 = ((this->_maxStatsLineRenderer)->fields).Points;
                if (((int)pUVar5->max_length == 0) ||
                   (iVar1 = (int)pUVar7->max_length, (uint)pUVar7->max_length <= iVar1 - 1U))
                goto code_r0x0001805dfd03;
                fVar12 = pUVar5->m_Items[0].fields.x;
                pUVar7->m_Items[(longlong)iVar1 + -1].fields.y = pUVar5->m_Items[0].fields.y;
                pUVar7->m_Items[(longlong)iVar1 + -1].fields.x = fVar12;
                pUVar4 = this->_minStatsLineRenderer;
                if (pUVar4 != (UnityEngine_UI_Extensions_UILineRenderer_o *)0x0) {
                  (*(pUVar4->klass->vtable)._26_SetAllDirty.methodPtr)
                            (pUVar4,(pUVar4->klass->vtable)._26_SetAllDirty.method);
                  pUVar4 = this->_maxStatsLineRenderer;
                  if (pUVar4 != (UnityEngine_UI_Extensions_UILineRenderer_o *)0x0) {
                                                            (*(pUVar4->klass->vtable)._26_SetAllDirty.methodPtr)
                              (pUVar4,(pUVar4->klass->vtable)._26_SetAllDirty.method);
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
code_r0x0001805dfcfd:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e0030


void World_UI_CharacterScreen_AffinityStarDrawer__RefreshPoints
               (World_UI_CharacterScreen_AffinityStarDrawer_o *__this,
               World_Evolutions_Affinities_AffinityPointsSnapshot_o *currentAffinityPoints,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  int iVar3;
  System_Collections_Generic_List_AffinityInfoUI__o *pSVar4;
  UnityEngine_UI_Extensions_UILineRenderer_o *pUVar5;
  UnityEngine_Vector2_array *pUVar6;
  Il2CppClass *__this_00;
  UnityEngine_Vector2_array *pUVar7;
  code *pcVar8;
  int iVar9;
  int32_t iVar10;
  int32_t iVar11;
  int iVar12;
  int32_t iVar13;
  Il2CppObject *pIVar14;
  UnityEngine_Vector2_o UVar15;
  System_String_o *sourceText;
  int iVar16;
  uint index;
  ulonglong uVar17;
  int32_t iVar18;
  MethodInfo *in_R9;
  float fStackX_c;
  
  pSVar4 = this->_starPoints;
  if (pSVar4 != (System_Collections_Generic_List_AffinityInfoUI__o *)0x0) {
    iVar3 = (pSVar4->fields)._size;
    iVar16 = 0;
    iVar18 = 0x7fffffff;
    fVar1 = this->_distanceFromCenterToDrawStatPoints.fields.x;
    iVar13 = -0x80000000;
    fVar2 = this->_distanceFromCenterToDrawStatPoints.fields.y;
    if (0 < iVar3) {
      do {
        pSVar4 = this->_starPoints;
        if (((pSVar4 == (System_Collections_Generic_List_AffinityInfoUI__o *)0x0) ||
            (pIVar14 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                 ((System_Collections_Generic_List_object__o *)pSVar4,iVar16,
                                  _Method_System_Collections_Generic_List<AffinityInfoUI>_get_Item__
                                 ), pIVar14 == (Il2CppObject *)0x0)) ||
           (currentAffinityPoints == (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0))
        goto code_r0x0001805e0367;
        iVar11 = World_Evolutions_Affinities_AffinityPointsSnapshot__GetAffinityScore
                           (currentAffinityPoints,*(int32_t *)&pIVar14[2].klass);
        iVar10 = iVar11;
        if (iVar18 < iVar11) {
          iVar10 = iVar18;
        }
        iVar18 = iVar10;
        if (iVar11 < iVar13) {
          iVar11 = iVar13;
        }
        iVar13 = iVar11;
        iVar16 = iVar16 + 1;
      } while (iVar16 < iVar3);
    }
    iVar16 = -10;
    if (iVar18 < -10) {
      iVar16 = iVar18;
    }
    iVar12 = 0x14;
    if (0x14 < iVar13) {
      iVar12 = iVar13;
    }
    uVar17 = 0;
    if (0 < iVar3) {
      do {
        pSVar4 = this->_starPoints;
        if (pSVar4 == (System_Collections_Generic_List_AffinityInfoUI__o *)0x0)
        goto code_r0x0001805e0367;
        index = (uint)uVar17;
        pIVar14 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)pSVar4,index,
                             _Method_System_Collections_Generic_List<AffinityInfoUI>_get_Item__);
        if ((pIVar14 == (Il2CppObject *)0x0) ||
           (currentAffinityPoints == (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0))
        goto code_r0x0001805e0367;
        iVar13 = World_Evolutions_Affinities_AffinityPointsSnapshot__GetAffinityScore
                           (currentAffinityPoints,*(int32_t *)&pIVar14[2].klass);
        pUVar5 = this->_actualStatsLineRenderer;
        if (pUVar5 == (UnityEngine_UI_Extensions_UILineRenderer_o *)0x0) goto code_r0x0001805e0367;
        pUVar6 = (pUVar5->fields).Points;
        iVar9 = -iVar16;
        if (0 < iVar16) {
          iVar9 = iVar16;
        }
        UVar15 = MoreMountains_Tools_MMVector2Extensions__MMRotate
                           ((UnityEngine_Vector2_o)
                            ((ulonglong)
                             (uint)(((float)(iVar9 + iVar13) / (float)(iVar12 - iVar16)) *
                                    (fVar2 - fVar1) + fVar1) << 0x20),
                            (float)(int)index * (360.0 / (float)iVar3));
        if (pUVar6 == (UnityEngine_Vector2_array *)0x0) goto code_r0x0001805e0367;
        if ((uint)pUVar6->max_length <= index) goto code_r0x0001805e036d;
        fStackX_c = UVar15.fields.y;
        pUVar6->m_Items[uVar17].fields.y = fStackX_c;
        pUVar6->m_Items[uVar17].fields.x = UVar15.fields.x;
        __this_00 = pIVar14[3].klass;
        sourceText = StringExtensions__ToStringFast(iVar13);
        if (__this_00 == (Il2CppClass *)0x0) goto code_r0x0001805e0367;
        TMPro_TMP_Text__SetText((TMPro_TMP_Text_o *)__this_00,sourceText,false,in_R9);
        uVar17 = (ulonglong)(index + 1);
      } while ((int)(index + 1) < iVar3);
    }
    pUVar5 = this->_actualStatsLineRenderer;
    if ((pUVar5 != (UnityEngine_UI_Extensions_UILineRenderer_o *)0x0) &&
       (pUVar6 = (pUVar5->fields).Points, pUVar6 != (UnityEngine_Vector2_array *)0x0)) {
      pUVar7 = ((this->_actualStatsLineRenderer)->fields).Points;
      if (((int)pUVar7->max_length == 0) ||
         (iVar3 = (int)pUVar6->max_length, (uint)pUVar6->max_length <= iVar3 - 1U)) {
code_r0x0001805e036d:
        /*IndexOutOfRange*/ THROW();
        return;
      }
      fVar1 = pUVar7->m_Items[0].fields.x;
      pUVar6->m_Items[(longlong)iVar3 + -1].fields.y = pUVar7->m_Items[0].fields.y;
      pUVar6->m_Items[(longlong)iVar3 + -1].fields.x = fVar1;
      pUVar5 = this->_actualStatsLineRenderer;
      if (pUVar5 != (UnityEngine_UI_Extensions_UILineRenderer_o *)0x0) {
                                                (*(pUVar5->klass->vtable)._26_SetAllDirty.methodPtr)
                  (pUVar5,(pUVar5->klass->vtable)._26_SetAllDirty.method);
        return;
      }
    }
  }
code_r0x0001805e0367:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5dfd10


UnityEngine_Vector2_o
World_UI_CharacterScreen_AffinityStarDrawer__GetWorldPosOfStatAtAngleAndValue
          (World_UI_CharacterScreen_AffinityStarDrawer_o *__this,float angle,float distance,
          MethodInfo *method)

{
  UnityEngine_Vector2_Fields UVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = (float)FUN_1804e3840(angle * 0.017453292,angle,0);
  fVar3 = (float)FUN_1804e31f0(angle * 0.017453292);
  UVar1.y = distance * fVar3 + fVar2 * 0.0;
  UVar1.x = fVar3 * 0.0 - distance * fVar2;
  return (UnityEngine_Vector2_o)UVar1;
}


// RVA 0x5dff70


void World_UI_CharacterScreen_AffinityStarDrawer__RefreshGreyOutAffinities
               (World_UI_CharacterScreen_AffinityStarDrawer_o *__this,int32_t firstAffinity,
               int32_t secondAffinity,MethodInfo *method)

{
  System_Collections_Generic_List_AffinityInfoUI__o *pSVar1;
  code *pcVar2;
  Il2CppObject *pIVar3;
  int index;
  float amount;
  
  index = 0;
  pSVar1 = this->_starPoints;
  while (pSVar1 != (System_Collections_Generic_List_AffinityInfoUI__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return;
    }
    pSVar1 = this->_starPoints;
    if ((pSVar1 == (System_Collections_Generic_List_AffinityInfoUI__o *)0x0) ||
       (pIVar3 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar1,index,
                            _Method_System_Collections_Generic_List<AffinityInfoUI>_get_Item__),
       pIVar3 == (Il2CppObject *)0x0)) break;
    if ((*(int *)&pIVar3[2].klass == firstAffinity) || (*(int *)&pIVar3[2].klass == secondAffinity))
    {
      amount = 0.0;
    }
    else {
      amount = 1.0;
    }
    if ((General_ImageManipulators_GreyscaleMaterialController_o *)pIVar3[4].monitor ==
        (General_ImageManipulators_GreyscaleMaterialController_o *)0x0) break;
    General_ImageManipulators_GreyscaleMaterialController__SetGreyScaleInstantly
              ((General_ImageManipulators_GreyscaleMaterialController_o *)pIVar3[4].monitor,amount);
    index = index + 1;
    pSVar1 = this->_starPoints;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5dfdc0


void World_UI_CharacterScreen_AffinityStarDrawer__OnAffinityStatUiStartHover
               (World_UI_CharacterScreen_AffinityStarDrawer_o *__this,
               World_UI_CharacterScreen_AffinityInfoUI_o *affinityInfoUI,MethodInfo *method)

{
  int32_t affinity;
  World_UI_GenericTooltip_o *__this_00;
  code *pcVar1;
  UnityEngine_RectTransform_o *target;
  World_Evolutions_Affinities_AffinityMappings_o *pWVar2;
  UnityEngine_Localization_LocalizedString_o *titleLocKey;
  UnityEngine_Localization_LocalizedString_o *descriptionLocKey;
  longlong lVar3;
  
  World_UI_CharacterScreen_AffinityStarDrawer__HideTooltip(__this);
  if (affinityInfoUI != (World_UI_CharacterScreen_AffinityInfoUI_o *)0x0) {
    affinity = (affinityInfoUI->fields)._affinity;
    if (affinity == 0) {
      return;
    }
    target = (UnityEngine_RectTransform_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)affinityInfoUI,
                        _Method_UnityEngine_Component_GetComponent<RectTransform>__);
    pWVar2 = World_Evolutions_Affinities_AffinityMappings__get_Instance();
    if (pWVar2 != (World_Evolutions_Affinities_AffinityMappings_o *)0x0) {
      titleLocKey = World_Evolutions_Affinities_AffinityMappings__GetName
                              (pWVar2,affinity);
      pWVar2 = World_Evolutions_Affinities_AffinityMappings__get_Instance();
      if (pWVar2 != (World_Evolutions_Affinities_AffinityMappings_o *)0x0) {
        descriptionLocKey =
             World_Evolutions_Affinities_AffinityMappings__GetDescription
                       (pWVar2,affinity);
        lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<TooltipManager>_get_Instance__ + 0x20)
        ;
        if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
          lVar3 = FUN_18044d630(lVar3);
        }
        lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
        if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
          lVar3 = FUN_18044d630(lVar3);
        }
        if ((World_UI_TooltipManager_o *)**(undefined8 **)(lVar3 + 0xb8) !=
            (World_UI_TooltipManager_o *)0x0) {
          World_UI_TooltipManager__SetTooltipAtBestPosition
                    ((World_UI_TooltipManager_o *)**(undefined8 **)(lVar3 + 0xb8),
                     (World_UI_ATooltip_o *)this->_tooltip,target,
                     (affinityInfoUI->fields)._tooltipPosition,
                     (UnityEngine_Vector2_o)(affinityInfoUI->fields)._tooltipPadding.fields);
          __this_00 = this->_tooltip;
          if (__this_00 != (World_UI_GenericTooltip_o *)0x0) {
            World_UI_GenericTooltip__Show(__this_00,titleLocKey,descriptionLocKey)
            ;
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5dfdb0


void World_UI_CharacterScreen_AffinityStarDrawer__OnAffinityStatUiFinishHover
               (World_UI_CharacterScreen_AffinityStarDrawer_o *__this,
               World_UI_CharacterScreen_AffinityInfoUI_o *affinityStatUI,MethodInfo *method)

{
  World_UI_GenericTooltip_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  
  pWVar1 = this->_tooltip;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pWVar1 = this->_tooltip;
    if (pWVar1 == (World_UI_GenericTooltip_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    (*(pWVar1->klass->vtable)._12_Hide.methodPtr)(pWVar1,(pWVar1->klass->vtable)._12_Hide.method);
  }
  return;
}


// RVA 0x5dfd30


void World_UI_CharacterScreen_AffinityStarDrawer__HideTooltip
               (World_UI_CharacterScreen_AffinityStarDrawer_o *__this,MethodInfo *method)

{
  World_UI_GenericTooltip_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  
  pWVar1 = this->_tooltip;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pWVar1 = this->_tooltip;
    if (pWVar1 == (World_UI_GenericTooltip_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    (*(pWVar1->klass->vtable)._12_Hide.methodPtr)(pWVar1,(pWVar1->klass->vtable)._12_Hide.method);
  }
  return;
}


// RVA 0x5e0380


void World_UI_CharacterScreen_AffinityStarDrawer___ctor
               (World_UI_CharacterScreen_AffinityStarDrawer_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_AffinityInfoUI__o *__this_00;
  Helpers_Events_EventBinder_o *__this_01;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (System_Collections_Generic_List_AffinityInfoUI__o *)
              func_0x00018044fd60(System_Collections_Generic_List<AffinityInfoUI>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<AffinityInfoUI>__ctor__);
  this->_starPoints = __this_00;
  func_0x00018044ee10(&this->_starPoints);
  __this_01 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_01);
  this->_eventBinder = __this_01;
  func_0x00018044ee10(&this->_eventBinder,__this_01);
  return;
}


