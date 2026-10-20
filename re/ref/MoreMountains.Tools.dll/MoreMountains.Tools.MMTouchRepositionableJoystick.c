// RVA 0x201ffa0


void MoreMountains_Tools_MMTouchRepositionableJoystick__Start
               (MoreMountains_Tools_MMTouchRepositionableJoystick_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_CanvasGroup_o *__this_00;
  code *pcVar2;
  float fVar3;
  UnityEngine_RectTransform_o *pUVar4;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar5;
  UnityEngine_Vector3_o UStack_18;
  
  (*(__this->klass->vtable)._11_Initialize.methodPtr)
            (__this,(__this->klass->vtable)._11_Initialize.method);
  pUVar4 = (UnityEngine_RectTransform_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<RectTransform>__);
  this->_rectTransform = pUVar4;
  func_0x00018044ee10(&this->_rectTransform,pUVar4);
  __this_00 = this->BackgroundCanvasGroup;
  if (__this_00 != (UnityEngine_CanvasGroup_o *)0x0) {
    __this_01 = (UnityEngine_Transform_o *)
                UnityEngine_Component__GetComponent<object>
                          ((UnityEngine_Component_o *)__this_00,
                           _Method_UnityEngine_Component_GetComponent<RectTransform>__);
    if (__this_01 != (UnityEngine_Transform_o *)0x0) {
      pUVar5 = UnityEngine_Transform__get_position(&UStack_18,__this_01);
      fVar3 = (pUVar5->fields).y;
      fVar1 = (pUVar5->fields).z;
      this->_initialPosition.fields.x = (pUVar5->fields).x;
      this->_initialPosition.fields.y = fVar3;
      this->_initialPosition.fields.z = fVar1;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x201fd10


void MoreMountains_Tools_MMTouchRepositionableJoystick__OnPointerDown
               (MoreMountains_Tools_MMTouchRepositionableJoystick_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *data,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Events_UnityEvent_o *__this_00;
  UnityEngine_Camera_o *__this_01;
  UnityEngine_CanvasGroup_o *__this_02;
  code *pcVar2;
  UnityEngine_Vector2_Fields UVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Vector3_o *pUVar8;
  UnityEngine_Vector2_Fields UStack_28;
  float fStack_20;
  UnityEngine_Vector3_o UStack_18;
  
  this->super._targetOpacity = this->super.PressedOpacity;
  __this_00 = this->super.OnPointerDownEvent;
  if (__this_00 != (UnityEngine_Events_UnityEvent_o *)0x0) {
    UnityEngine_Events_UnityEvent__Invoke(__this_00);
    iVar6 = (*(__this->klass->vtable)._8_get_ParentCanvasRenderMode.methodPtr)(__this);
    if (data != (UnityEngine_EventSystems_PointerEventData_o *)0x0) {
      if (iVar6 == 1) {
        __this_01 = this->super.TargetCamera;
        if (__this_01 == (UnityEngine_Camera_o *)0x0) goto code_r0x00018201feda;
        UStack_28 = (data->fields)._position_k__BackingField.fields;
        fStack_20 = 0.0;
        pUVar8 = UnityEngine_Camera__ScreenToWorldPoint
                           (&UStack_18,__this_01,(UnityEngine_Vector3_o *)&UStack_28);
        fVar4 = (pUVar8->fields).y;
        fVar1 = (pUVar8->fields).z;
        this->_newPosition.fields.x = (pUVar8->fields).x;
        this->_newPosition.fields.y = fVar4;
        this->_newPosition.fields.z = fVar1;
      }
      else {
        UVar3 = (data->fields)._position_k__BackingField.fields;
        this->_newPosition.fields.x = UVar3.x;
        this->_newPosition.fields.y = UVar3.y;
        this->_newPosition.fields.z = 0.0;
      }
      pUVar7 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
        pUVar8 = UnityEngine_Transform__get_position(&UStack_18,pUVar7);
        this->_newPosition.fields.z = (pUVar8->fields).z;
        cVar5 = (*(__this->klass->vtable)._28_WithinBounds.methodPtr)(__this);
        if (cVar5 == '\0') {
          return;
        }
        __this_02 = this->BackgroundCanvasGroup;
        if ((__this_02 != (UnityEngine_CanvasGroup_o *)0x0) &&
           (pUVar7 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)__this_02),
           pUVar7 != (UnityEngine_Transform_o *)0x0)) {
          fStack_20 = this->_newPosition.fields.z;
          UStack_28.x = this->_newPosition.fields.x;
          UStack_28.y = this->_newPosition.fields.y;
          UnityEngine_Transform__set_position
                    (pUVar7,(UnityEngine_Vector3_o *)&UStack_28);
          UStack_28.x = this->_newPosition.fields.x;
          UStack_28.y = this->_newPosition.fields.y;
          fStack_20 = this->_newPosition.fields.z;
          (*(__this->klass->vtable)._18_SetNeutralPosition.methodPtr)(__this,&UStack_28);
          pUVar7 = this->super._knobTransform;
          if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
            UStack_28.x = this->_newPosition.fields.x;
            UStack_28.y = this->_newPosition.fields.y;
            fStack_20 = this->_newPosition.fields.z;
            UnityEngine_Transform__set_position
                      (pUVar7,(UnityEngine_Vector3_o *)&UStack_28);
            return;
          }
        }
      }
    }
  }
code_r0x00018201feda:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2020050


bool MoreMountains_Tools_MMTouchRepositionableJoystick__WithinBounds
               (MoreMountains_Tools_MMTouchRepositionableJoystick_o *__this,MethodInfo *method)

{
  UnityEngine_Vector4_StaticFields *pUVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  UnityEngine_RectTransform_o *pUVar5;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  if (this->ConstrainToInitialRectangle != false) {
    pUVar5 = this->_rectTransform;
    pUVar1 = UnityEngine_Vector4_TypeInfo->static_fields;
    uVar2._0_4_ = (pUVar1->zeroVector).fields.x;
    uVar2._4_4_ = (pUVar1->zeroVector).fields.y;
    uVar3._0_4_ = (pUVar1->zeroVector).fields.z;
    uVar3._4_4_ = (pUVar1->zeroVector).fields.w;
    uStack_38 = uVar2;
    uStack_30 = uVar3;
    if (*(longlong *)
         (_Method_UnityEngine_Object_MarshalledUnityObject_Marshal<RectTransform>__ + 0x38) == 0) {
      FUN_18044d6b0();
    }
    if (pUVar5 != (UnityEngine_RectTransform_o *)0x0) {
      pUVar5 = (UnityEngine_RectTransform_o *)(pUVar5->fields).super.super.super.m_CachedPtr;
    }
    if (*(longlong *)(_Method_UnityEngine_Object_MarshalledUnityObject_Marshal<Camera>__ + 0x38) ==
        0) {
      FUN_18044d6b0();
    }
    if (pcRam0000000184bf7e08 == (code *)0x0) {
      pcRam0000000184bf7e08 = (code *)FUN_18044fe30(&UNK_183af3f10);
    }
    uVar4 = (*pcRam0000000184bf7e08)(&stack0x00000008,pUVar5,0,&uStack_38);
    return (bool)uVar4;
  }
  return true;
}


// RVA 0x201fee0


void MoreMountains_Tools_MMTouchRepositionableJoystick__OnPointerUp
               (MoreMountains_Tools_MMTouchRepositionableJoystick_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  UnityEngine_Events_UnityEvent_o *__this_00;
  UnityEngine_CanvasGroup_o *__this_01;
  code *pcVar1;
  UnityEngine_Transform_o *pUVar2;
  UnityEngine_Vector3_Fields UStack_18;
  
  (*(__this->klass->vtable)._22_ResetJoystick.methodPtr)();
  __this_00 = this->super.OnPointerUpEvent;
  if (__this_00 != (UnityEngine_Events_UnityEvent_o *)0x0) {
    UnityEngine_Events_UnityEvent__Invoke(__this_00);
    if (this->ResetPositionToInitialOnRelease == false) {
      return;
    }
    __this_01 = this->BackgroundCanvasGroup;
    if ((__this_01 != (UnityEngine_CanvasGroup_o *)0x0) &&
       (pUVar2 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this_01),
       pUVar2 != (UnityEngine_Transform_o *)0x0)) {
      UStack_18.z = this->_initialPosition.fields.z;
      UStack_18.x = this->_initialPosition.fields.x;
      UStack_18.y = this->_initialPosition.fields.y;
      UnityEngine_Transform__set_position
                (pUVar2,(UnityEngine_Vector3_o *)&UStack_18);
      pUVar2 = this->super._knobTransform;
      if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
        UStack_18.x = this->_initialPosition.fields.x;
        UStack_18.y = this->_initialPosition.fields.y;
        UStack_18.z = this->_initialPosition.fields.z;
        UnityEngine_Transform__set_position
                  (pUVar2,(UnityEngine_Vector3_o *)&UStack_18);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20200f0


void MoreMountains_Tools_MMTouchRepositionableJoystick___ctor
               (MoreMountains_Tools_MMTouchRepositionableJoystick_o *__this,MethodInfo *method)

{
  this->ConstrainToInitialRectangle = true;
  this->super.HorizontalAxisEnabled = true;
  this->super.VerticalAxisEnabled = true;
  this->super.MaxRange = 1.5;
  this->super.RotatingIndicatorThreshold = 0.1;
  this->super.PressedOpacity = 0.5;
  this->super.InterpolateOpacity = true;
  this->super.InterpolateOpacitySpeed = 1.0;
  this->super.DrawGizmos = true;
  return;
}


