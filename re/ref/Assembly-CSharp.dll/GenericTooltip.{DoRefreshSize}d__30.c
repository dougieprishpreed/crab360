// RVA 0x842280


bool World_UI_GenericTooltip_<DoRefreshSize>d__30__MoveNext
               (World_UI_GenericTooltip__DoRefreshSize_d__30_o *__this,MethodInfo *method)

{
  World_UI_GenericTooltip_o *__this_00;
  UnityEngine_UI_ContentSizeFitter_o *pUVar1;
  UnityEngine_UI_VerticalLayoutGroup_o *pUVar2;
  UnityEngine_Canvas_o *pUVar3;
  TriggerWhenReadyEvent_GenericTooltip__o *__this_01;
  TMPro_TextMeshProUGUI_o *pTVar4;
  UnityEngine_UI_LayoutElement_o *pUVar5;
  code *pcVar6;
  undefined1 uVar7;
  int iVar8;
  UnityEngine_GameObject_o *root;
  UnityEngine_Rect_o *pUVar9;
  UnityEngine_Vector2_o UVar10;
  UnityEngine_RectTransform_o *pUVar11;
  Unity_Services_Core_Environments_Internal_Environments_o *pUVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fStackX_c;
  UnityEngine_Rect_o aUStack_48 [4];
  
  iVar8 = this->__1__state;
  __this_00 = this->__4__this;
  if (iVar8 == 0) {
    this->__1__state = -1;
    if ((__this_00 != (World_UI_GenericTooltip_o *)0x0) &&
       (pUVar3 = (__this_00->fields).super._canvas, pUVar3 != (UnityEngine_Canvas_o *)0x0)) {
      UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar3,false);
      pUVar5 = (__this_00->fields)._descriptionContentLayoutElement;
      if (pUVar5 != (UnityEngine_UI_LayoutElement_o *)0x0) {
        (*(pUVar5->klass->vtable)._38_set_preferredHeight.methodPtr)
                  (pUVar5,0xbf800000,(pUVar5->klass->vtable)._38_set_preferredHeight.method);
        pUVar11 = (__this_00->fields)._ownRectTransform;
        UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate(pUVar11);
        pUVar12 = (Unity_Services_Core_Environments_Internal_Environments_o *)
                  func_0x00018044fd60(UnityEngine_WaitForEndOfFrame_TypeInfo);
        ExampleSceneManagerController_<>c___ctor(pUVar12);
        this->__2__current = (Il2CppObject *)pUVar12;
        func_0x00018044ee10(&this->__2__current,pUVar12);
        this->__1__state = 1;
        return true;
      }
    }
  }
  else if (iVar8 == 1) {
    this->__1__state = -1;
    if ((__this_00 != (World_UI_GenericTooltip_o *)0x0) &&
       (pTVar4 = (__this_00->fields)._titleText, pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0)) {
      (*(pTVar4->klass->vtable)._106_ForceMeshUpdate.methodPtr)
                (pTVar4,0,0,(pTVar4->klass->vtable)._106_ForceMeshUpdate.method);
      pTVar4 = (__this_00->fields)._descriptionText;
      if (pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0) {
        (*(pTVar4->klass->vtable)._106_ForceMeshUpdate.methodPtr)
                  (pTVar4,0,0,(pTVar4->klass->vtable)._106_ForceMeshUpdate.method);
        pUVar12 = (Unity_Services_Core_Environments_Internal_Environments_o *)
                  func_0x00018044fd60(UnityEngine_WaitForEndOfFrame_TypeInfo);
        ExampleSceneManagerController_<>c___ctor(pUVar12);
        this->__2__current = (Il2CppObject *)pUVar12;
        func_0x00018044ee10(&this->__2__current,pUVar12);
        this->__1__state = 2;
        return true;
      }
    }
  }
  else {
    if (iVar8 == 2) {
      this->__1__state = -1;
      if ((__this_00 == (World_UI_GenericTooltip_o *)0x0) ||
         (pUVar1 = (__this_00->fields)._dynamicContainerContentSizeFitter,
         pUVar1 == (UnityEngine_UI_ContentSizeFitter_o *)0x0)) goto code_r0x000180842694;
      (*(pUVar1->klass->vtable)._20_SetLayoutVertical.methodPtr)
                (pUVar1,(pUVar1->klass->vtable)._20_SetLayoutVertical.method);
      pUVar2 = (__this_00->fields)._dynamicContainerLayoutGroup;
      if (pUVar2 == (UnityEngine_UI_VerticalLayoutGroup_o *)0x0) goto code_r0x000180842694;
      (*(pUVar2->klass->vtable)._29_CalculateLayoutInputVertical.methodPtr)
                (pUVar2,(pUVar2->klass->vtable)._29_CalculateLayoutInputVertical.method);
      pUVar2 = (__this_00->fields)._dynamicContainerLayoutGroup;
      if (pUVar2 == (UnityEngine_UI_VerticalLayoutGroup_o *)0x0) goto code_r0x000180842694;
      (*(pUVar2->klass->vtable)._38_SetLayoutVertical.methodPtr)();
      root = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this_00);
      LayoutHelpers__RefreshUILayoutGroupsImmediateAndRecursive(root);
      pUVar11 = (__this_00->fields)._dynamicContainer;
      if (pUVar11 == (UnityEngine_RectTransform_o *)0x0) goto code_r0x000180842694;
      pUVar9 = UnityEngine_RectTransform__get_rect(aUStack_48,pUVar11);
      fVar13 = (float)(__this_00->fields)._borderHeight;
      fVar14 = (float)(__this_00->fields)._borderHeight + (pUVar9->fields).m_Height;
      fVar13 = fVar13 + fVar13;
      fVar15 = (float)(__this_00->fields)._maxHeight;
      if ((fVar13 <= fVar14) && (fVar13 = fVar15, fVar14 <= fVar15)) {
        fVar13 = fVar14;
      }
      pUVar11 = (__this_00->fields)._ownRectTransform;
      if (pUVar11 == (UnityEngine_RectTransform_o *)0x0) goto code_r0x000180842694;
      UVar10 = UnityEngine_RectTransform__get_sizeDelta(pUVar11);
      iVar8 = FUN_1805baac0();
      UVar10.fields.y = (float)iVar8;
      UnityEngine_RectTransform__set_sizeDelta(pUVar11,UVar10);
      if (fVar13 < fVar14) {
        pTVar4 = (__this_00->fields)._descriptionText;
        if ((pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0) &&
           (pUVar11 = TMPro_TMP_Text__get_rectTransform
                                ((TMPro_TMP_Text_o *)pTVar4),
           pUVar11 != (UnityEngine_RectTransform_o *)0x0)) {
          UVar10 = UnityEngine_RectTransform__get_sizeDelta(pUVar11);
          pUVar5 = (__this_00->fields)._descriptionContentLayoutElement;
          if (pUVar5 != (UnityEngine_UI_LayoutElement_o *)0x0) {
            fStackX_c = UVar10.fields.y;
            (*(pUVar5->klass->vtable)._38_set_preferredHeight.methodPtr)
                      (pUVar5,fStackX_c - (fVar14 - fVar13),
                       (pUVar5->klass->vtable)._38_set_preferredHeight.method);
            pUVar11 = (__this_00->fields)._ownRectTransform;
            UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate(pUVar11);
            pUVar12 = (Unity_Services_Core_Environments_Internal_Environments_o *)
                      func_0x00018044fd60(UnityEngine_WaitForEndOfFrame_TypeInfo);
            ExampleSceneManagerController_<>c___ctor(pUVar12);
            this->__2__current = (Il2CppObject *)pUVar12;
            func_0x00018044ee10(&this->__2__current,pUVar12);
            this->__1__state = 3;
            return true;
          }
        }
        goto code_r0x000180842694;
      }
    }
    else {
      if (iVar8 != 3) {
        return false;
      }
      this->__1__state = -1;
    }
    if (__this_00 != (World_UI_GenericTooltip_o *)0x0) {
      World_UI_GenericTooltip__EnsureFitsInScreen(__this_00);
      pUVar3 = (__this_00->fields).super._canvas;
      if (pUVar3 != (UnityEngine_Canvas_o *)0x0) {
        UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar3,true)
        ;
        (__this_00->fields)._isSizeDirty = false;
        (__this_00->fields)._resizingCoroutine = (UnityEngine_Coroutine_o *)0x0;
        func_0x00018044ee10(&(__this_00->fields)._resizingCoroutine,0);
        __this_01 = (__this_00->fields).TriggerWhenFinalisedPositioning;
        if (__this_01 != (TriggerWhenReadyEvent_GenericTooltip__o *)0x0) {
          TriggerWhenReadyEvent<object>__MarkReady
                    ((TriggerWhenReadyEvent_T__o *)__this_01,(Il2CppObject *)__this_00,
                     _Method_TriggerWhenReadyEvent<GenericTooltip>_MarkReady__);
          return false;
        }
      }
    }
  }
code_r0x000180842694:
  /*NullRef*/ THROW();
  return (bool)uVar7;
}


// RVA 0x8426a0


void World_UI_GenericTooltip_<DoRefreshSize>d__30__System_Collections_IEnumerator_Reset
               (World_UI_GenericTooltip__DoRefreshSize_d__30_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_UI_GenericTooltip_<DoRefreshSize>d__30_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


