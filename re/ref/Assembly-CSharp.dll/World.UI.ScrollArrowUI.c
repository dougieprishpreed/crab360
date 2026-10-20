// RVA 0x83c790


void World_UI_ScrollArrowUI__Update(World_UI_ScrollArrowUI_o *__this,MethodInfo *method)

{
  UnityEngine_UI_ScrollRect_o *pUVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  
  if (this->_isHeld == false) {
    return;
  }
  fVar4 = this->_scrollSpeed;
  fVar3 = UnityEngine_Time__get_unscaledDeltaTime();
  pUVar1 = this->_scrollRect;
  if (pUVar1 != (UnityEngine_UI_ScrollRect_o *)0x0) {
    fVar3 = fVar3 * fVar4;
    fVar4 = UnityEngine_UI_ScrollRect__get_verticalNormalizedPosition(pUVar1);
    if (this->_scrollUp == false) {
      fVar3 = -fVar3;
    }
    UnityEngine_UI_ScrollRect__set_verticalNormalizedPosition
              (pUVar1,fVar4 + fVar3);
    pUVar1 = this->_scrollRect;
    if (pUVar1 != (UnityEngine_UI_ScrollRect_o *)0x0) {
      fVar4 = UnityEngine_UI_ScrollRect__get_verticalNormalizedPosition(pUVar1);
      if (fVar4 < 0.0) {
        fVar4 = 0.0;
      }
      else if (1.0 < fVar4) {
        fVar4 = 1.0;
      }
      UnityEngine_UI_ScrollRect__set_verticalNormalizedPosition(pUVar1,fVar4);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x83c770


void World_UI_ScrollArrowUI__OnPointerDown
               (World_UI_ScrollArrowUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  this->_isHeld = true;
  return;
}


// RVA 0x83c780


void World_UI_ScrollArrowUI__OnPointerUp
               (World_UI_ScrollArrowUI_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  this->_isHeld = false;
  return;
}


