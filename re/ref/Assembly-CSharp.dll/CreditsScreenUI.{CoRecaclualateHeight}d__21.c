// RVA 0x873c20


bool World_UI_Credits_CreditsScreenUI_<CoRecaclualateHeight>d__21__MoveNext
               (World_UI_Credits_CreditsScreenUI__CoRecaclualateHeight_d__21_o *__this,
               MethodInfo *method)

{
  uint uVar1;
  World_UI_Credits_CreditsScreenUI_o *pWVar2;
  UnityEngine_RectTransform_o *pUVar3;
  World_UI_CustomScrollRect_o *pWVar4;
  code *pcVar5;
  undefined1 uVar6;
  UnityEngine_GameObject_o *pUVar7;
  Unity_Services_Core_Environments_Internal_Environments_o *pUVar8;
  UnityEngine_Rect_o *pUVar9;
  float fVar10;
  float fVar11;
  UnityEngine_Rect_o aUStack_28 [2];
  
  uVar1 = this->__1__state;
  if (5 < uVar1) {
    return false;
  }
  pWVar2 = this->__4__this;
  switch(uVar1) {
  case 0:
    this->__1__state = -1;
    if (((pWVar2 != (World_UI_Credits_CreditsScreenUI_o *)0x0) &&
        (pUVar3 = (pWVar2->fields)._content, pUVar3 != (UnityEngine_RectTransform_o *)0x0)) &&
       (pUVar7 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar3),
       pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar7,false);
      pUVar3 = (pWVar2->fields)._content;
      if ((pUVar3 != (UnityEngine_RectTransform_o *)0x0) &&
         (pUVar7 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pUVar3),
         pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(pUVar7,true);
        this->__2__current = (Il2CppObject *)0x0;
        func_0x00018044ee10(&this->__2__current,0);
        this->__1__state = 1;
        return true;
      }
    }
    break;
  case 1:
    this->__1__state = -1;
    UnityEngine_Canvas__ForceUpdateCanvases();
    pUVar8 = (Unity_Services_Core_Environments_Internal_Environments_o *)
             func_0x00018044fd60(UnityEngine_WaitForEndOfFrame_TypeInfo);
    ExampleSceneManagerController_<>c___ctor(pUVar8);
    this->__2__current = (Il2CppObject *)pUVar8;
    func_0x00018044ee10(&this->__2__current,pUVar8);
    this->__1__state = 2;
    return true;
  case 2:
    this->__1__state = -1;
    this->__2__current = (Il2CppObject *)0x0;
    func_0x00018044ee10(&this->__2__current,0);
    this->__1__state = 3;
    return true;
  case 3:
    this->__1__state = -1;
    if (pWVar2 != (World_UI_Credits_CreditsScreenUI_o *)0x0) {
      pUVar3 = (pWVar2->fields)._content;
      UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate(pUVar3);
      pUVar8 = (Unity_Services_Core_Environments_Internal_Environments_o *)
               func_0x00018044fd60(UnityEngine_WaitForEndOfFrame_TypeInfo);
      ExampleSceneManagerController_<>c___ctor(pUVar8);
      this->__2__current = (Il2CppObject *)pUVar8;
      func_0x00018044ee10(&this->__2__current,pUVar8);
      this->__1__state = 4;
      return true;
    }
    break;
  case 4:
    this->__1__state = -1;
    this->__2__current = (Il2CppObject *)0x0;
    func_0x00018044ee10(&this->__2__current,0);
    this->__1__state = 5;
    return true;
  case 5:
    this->__1__state = -1;
    if ((pWVar2 != (World_UI_Credits_CreditsScreenUI_o *)0x0) &&
       (pUVar3 = (pWVar2->fields)._content, pUVar3 != (UnityEngine_RectTransform_o *)0x0)) {
      pUVar9 = UnityEngine_RectTransform__get_rect(aUStack_28,pUVar3);
      pWVar4 = (pWVar2->fields)._scrollRect;
      if ((pWVar4 != (World_UI_CustomScrollRect_o *)0x0) &&
         (pUVar3 = (pWVar4->fields).super.m_Viewport, pUVar3 != (UnityEngine_RectTransform_o *)0x0))
      {
        fVar11 = (pUVar9->fields).m_Height;
        pUVar9 = UnityEngine_RectTransform__get_rect(aUStack_28,pUVar3);
        fVar11 = fVar11 - (pUVar9->fields).m_Height;
        (pWVar2->fields)._hasCalculatedHeight = true;
        fVar10 = 0.0;
        if (0.0 <= fVar11) {
          fVar10 = fVar11;
        }
        (pWVar2->fields)._maxScrollY = fVar10;
        fVar11 = UnityEngine_Time__get_time();
        (pWVar2->fields)._startTime = fVar11;
        return false;
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar6;
}


// RVA 0x873ec0


void World_UI_Credits_CreditsScreenUI_<CoRecaclualateHeight>d__21__System_Collections_IEnumerator_Reset
               (World_UI_Credits_CreditsScreenUI__CoRecaclualateHeight_d__21_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_UI_Credits_CreditsScreenUI_<CoRecaclualateHeight>d__21_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


