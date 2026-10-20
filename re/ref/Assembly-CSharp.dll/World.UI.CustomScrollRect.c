// RVA 0x829c30


void World_UI_CustomScrollRect__OnScroll
               (World_UI_CustomScrollRect_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *data,MethodInfo *method)

{
  float fVar1;
  UnityEngine_RectTransform_o *pUVar2;
  code *pcVar3;
  char cVar4;
  bool bVar5;
  UnityEngine_Vector2_o UVar6;
  UnityEngine_Vector2_o delta;
  float fVar7;
  float fVar8;
  float fStackX_c;
  
  if (*(char *)&__this[1].klass != '\0') {
    return;
  }
  cVar4 = (*(__this->klass->vtable)._9_IsActive.methodPtr)();
  if (cVar4 == '\0') {
    return;
  }
  if (this->super.m_HasRebuiltLayout == false) {
    bVar5 = UnityEngine_UI_CanvasUpdateRegistry__IsRebuildingLayout();
    if (!bVar5) {
      UnityEngine_Canvas__ForceUpdateCanvases();
    }
  }
  UnityEngine_UI_ScrollRect__UpdateBounds((UnityEngine_UI_ScrollRect_o *)__this);
  if (data == (UnityEngine_EventSystems_PointerEventData_o *)0x0) goto LAB_18380d68f;
  fVar7 = (data->fields)._scrollDelta_k__BackingField.fields.y * -1.0;
  fVar8 = (data->fields)._scrollDelta_k__BackingField.fields.x;
  if (this->super.m_Vertical == false) {
    if (this->super.m_Horizontal != false) goto LAB_18380d57c;
  }
  else if (this->super.m_Horizontal == false) {
    if (ABS(fVar7) < ABS(fVar8)) {
      fVar7 = fVar8;
    }
    fVar8 = 0.0;
  }
  else {
LAB_18380d57c:
    if (this->super.m_Vertical == false) {
      if (ABS(fVar8) < ABS(fVar7)) {
        fVar8 = fVar7;
      }
      fVar7 = 0.0;
    }
  }
  bVar5 = UnityEngine_EventSystems_PointerEventData__IsScrolling(data);
  if (bVar5) {
    this->super.m_Scrolling = true;
  }
  pUVar2 = this->super.m_Content;
  if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
    UVar6 = UnityEngine_RectTransform__get_anchoredPosition(pUVar2);
    fVar1 = this->super.m_ScrollSensitivity;
    fVar8 = fVar8 * fVar1 + UVar6.fields.x;
    fStackX_c = UVar6.fields.y;
    fVar7 = fVar7 * fVar1 + fStackX_c;
    if (this->super.m_MovementType == 2) {
      pUVar2 = this->super.m_Content;
      if (pUVar2 == (UnityEngine_RectTransform_o *)0x0) goto LAB_18380d68f;
      UVar6 = UnityEngine_RectTransform__get_anchoredPosition(pUVar2);
      delta.fields.x = fVar8 - UVar6.fields.x;
      fStackX_c = UVar6.fields.y;
      delta.fields.y = fVar7 - fStackX_c;
      UVar6 = UnityEngine_UI_ScrollRect__CalculateOffset
                        ((UnityEngine_UI_ScrollRect_o *)__this,delta);
      fVar8 = UVar6.fields.x + fVar8;
      fStackX_c = UVar6.fields.y;
      fVar7 = fStackX_c + fVar7;
    }
    (*(__this->klass->vtable)._47_SetContentAnchoredPosition.methodPtr)
              (__this,CONCAT44(fVar7,fVar8),
               (__this->klass->vtable)._47_SetContentAnchoredPosition.method);
    UnityEngine_UI_ScrollRect__UpdateBounds((UnityEngine_UI_ScrollRect_o *)__this)
    ;
    return;
  }
LAB_18380d68f:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x829c50


void World_UI_CustomScrollRect___ctor(World_UI_CustomScrollRect_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_UI_ScrollRect_ScrollRectEvent_o *__this_00;
  undefined8 uVar2;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  *(undefined1 *)&__this[1].klass = 1;
  this->super.m_Horizontal = true;
  this->super.m_Vertical = true;
  this->super.m_MovementType = 1;
  this->super.m_Elasticity = 0.1;
  this->super.m_Inertia = true;
  this->super.m_DecelerationRate = 0.135;
  this->super.m_ScrollSensitivity = 1.0;
  __this_00 = (UnityEngine_UI_ScrollRect_ScrollRectEvent_o *)
              func_0x00018044fd60(UnityEngine_UI_ScrollRect_ScrollRectEvent_TypeInfo);
  UnityEngine_Events_UnityEvent<bool>___ctor
            ((UnityEngine_Events_UnityEvent_T0__T1__T2__T3__o *)__this_00,
             _Method_UnityEngine_Events_UnityEvent<Vector2>__ctor__);
  this->super.m_OnValueChanged = __this_00;
  func_0x00018044ee10(&this->super.m_OnValueChanged,__this_00);
  fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
  this->super.m_PointerStartLocalCursor.fields.y =
       (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
  this->super.m_PointerStartLocalCursor.fields.x = fVar1;
  fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
  this->super.m_ContentStartPosition.fields.y =
       (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
  this->super.m_ContentStartPosition.fields.x = fVar1;
  fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
  this->super.m_PrevPosition.fields.y =
       (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
  this->super.m_PrevPosition.fields.x = fVar1;
  uVar2 = func_0x00018044ee90(UnityEngine_Vector3___TypeInfo,4);
  *(undefined8 *)&this->_disableMouseWheel = uVar2;
  func_0x00018044ee10(&this->_disableMouseWheel,uVar2);
  return;
}


