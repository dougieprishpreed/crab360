// RVA 0x828d60


void World_UI_ASettingsDropdown__Awake(World_UI_ASettingsDropdown_o *__this,MethodInfo *method)

{
  World_UI_SettingsPanel_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  World_UI_SettingsPanel_o *pWVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pWVar4 = (World_UI_SettingsPanel_o *)
           UnityEngine_Component__GetComponentInParent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponentInParent<SettingsPanel>__);
  ppWVar1 = &this->_settingsPanel;
  this->_settingsPanel = pWVar4;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppWVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppWVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x828db0


void World_UI_ASettingsDropdown__HideDropdown
               (World_UI_ASettingsDropdown_o *__this,MethodInfo *method)

{
  float fVar1;
  TMPro_TMP_Dropdown_o *__this_00;
  UnityEngine_Object_o *pUVar2;
  UnityEngine_GameObject_o *__this_01;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  UnityEngine_CanvasGroup_o *__this_02;
  System_Collections_IEnumerator_o *routine;
  UnityEngine_Coroutine_o *pUVar6;
  MethodInfo *method_00;
  float start;
  
  __this_00 = this->_dropdown;
  if (__this_00 == (TMPro_TMP_Dropdown_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if ((__this_00->fields).m_Coroutine == (UnityEngine_Coroutine_o *)0x0) {
    pUVar2 = (UnityEngine_Object_o *)(__this_00->fields).m_Dropdown;
    method_00 = (MethodInfo *)0x0;
    bVar4 = UnityEngine_Object__op_Inequality(pUVar2,(UnityEngine_Object_o *)0x0);
    if (bVar4) {
      fVar1 = (__this_00->fields).m_AlphaFadeSpeed;
      __this_01 = (__this_00->fields).m_Dropdown;
      if (__this_01 == (UnityEngine_GameObject_o *)0x0) {
DAT_183263082:
        /*NullRef*/ THROW();
        return;
      }
      __this_02 = (UnityEngine_CanvasGroup_o *)
                  UnityEngine_GameObject__GetComponent<object>
                            (__this_01,_Method_UnityEngine_GameObject_GetComponent<CanvasGroup>__);
      if (__this_02 == (UnityEngine_CanvasGroup_o *)0x0) goto DAT_183263082;
      start = UnityEngine_CanvasGroup__get_alpha(__this_02);
      TMPro_TMP_Dropdown__AlphaFadeList(__this_00,fVar1,start,0.0);
      cVar5 = (*(__this_00->klass->vtable)._9_IsActive.methodPtr)(__this_00);
      if (cVar5 != '\0') {
        fVar1 = (__this_00->fields).m_AlphaFadeSpeed;
        routine = (System_Collections_IEnumerator_o *)
                  func_0x00018044fd60(TMPro_TMP_Dropdown_<DelayedDestroyDropdownList>d__90_TypeInfo)
        ;
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)routine,
                   (System_Type_o *)0x0,method_00);
        *(undefined4 *)&routine[1].klass = 0;
        routine[2].monitor = __this_00;
        func_0x00018044ee10(&routine[2].monitor,__this_00);
        *(float *)&routine[2].klass = fVar1;
        pUVar6 = UnityEngine_MonoBehaviour__StartCoroutine
                           ((UnityEngine_MonoBehaviour_o *)__this_00,routine);
        (__this_00->fields).m_Coroutine = pUVar6;
        func_0x00018044ee10(&(__this_00->fields).m_Coroutine);
      }
    }
    pUVar2 = (UnityEngine_Object_o *)(__this_00->fields).m_Blocker;
    bVar4 = UnityEngine_Object__op_Inequality(pUVar2,(UnityEngine_Object_o *)0x0);
    if (bVar4) {
      (*(__this_00->klass->vtable)._46_DestroyBlocker.methodPtr)
                (__this_00,(__this_00->fields).m_Blocker,
                 (__this_00->klass->vtable)._46_DestroyBlocker.method);
    }
    (__this_00->fields).m_Blocker = (UnityEngine_GameObject_o *)0x0;
    func_0x00018044ee10(&(__this_00->fields).m_Blocker,0);
    (*(__this_00->klass->vtable)._38_Select.methodPtr)
              (__this_00,(__this_00->klass->vtable)._38_Select.method);
  }
  return;
}


// RVA 0x828dd0


void World_UI_ASettingsDropdown__OnPointerDown
               (World_UI_ASettingsDropdown_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  float fVar1;
  World_UI_SettingsPanel_o *pWVar2;
  World_UI_LanguageDropdown_o *pWVar3;
  TMPro_TMP_Dropdown_o *pTVar4;
  World_UI_FullScreenModeDropdown_o *pWVar5;
  World_UI_FpsDropdown_o *pWVar6;
  World_UI_HallucinogenicDropdown_o *pWVar7;
  World_UI_PopupTextLevelDropdown_o *pWVar8;
  UnityEngine_Object_o *pUVar9;
  UnityEngine_GameObject_o *__this_00;
  code *pcVar10;
  bool bVar11;
  char cVar12;
  UnityEngine_CanvasGroup_o *__this_01;
  System_Collections_IEnumerator_o *routine;
  UnityEngine_Coroutine_o *pUVar13;
  MethodInfo *method_00;
  float start;
  
  pWVar2 = this->_settingsPanel;
  if (((pWVar2 != (World_UI_SettingsPanel_o *)0x0) &&
      (pWVar3 = (pWVar2->fields)._languageDropdown, pWVar3 != (World_UI_LanguageDropdown_o *)0x0))
     && (pTVar4 = (pWVar3->fields).super._dropdown, pTVar4 != (TMPro_TMP_Dropdown_o *)0x0)) {
    TMPro_TMP_Dropdown__Hide(pTVar4);
    pWVar5 = (pWVar2->fields)._fullscreenDropdown;
    if ((pWVar5 != (World_UI_FullScreenModeDropdown_o *)0x0) &&
       (pTVar4 = (pWVar5->fields).super._dropdown, pTVar4 != (TMPro_TMP_Dropdown_o *)0x0)) {
      TMPro_TMP_Dropdown__Hide(pTVar4);
      pWVar6 = (pWVar2->fields)._fpsDropdown;
      if ((pWVar6 != (World_UI_FpsDropdown_o *)0x0) &&
         (pTVar4 = (pWVar6->fields).super._dropdown, pTVar4 != (TMPro_TMP_Dropdown_o *)0x0)) {
        TMPro_TMP_Dropdown__Hide(pTVar4);
        pWVar7 = (pWVar2->fields)._hallucinogenicDropdown;
        if ((pWVar7 != (World_UI_HallucinogenicDropdown_o *)0x0) &&
           (pTVar4 = (pWVar7->fields).super._dropdown, pTVar4 != (TMPro_TMP_Dropdown_o *)0x0)) {
          TMPro_TMP_Dropdown__Hide(pTVar4);
          pWVar8 = (pWVar2->fields)._popupTextLevelDropdown;
          if ((pWVar8 != (World_UI_PopupTextLevelDropdown_o *)0x0) &&
             (pTVar4 = (pWVar8->fields).super._dropdown, pTVar4 != (TMPro_TMP_Dropdown_o *)0x0)) {
            if ((pTVar4->fields).m_Coroutine == (UnityEngine_Coroutine_o *)0x0) {
              pUVar9 = (UnityEngine_Object_o *)(pTVar4->fields).m_Dropdown;
              method_00 = (MethodInfo *)0x0;
              bVar11 = UnityEngine_Object__op_Inequality
                                 (pUVar9,(UnityEngine_Object_o *)0x0);
              if (bVar11) {
                fVar1 = (pTVar4->fields).m_AlphaFadeSpeed;
                __this_00 = (pTVar4->fields).m_Dropdown;
                if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
DAT_183263082:
                  /*NullRef*/ THROW();
                  return;
                }
                __this_01 = (UnityEngine_CanvasGroup_o *)
                            UnityEngine_GameObject__GetComponent<object>
                                      (__this_00,
                                       _Method_UnityEngine_GameObject_GetComponent<CanvasGroup>__);
                if (__this_01 == (UnityEngine_CanvasGroup_o *)0x0) goto DAT_183263082;
                start = UnityEngine_CanvasGroup__get_alpha(__this_01);
                TMPro_TMP_Dropdown__AlphaFadeList(pTVar4,fVar1,start,0.0);
                cVar12 = (*(pTVar4->klass->vtable)._9_IsActive.methodPtr)(pTVar4);
                if (cVar12 != '\0') {
                  fVar1 = (pTVar4->fields).m_AlphaFadeSpeed;
                  routine = (System_Collections_IEnumerator_o *)
                            func_0x00018044fd60(
                                               TMPro_TMP_Dropdown_<DelayedDestroyDropdownList>d__90_TypeInfo
                                               );
                  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                            ((System_Configuration_ConfigurationCollectionAttribute_o *)routine,
                             (System_Type_o *)0x0,method_00);
                  *(undefined4 *)&routine[1].klass = 0;
                  routine[2].monitor = pTVar4;
                  func_0x00018044ee10(&routine[2].monitor,pTVar4);
                  *(float *)&routine[2].klass = fVar1;
                  pUVar13 = UnityEngine_MonoBehaviour__StartCoroutine
                                      ((UnityEngine_MonoBehaviour_o *)pTVar4,routine);
                  (pTVar4->fields).m_Coroutine = pUVar13;
                  func_0x00018044ee10(&(pTVar4->fields).m_Coroutine);
                }
              }
              pUVar9 = (UnityEngine_Object_o *)(pTVar4->fields).m_Blocker;
              bVar11 = UnityEngine_Object__op_Inequality
                                 (pUVar9,(UnityEngine_Object_o *)0x0);
              if (bVar11) {
                (*(pTVar4->klass->vtable)._46_DestroyBlocker.methodPtr)
                          (pTVar4,(pTVar4->fields).m_Blocker,
                           (pTVar4->klass->vtable)._46_DestroyBlocker.method);
              }
              (pTVar4->fields).m_Blocker = (UnityEngine_GameObject_o *)0x0;
              func_0x00018044ee10(&(pTVar4->fields).m_Blocker,0);
              (*(pTVar4->klass->vtable)._38_Select.methodPtr)
                        (pTVar4,(pTVar4->klass->vtable)._38_Select.method);
            }
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


