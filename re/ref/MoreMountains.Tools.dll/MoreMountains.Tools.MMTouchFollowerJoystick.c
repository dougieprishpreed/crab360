// RVA 0x201ed70


void MoreMountains_Tools_MMTouchFollowerJoystick__Start
               (MoreMountains_Tools_MMTouchFollowerJoystick_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  UnityEngine_CanvasGroup_o *__this_00;
  MoreMountains_Tools_MMTouchFollowerJoystick_c *pMVar4;
  code *pcVar5;
  UnityEngine_RectTransform_o *pUVar6;
  UnityEngine_Vector3_o *pUVar7;
  UnityEngine_Vector3_o UStack_18;
  
  (*(__this->klass->vtable)._11_Initialize.methodPtr)
            (__this,(__this->klass->vtable)._11_Initialize.method);
  pUVar6 = (UnityEngine_RectTransform_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<RectTransform>__);
  this->_rectTransform = pUVar6;
  func_0x00018044ee10(&this->_rectTransform,pUVar6);
  __this_00 = this->BackgroundCanvasGroup;
  if (__this_00 != (UnityEngine_CanvasGroup_o *)0x0) {
    pUVar6 = (UnityEngine_RectTransform_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)__this_00,
                        _Method_UnityEngine_Component_GetComponent<RectTransform>__);
    this->_backgroundRectTransform = pUVar6;
    func_0x00018044ee10(&this->_backgroundRectTransform,pUVar6);
    pUVar6 = this->_backgroundRectTransform;
    if (pUVar6 != (UnityEngine_RectTransform_o *)0x0) {
      pUVar7 = UnityEngine_Transform__get_position
                         (&UStack_18,(UnityEngine_Transform_o *)pUVar6);
      fVar3 = (pUVar7->fields).z;
      uVar1 = (pUVar7->fields).x;
      uVar2 = (pUVar7->fields).y;
      pMVar4 = __this->klass;
      this->_initialPosition.fields.x = (float)uVar1;
      this->_initialPosition.fields.y = (float)uVar2;
      this->_backgroundPositionTarget.fields.x = (float)uVar1;
      this->_backgroundPositionTarget.fields.y = (float)uVar2;
      this->_initialPosition.fields.z = fVar3;
      this->_backgroundPositionTarget.fields.z = fVar3;
                                              (*(pMVar4->vtable)._29_CreateInnerRect.methodPtr)
                (__this,(pMVar4->vtable)._29_CreateInnerRect.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x201e670


void MoreMountains_Tools_MMTouchFollowerJoystick__Initialize
               (MoreMountains_Tools_MMTouchRepositionableJoystick_o *__this,MethodInfo *method)

{
  UnityEngine_CanvasGroup_o *pUVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  float fVar4;
  
  MoreMountains_Tools_MMTouchJoystick__Initialize
            ((MoreMountains_Tools_MMTouchJoystick_o *)__this);
  pUVar1 = this->KnobCanvasGroup;
  if (pUVar1 != (UnityEngine_CanvasGroup_o *)0x0) {
    pUVar3 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)pUVar1);
    (*(__this->klass->vtable)._13_SetKnobTransform.methodPtr)
              (__this,pUVar3,(__this->klass->vtable)._13_SetKnobTransform.method);
    this->super._canvasGroup = this->KnobCanvasGroup;
    func_0x00018044ee10(&this->super._canvasGroup);
    pUVar1 = this->super._canvasGroup;
    if (pUVar1 != (UnityEngine_CanvasGroup_o *)0x0) {
      fVar4 = UnityEngine_CanvasGroup__get_alpha(pUVar1);
      this->super._initialOpacity = fVar4;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x201ee60


void MoreMountains_Tools_MMTouchFollowerJoystick__Update
               (MoreMountains_Tools_MMTouchFollowerJoystick_o *__this,MethodInfo *method)

{
  UnityEngine_Vector2_o *pUVar1;
  bool bVar2;
  UnityEngine_Events_UnityEvent_Vector2__o *pUVar3;
  UnityEngine_Events_UnityEvent_float__o *__this_00;
  code *pcVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector2_Fields aUStackX_8 [4];
  
  pUVar1 = &this->super.RawValue;
  fVar6 = (pUVar1->fields).x;
  fVar7 = this->super.RawValue.fields.y;
  aUStackX_8[0] = pUVar1->fields;
  fVar5 = (float)FUN_1805f20b0(aUStackX_8,0);
  if (1e-05 < fVar5) {
    fVar6 = fVar6 / fVar5;
    fVar7 = fVar7 / fVar5;
  }
  else {
    fVar6 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
    fVar7 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
  }
  this->super.NormalizedValue.fields.x = fVar6;
  this->super.NormalizedValue.fields.y = fVar7;
  fVar6 = (float)FUN_1805f20b0(&this->super.RawValue,0);
  bVar2 = this->super.HorizontalAxisEnabled;
  this->super.Magnitude = fVar6;
  if ((bVar2 == false) && (this->super.VerticalAxisEnabled == false)) {
code_r0x00018201efc1:
    (*(__this->klass->vtable)._16_RotateIndicator.methodPtr)
              (__this,(__this->klass->vtable)._16_RotateIndicator.method);
    (*(__this->klass->vtable)._15_HandleOpacity.methodPtr)
              (__this,(__this->klass->vtable)._15_HandleOpacity.method);
                                            (*(__this->klass->vtable)._28_HandleMovementInterpolation.methodPtr)
              (__this,(__this->klass->vtable)._28_HandleMovementInterpolation.method);
    return;
  }
  pUVar3 = (UnityEngine_Events_UnityEvent_Vector2__o *)this->super.JoystickValue;
  if (pUVar3 != (UnityEngine_Events_UnityEvent_Vector2__o *)0x0) {
    UnityEngine_Events_UnityEvent<Vector2>__Invoke
              (pUVar3,(UnityEngine_Vector2_o)this->super.RawValue.fields,
               _Method_UnityEngine_Events_UnityEvent<Vector2>_Invoke__);
    pUVar3 = (UnityEngine_Events_UnityEvent_Vector2__o *)
             this->super.JoystickNormalizedValue;
    if (pUVar3 != (UnityEngine_Events_UnityEvent_Vector2__o *)0x0) {
      UnityEngine_Events_UnityEvent<Vector2>__Invoke
                (pUVar3,(UnityEngine_Vector2_o)this->super.NormalizedValue.fields,
                 _Method_UnityEngine_Events_UnityEvent<Vector2>_Invoke__);
      __this_00 = (UnityEngine_Events_UnityEvent_float__o *)
                  this->super.JoystickMagnitudeValue;
      if (__this_00 != (UnityEngine_Events_UnityEvent_float__o *)0x0) {
        UnityEngine_Events_UnityEvent<float>__Invoke
                  (__this_00,this->super.Magnitude,
                   _Method_UnityEngine_Events_UnityEvent<float>_Invoke__);
        goto code_r0x00018201efc1;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x201e430


void MoreMountains_Tools_MMTouchFollowerJoystick__HandleMovementInterpolation
               (MoreMountains_Tools_MMTouchFollowerJoystick_o *__this,MethodInfo *method)

{
  float fVar1;
  float speed;
  UnityEngine_CanvasGroup_o *pUVar2;
  code *pcVar3;
  float fVar4;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar6;
  float fVar7;
  float fVar8;
  UnityEngine_Vector3_Fields UStack_68;
  UnityEngine_Vector3_Fields UStack_58;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  pUVar2 = this->BackgroundCanvasGroup;
  if (this->InterpolateFollowMovement == false) {
    if ((pUVar2 != (UnityEngine_CanvasGroup_o *)0x0) &&
       (pUVar5 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)pUVar2),
       pUVar5 != (UnityEngine_Transform_o *)0x0)) {
      UStack_58.x = this->_backgroundPositionTarget.fields.x;
      UStack_58.y = this->_backgroundPositionTarget.fields.y;
      UStack_58.z = this->_backgroundPositionTarget.fields.z;
      goto code_r0x00018201e631;
    }
  }
  else if (pUVar2 != (UnityEngine_CanvasGroup_o *)0x0) {
    if (this->SpringFollowInterpolation == false) {
      pUVar5 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)pUVar2);
      pUVar2 = this->BackgroundCanvasGroup;
      if ((pUVar2 != (UnityEngine_CanvasGroup_o *)0x0) &&
         (__this_00 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pUVar2),
         __this_00 != (UnityEngine_Transform_o *)0x0)) {
        pUVar6 = UnityEngine_Transform__get_position(aUStack_48,__this_00);
        UStack_68.x = this->_backgroundPositionTarget.fields.x;
        UStack_68.y = this->_backgroundPositionTarget.fields.y;
        UStack_68.z = this->_backgroundPositionTarget.fields.z;
        fVar1 = this->InterpolateFollowMovementSpeed;
        UStack_58.x = (pUVar6->fields).x;
        UStack_58.y = (pUVar6->fields).y;
        UStack_58.z = (pUVar6->fields).z;
        fVar7 = UnityEngine_Time__get_unscaledDeltaTime();
        pUVar6 = MoreMountains_Tools_MMMaths__Lerp
                           (aUStack_48,(UnityEngine_Vector3_o *)&UStack_58,
                            (UnityEngine_Vector3_o *)&UStack_68,fVar1,fVar7);
        if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
          UStack_58.x = (pUVar6->fields).x;
          UStack_58.y = (pUVar6->fields).y;
          UStack_58.z = (pUVar6->fields).z;
          goto code_r0x00018201e631;
        }
      }
    }
    else {
      pUVar5 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)pUVar2);
      if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
        pUVar6 = UnityEngine_Transform__get_position(aUStack_48,pUVar5);
        fVar1 = this->SpringDamping;
        fVar7 = this->SpringFrequency;
        speed = this->InterpolateFollowMovementSpeed;
        fVar4 = (pUVar6->fields).y;
        fVar8 = (pUVar6->fields).z;
        UStack_58.z = this->_backgroundPositionTarget.fields.z;
        this->_newBackgroundPosition.fields.x = (pUVar6->fields).x;
        this->_newBackgroundPosition.fields.y = fVar4;
        UStack_58.x = this->_backgroundPositionTarget.fields.x;
        UStack_58.y = this->_backgroundPositionTarget.fields.y;
        this->_newBackgroundPosition.fields.z = fVar8;
        fVar8 = UnityEngine_Time__get_unscaledDeltaTime();
        MoreMountains_Tools_MMMaths__Spring
                  (&this->_newBackgroundPosition,(UnityEngine_Vector3_o *)&UStack_58,
                   &this->_springVelocity,fVar1,fVar7,speed,fVar8);
        pUVar2 = this->BackgroundCanvasGroup;
        if ((pUVar2 != (UnityEngine_CanvasGroup_o *)0x0) &&
           (pUVar5 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)pUVar2),
           pUVar5 != (UnityEngine_Transform_o *)0x0)) {
          UStack_58.x = this->_newBackgroundPosition.fields.x;
          UStack_58.y = this->_newBackgroundPosition.fields.y;
          UStack_58.z = this->_newBackgroundPosition.fields.z;
code_r0x00018201e631:
          UnityEngine_Transform__set_position
                    (pUVar5,(UnityEngine_Vector3_o *)&UStack_58);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x201dfe0


void MoreMountains_Tools_MMTouchFollowerJoystick__CreateInnerRect
               (MoreMountains_Tools_MMTouchFollowerJoystick_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_RectTransform_o *pUVar2;
  UnityEngine_Vector3_array *pUVar3;
  code *pcVar4;
  float fVar5;
  bool bVar6;
  UnityEngine_Object_o *__this_00;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Transform_o *p;
  UnityEngine_RectTransform_o *pUVar7;
  UnityEngine_Vector2_o UVar8;
  UnityEngine_Vector3_o *pUVar9;
  UnityEngine_Vector2_o UVar10;
  UnityEngine_Vector2_o UVar11;
  UnityEngine_Vector2_o UVar12;
  float fStackX_c;
  float fStackX_1c;
  float fStackX_24;
  UnityEngine_Vector3_Fields UStack_48;
  UnityEngine_Vector3_o aUStack_38 [2];
  
  if (this->ShouldConstrainBackground == false) {
    return;
  }
  pUVar7 = this->BackgroundConstraintRectTransform;
  bVar6 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar7,(UnityEngine_Object_o *)0x0);
  if (bVar6) {
    __this_00 = (UnityEngine_Object_o *)func_0x00018044fd60(UnityEngine_GameObject_TypeInfo);
    UnityEngine_GameObject___ctor((UnityEngine_GameObject_o *)__this_00);
    if (__this_00 == (UnityEngine_Object_o *)0x0) goto DAT_18201e417;
    __this_01 = UnityEngine_GameObject__get_transform
                          ((UnityEngine_GameObject_o *)__this_00);
    p = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this);
    if (__this_01 == (UnityEngine_Transform_o *)0x0) goto DAT_18201e417;
    UnityEngine_Transform__set_parentInternal(__this_01,p);
    UnityEngine_Object__set_name(__this_00,_Str_BackgroundConstraintRectTransform)
    ;
    pUVar7 = (UnityEngine_RectTransform_o *)
             UnityEngine_GameObject__AddComponent<object>
                       ((UnityEngine_GameObject_o *)__this_00,
                        _Method_UnityEngine_GameObject_AddComponent<RectTransform>__);
    this->BackgroundConstraintRectTransform = pUVar7;
    func_0x00018044ee10(&this->BackgroundConstraintRectTransform);
    pUVar7 = this->_rectTransform;
    if (pUVar7 == (UnityEngine_RectTransform_o *)0x0) goto DAT_18201e417;
    pUVar2 = this->BackgroundConstraintRectTransform;
    UVar8 = UnityEngine_RectTransform__get_anchorMin(pUVar7);
    if (pUVar2 == (UnityEngine_RectTransform_o *)0x0) goto DAT_18201e417;
    UnityEngine_RectTransform__set_anchorMin(pUVar2,UVar8);
    pUVar7 = this->_rectTransform;
    if (pUVar7 == (UnityEngine_RectTransform_o *)0x0) goto DAT_18201e417;
    pUVar2 = this->BackgroundConstraintRectTransform;
    UVar8 = UnityEngine_RectTransform__get_anchorMax(pUVar7);
    if (pUVar2 == (UnityEngine_RectTransform_o *)0x0) goto DAT_18201e417;
    UnityEngine_RectTransform__set_anchorMax(pUVar2,UVar8);
    pUVar7 = this->_rectTransform;
    if (pUVar7 == (UnityEngine_RectTransform_o *)0x0) goto DAT_18201e417;
    pUVar2 = this->BackgroundConstraintRectTransform;
    pUVar9 = UnityEngine_Transform__get_position
                       (aUStack_38,(UnityEngine_Transform_o *)pUVar7);
    if (pUVar2 == (UnityEngine_RectTransform_o *)0x0) goto DAT_18201e417;
    UStack_48.x = (pUVar9->fields).x;
    UStack_48.y = (pUVar9->fields).y;
    UStack_48.z = (pUVar9->fields).z;
    UnityEngine_Transform__set_position
              ((UnityEngine_Transform_o *)pUVar2,(UnityEngine_Vector3_o *)&UStack_48);
    pUVar7 = this->_rectTransform;
    if (pUVar7 == (UnityEngine_RectTransform_o *)0x0) goto DAT_18201e417;
    pUVar2 = this->BackgroundConstraintRectTransform;
    pUVar9 = UnityEngine_Transform__get_localScale
                       (aUStack_38,(UnityEngine_Transform_o *)pUVar7);
    if (pUVar2 == (UnityEngine_RectTransform_o *)0x0) goto DAT_18201e417;
    UStack_48.x = (pUVar9->fields).x;
    UStack_48.y = (pUVar9->fields).y;
    UStack_48.z = (pUVar9->fields).z;
    UnityEngine_Transform__set_localScale
              ((UnityEngine_Transform_o *)pUVar2,(UnityEngine_Vector3_o *)&UStack_48);
    pUVar7 = this->_rectTransform;
    if (pUVar7 == (UnityEngine_RectTransform_o *)0x0) goto DAT_18201e417;
    pUVar2 = this->BackgroundConstraintRectTransform;
    UVar8 = UnityEngine_RectTransform__get_sizeDelta(pUVar7);
    pUVar7 = this->_backgroundRectTransform;
    if (pUVar7 == (UnityEngine_RectTransform_o *)0x0) goto DAT_18201e417;
    UVar10 = UnityEngine_RectTransform__get_sizeDelta(pUVar7);
    pUVar7 = this->_rectTransform;
    if (pUVar7 == (UnityEngine_RectTransform_o *)0x0) goto DAT_18201e417;
    UVar11 = UnityEngine_RectTransform__get_sizeDelta(pUVar7);
    pUVar7 = this->_backgroundRectTransform;
    if (pUVar7 == (UnityEngine_RectTransform_o *)0x0) goto DAT_18201e417;
    UVar12 = UnityEngine_RectTransform__get_sizeDelta(pUVar7);
    fStackX_1c = UVar11.fields.y;
    fStackX_24 = UVar12.fields.y;
    fStackX_c = UVar10.fields.y;
    UVar8.fields.x = UVar8.fields.x - fStackX_c;
    if (pUVar2 == (UnityEngine_RectTransform_o *)0x0) goto DAT_18201e417;
    UVar8.fields.y = fStackX_1c - fStackX_24;
    UnityEngine_RectTransform__set_sizeDelta(pUVar2,UVar8);
  }
  pUVar7 = this->BackgroundConstraintRectTransform;
  if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
    UVar8 = UnityEngine_RectTransform__get_offsetMin(pUVar7);
    fStackX_c = UVar8.fields.y;
    UVar10.fields.x = UVar8.fields.x + this->BackgroundConstraintPaddingLeft;
    UVar10.fields.y = fStackX_c + this->BackgroundConstraintPaddingBottom;
    UnityEngine_RectTransform__set_offsetMin(pUVar7,UVar10);
    pUVar7 = this->BackgroundConstraintRectTransform;
    if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
      UVar8 = UnityEngine_RectTransform__get_offsetMax(pUVar7);
      fStackX_c = UVar8.fields.y;
      UVar11.fields.x = UVar8.fields.x - this->BackgroundConstraintPaddingRight;
      UVar11.fields.y = fStackX_c - this->BackgroundConstraintPaddingTop;
      UnityEngine_RectTransform__set_offsetMax(pUVar7,UVar11);
      pUVar7 = this->BackgroundConstraintRectTransform;
      if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
        UnityEngine_RectTransform__GetWorldCorners
                  (pUVar7,this->_innerRectCorners);
        pUVar3 = this->_innerRectCorners;
        if (pUVar3 != (UnityEngine_Vector3_array *)0x0) {
          if ((int)pUVar3->max_length != 0) {
            fVar5 = pUVar3->m_Items[0].fields.y;
            fVar1 = pUVar3->m_Items[0].fields.z;
            this->_innerRectTransformBottomLeft.fields.x = pUVar3->m_Items[0].fields.x;
            this->_innerRectTransformBottomLeft.fields.y = fVar5;
            this->_innerRectTransformBottomLeft.fields.z = fVar1;
            if (pUVar3 == (UnityEngine_Vector3_array *)0x0) goto DAT_18201e417;
            if (1 < (uint)pUVar3->max_length) {
              fVar5 = pUVar3->m_Items[1].fields.y;
              fVar1 = pUVar3->m_Items[1].fields.z;
              this->_innerRectTransformTopLeft.fields.x = pUVar3->m_Items[1].fields.x;
              this->_innerRectTransformTopLeft.fields.y = fVar5;
              this->_innerRectTransformTopLeft.fields.z = fVar1;
              if (pUVar3 == (UnityEngine_Vector3_array *)0x0) goto DAT_18201e417;
              if (2 < (uint)pUVar3->max_length) {
                fVar5 = pUVar3->m_Items[2].fields.y;
                fVar1 = pUVar3->m_Items[2].fields.z;
                this->_innerRectTransformTopRight.fields.x = pUVar3->m_Items[2].fields.x;
                this->_innerRectTransformTopRight.fields.y = fVar5;
                this->_innerRectTransformTopRight.fields.z = fVar1;
                if (pUVar3 == (UnityEngine_Vector3_array *)0x0) goto DAT_18201e417;
                if (3 < (uint)pUVar3->max_length) {
                  fVar5 = pUVar3->m_Items[3].fields.y;
                  fVar1 = pUVar3->m_Items[3].fields.z;
                  this->_innerRectTransformBottomRight.fields.x =
                       pUVar3->m_Items[3].fields.x;
                  this->_innerRectTransformBottomRight.fields.y = fVar5;
                  this->_innerRectTransformBottomRight.fields.z = fVar1;
                  return;
                }
              }
            }
          }
          /*IndexOutOfRange*/ THROW();
          return;
        }
      }
    }
  }
DAT_18201e417:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x201eb10


void MoreMountains_Tools_MMTouchFollowerJoystick__OnPointerDown
               (MoreMountains_Tools_MMTouchFollowerJoystick_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *data,MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  UnityEngine_Events_UnityEvent_o *__this_00;
  MoreMountains_Tools_MMTouchFollowerJoystick_c *pMVar3;
  UnityEngine_CanvasGroup_o *__this_01;
  code *pcVar4;
  float fVar5;
  undefined8 *puVar6;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Vector3_o *pUVar8;
  UnityEngine_Vector2_Fields *pUVar9;
  UnityEngine_Vector2_Fields UStack_28;
  float fStack_20;
  UnityEngine_Vector3_o UStack_18;
  
  this->super._targetOpacity = this->super.PressedOpacity;
  __this_00 = this->super.OnPointerDownEvent;
  if (__this_00 != (UnityEngine_Events_UnityEvent_o *)0x0) {
    UnityEngine_Events_UnityEvent__Invoke(__this_00);
    if (data != (UnityEngine_EventSystems_PointerEventData_o *)0x0) {
      UStack_28 = (data->fields)._position_k__BackingField.fields;
      fStack_20 = 0.0;
      puVar6 = (undefined8 *)
               (*(__this->klass->vtable)._21_ConvertToWorld.methodPtr)
                         (&UStack_18,__this,&UStack_28,
                          (__this->klass->vtable)._21_ConvertToWorld.method);
      fVar2 = *(float *)(puVar6 + 1);
      uVar1 = *puVar6;
      this->_newPosition.fields.x = (float)(int)uVar1;
      this->_newPosition.fields.y = (float)(int)((ulonglong)uVar1 >> 0x20);
      this->_newPosition.fields.z = fVar2;
      pUVar7 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
        pUVar8 = UnityEngine_Transform__get_position(&UStack_18,pUVar7);
        fVar2 = (pUVar8->fields).z;
        this->_newPosition.fields.z = fVar2;
        pMVar3 = __this->klass;
        fVar5 = this->_newPosition.fields.y;
        this->_backgroundPositionTarget.fields.x = this->_newPosition.fields.x
        ;
        this->_backgroundPositionTarget.fields.y = fVar5;
        this->_backgroundPositionTarget.fields.z = fVar2;
        (*(pMVar3->vtable)._31_ConstrainBackground.methodPtr)(__this);
        __this_01 = this->BackgroundCanvasGroup;
        if (__this_01 != (UnityEngine_CanvasGroup_o *)0x0) {
          pUVar7 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this_01);
          if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
            pUVar9 = (UnityEngine_Vector2_Fields *)
                     UnityEngine_Transform__get_position(&UStack_18,pUVar7);
            UStack_28 = *pUVar9;
            fStack_20 = pUVar9[1].x;
            (*(__this->klass->vtable)._18_SetNeutralPosition.methodPtr)(__this,&UStack_28);
            pUVar7 = this->super._knobTransform;
            if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
              UStack_28.x = this->_newPosition.fields.x;
              UStack_28.y = this->_newPosition.fields.y;
              fStack_20 = this->_newPosition.fields.z;
              UnityEngine_Transform__set_position
                        (pUVar7,(UnityEngine_Vector3_o *)&UStack_28);
                                                      (*(__this->klass->vtable)._30_ComputeJoystickValue.methodPtr)
                        (__this,(__this->klass->vtable)._30_ComputeJoystickValue.method);
              return;
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x201e6f0


void MoreMountains_Tools_MMTouchFollowerJoystick__OnDrag
               (MoreMountains_Tools_MMTouchFollowerJoystick_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  UnityEngine_Events_UnityEvent_o *__this_00;
  MoreMountains_Tools_MMTouchFollowerJoystick_c *pMVar4;
  UnityEngine_CanvasGroup_o *pUVar5;
  UnityEngine_Vector3_StaticFields *pUVar6;
  code *pcVar7;
  undefined8 uVar8;
  float *pfVar9;
  UnityEngine_Vector3_o *pUVar10;
  UnityEngine_Transform_o *pUVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  double dVar16;
  float fVar17;
  UnityEngine_Vector2_Fields UStack_98;
  float fStack_90;
  UnityEngine_Vector3_o aUStack_88 [10];
  
  __this_00 = this->super.OnDragEvent;
  if (__this_00 != (UnityEngine_Events_UnityEvent_o *)0x0) {
    UnityEngine_Events_UnityEvent__Invoke(__this_00);
    if (eventData != (UnityEngine_EventSystems_PointerEventData_o *)0x0) {
      UStack_98 = (eventData->fields)._position_k__BackingField.fields;
      fStack_90 = 0.0;
      pfVar9 = (float *)(*(__this->klass->vtable)._21_ConvertToWorld.methodPtr)
                                  (aUStack_88,__this,&UStack_98,
                                   (__this->klass->vtable)._21_ConvertToWorld.method);
      fVar12 = pfVar9[1];
      this->super._newTargetPosition.fields.x = *pfVar9;
      pMVar4 = __this->klass;
      this->super._newTargetPosition.fields.y = fVar12;
      (*(pMVar4->vtable)._20_ClampToBounds.methodPtr)
                (__this,(pMVar4->vtable)._20_ClampToBounds.method);
      if (this->super.HorizontalAxisEnabled == false) {
        this->super._newTargetPosition.fields.x = 0.0;
      }
      if (this->super.VerticalAxisEnabled == false) {
        this->super._newTargetPosition.fields.y = 0.0;
      }
      fVar12 = (float)(*(__this->klass->vtable)._23_EvaluateInputValue.methodPtr)
                                (__this,this->super._newTargetPosition.fields.x,
                                 (__this->klass->vtable)._23_EvaluateInputValue.method);
      this->super.RawValue.fields.x = fVar12;
      fVar12 = (float)(*(__this->klass->vtable)._23_EvaluateInputValue.methodPtr)
                                (__this,this->super._newTargetPosition.fields.y);
      this->super.RawValue.fields.y = fVar12;
      fVar15 = this->super._newTargetPosition.fields.x +
               this->super._neutralPosition.fields.x;
      fVar13 = this->super._newTargetPosition.fields.y +
               this->super._neutralPosition.fields.y;
      fVar12 = this->super._initialZPosition;
      this->super._newJoystickPosition.fields.x = fVar15;
      this->super._newJoystickPosition.fields.y = fVar13;
      this->super._newJoystickPosition.fields.z = fVar12;
      pUVar11 = this->super._knobTransform;
      if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
        UStack_98.y = fVar13;
        UStack_98.x = fVar15;
        fStack_90 = fVar12;
        UnityEngine_Transform__set_position
                  (pUVar11,(UnityEngine_Vector3_o *)&UStack_98);
        pUVar11 = this->super._knobTransform;
        if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
          pUVar10 = UnityEngine_Transform__get_position(aUStack_88,pUVar11);
          pUVar5 = this->BackgroundCanvasGroup;
          if (pUVar5 != (UnityEngine_CanvasGroup_o *)0x0) {
            uVar8._0_4_ = (pUVar10->fields).x;
            uVar8._4_4_ = (pUVar10->fields).y;
            pUVar11 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pUVar5);
            if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
              UnityEngine_Transform__get_position(aUStack_88,pUVar11);
              fVar12 = (float)FUN_1805a3020(uVar8);
              fVar13 = MoreMountains_Tools_MMTouchJoystick__get_ComputedMaxRange
                                 ((MoreMountains_Tools_MMTouchJoystick_o *)__this)
              ;
              if (fVar12 < fVar13) {
code_r0x00018201eaa7:
                (*(__this->klass->vtable)._31_ConstrainBackground.methodPtr)
                          (__this,(__this->klass->vtable)._31_ConstrainBackground.method);
                                                        (*(__this->klass->vtable)._30_ComputeJoystickValue.methodPtr)
                          (__this,(__this->klass->vtable)._30_ComputeJoystickValue.method);
                return;
              }
              pUVar5 = this->BackgroundCanvasGroup;
              if (pUVar5 != (UnityEngine_CanvasGroup_o *)0x0) {
                pUVar11 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)pUVar5);
                if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
                  pUVar10 = UnityEngine_Transform__get_position
                                      (aUStack_88,pUVar11);
                  pUVar11 = this->super._knobTransform;
                  if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
                    fVar13 = (pUVar10->fields).x;
                    fVar15 = (pUVar10->fields).y;
                    fVar1 = (pUVar10->fields).z;
                    pUVar10 = UnityEngine_Transform__get_position
                                        (aUStack_88,pUVar11);
                    pUVar5 = this->BackgroundCanvasGroup;
                    if (pUVar5 != (UnityEngine_CanvasGroup_o *)0x0) {
                      fVar2 = (pUVar10->fields).x;
                      fVar3 = (pUVar10->fields).y;
                      fVar17 = (pUVar10->fields).z;
                      pUVar11 = UnityEngine_Component__get_transform
                                          ((UnityEngine_Component_o *)pUVar5);
                      if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
                        pUVar10 = UnityEngine_Transform__get_position
                                            (aUStack_88,pUVar11);
                        fVar2 = fVar2 - (pUVar10->fields).x;
                        fVar3 = fVar3 - (pUVar10->fields).y;
                        fVar17 = fVar17 - (pUVar10->fields).z;
                        dVar16 = (double)(fVar3 * fVar3 + fVar2 * fVar2 + fVar17 * fVar17);
                        if (dVar16 < 0.0) {
                          dVar16 = (double)FUN_1804e2a60(dVar16);
                        }
                        else {
                          dVar16 = SQRT(dVar16);
                        }
                        fVar14 = (float)dVar16;
                        if (1e-05 < fVar14) {
                          fVar2 = fVar2 / fVar14;
                          fVar3 = fVar3 / fVar14;
                          fVar17 = fVar17 / fVar14;
                        }
                        else {
                          pUVar6 = UnityEngine_Vector3_TypeInfo->static_fields;
                          fVar2 = (pUVar6->zeroVector).fields.x;
                          fVar3 = (pUVar6->zeroVector).fields.y;
                          fVar17 = (pUVar6->zeroVector).fields.z;
                        }
                        fVar14 = MoreMountains_Tools_MMTouchJoystick__get_ComputedMaxRange
                                           ((MoreMountains_Tools_MMTouchJoystick_o *)__this);
                        fVar12 = fVar12 - fVar14;
                        this->_backgroundPositionTarget.fields.x =
                             fVar2 * fVar12 + fVar13;
                        this->_backgroundPositionTarget.fields.y =
                             fVar3 * fVar12 + fVar15;
                        this->_backgroundPositionTarget.fields.z =
                             fVar17 * fVar12 + fVar1;
                        goto code_r0x00018201eaa7;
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


// RVA 0x201dc30


void MoreMountains_Tools_MMTouchFollowerJoystick__ComputeJoystickValue
               (MoreMountains_Tools_MMTouchFollowerJoystick_o *__this,MethodInfo *method)

{
  UnityEngine_CanvasGroup_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_Transform_o *pUVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector3_o aUStack_58 [6];
  
  pUVar5 = this->super._knobTransform;
  if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
    pUVar4 = UnityEngine_Transform__get_position(aUStack_58,pUVar5);
    pUVar1 = this->BackgroundCanvasGroup;
    if (pUVar1 != (UnityEngine_CanvasGroup_o *)0x0) {
      uVar3._0_4_ = (pUVar4->fields).x;
      uVar3._4_4_ = (pUVar4->fields).y;
      pUVar5 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)pUVar1);
      if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
        UnityEngine_Transform__get_position(aUStack_58,pUVar5);
        fVar6 = (float)FUN_1805a3020(uVar3);
        fVar7 = MoreMountains_Tools_MMTouchJoystick__get_ComputedMaxRange
                          ((MoreMountains_Tools_MMTouchJoystick_o *)__this);
        pUVar5 = this->super._knobTransform;
        if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
          if (fVar6 <= fVar7) {
            pUVar4 = UnityEngine_Transform__get_position(aUStack_58,pUVar5);
            pUVar1 = this->BackgroundCanvasGroup;
            if (pUVar1 != (UnityEngine_CanvasGroup_o *)0x0) {
              fVar6 = (pUVar4->fields).x;
              pUVar5 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)pUVar1);
              if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
                pUVar4 = UnityEngine_Transform__get_position(aUStack_58,pUVar5);
                fVar6 = (float)(*(__this->klass->vtable)._23_EvaluateInputValue.methodPtr)
                                         (__this,fVar6 - (pUVar4->fields).x);
                this->super.RawValue.fields.x = fVar6;
                pUVar5 = this->super._knobTransform;
                if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
                  pUVar4 = UnityEngine_Transform__get_position(aUStack_58,pUVar5);
                  pUVar1 = this->BackgroundCanvasGroup;
                  if (pUVar1 != (UnityEngine_CanvasGroup_o *)0x0) {
                    fVar6 = (pUVar4->fields).y;
                    pUVar5 = UnityEngine_Component__get_transform
                                       ((UnityEngine_Component_o *)pUVar1);
                    if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
                      pUVar4 = UnityEngine_Transform__get_position
                                         (aUStack_58,pUVar5);
                      fVar6 = (float)(*(__this->klass->vtable)._23_EvaluateInputValue.methodPtr)
                                               (__this,fVar6 - (pUVar4->fields).y,
                                                (__this->klass->vtable)._23_EvaluateInputValue.
                                                method);
                      this->super.RawValue.fields.y = fVar6;
                      return;
                    }
                  }
                }
              }
            }
          }
          else {
            pUVar4 = UnityEngine_Transform__get_position(aUStack_58,pUVar5);
            pUVar1 = this->BackgroundCanvasGroup;
            if (pUVar1 != (UnityEngine_CanvasGroup_o *)0x0) {
              fVar7 = (pUVar4->fields).x;
              pUVar5 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)pUVar1);
              if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
                pUVar4 = UnityEngine_Transform__get_position(aUStack_58,pUVar5);
                fVar9 = 1.0;
                fVar7 = fVar7 - (pUVar4->fields).x;
                if ((fVar6 == 0.0) || (fVar8 = (ABS(fVar7) - 0.0) / (fVar6 - 0.0), fVar8 < 0.0)) {
                  fVar8 = 0.0;
                }
                else if (1.0 < fVar8) {
                  fVar8 = 1.0;
                }
                if (fVar7 < 0.0) {
                  fVar7 = -1.0;
                }
                else {
                  fVar7 = 1.0;
                }
                this->super.RawValue.fields.x = fVar7 * fVar8;
                pUVar5 = this->super._knobTransform;
                if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
                  pUVar4 = UnityEngine_Transform__get_position(aUStack_58,pUVar5);
                  pUVar1 = this->BackgroundCanvasGroup;
                  if (pUVar1 != (UnityEngine_CanvasGroup_o *)0x0) {
                    fVar7 = (pUVar4->fields).y;
                    pUVar5 = UnityEngine_Component__get_transform
                                       ((UnityEngine_Component_o *)pUVar1);
                    if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
                      pUVar4 = UnityEngine_Transform__get_position
                                         (aUStack_58,pUVar5);
                      fVar7 = fVar7 - (pUVar4->fields).y;
                      if ((fVar6 == 0.0) ||
                         (fVar6 = (ABS(fVar7) - 0.0) / (fVar6 - 0.0), fVar6 < 0.0)) {
                        fVar6 = 0.0;
                      }
                      else if (1.0 < fVar6) {
                        fVar6 = 1.0;
                      }
                      if (fVar7 < 0.0) {
                        fVar9 = -1.0;
                      }
                      this->super.RawValue.fields.y = fVar9 * fVar6;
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
  /*NullRef*/ THROW();
  return;
}


// RVA 0x201df30


void MoreMountains_Tools_MMTouchFollowerJoystick__ConstrainBackground
               (MoreMountains_Tools_MMTouchFollowerJoystick_o *__this,MethodInfo *method)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  
  if (this->ShouldConstrainBackground != false) {
    fVar4 = this->_backgroundPositionTarget.fields.y;
    fVar3 = this->_backgroundPositionTarget.fields.z;
    this->_newBackgroundPosition.fields.x =
         this->_backgroundPositionTarget.fields.x;
    this->_newBackgroundPosition.fields.y = fVar4;
    this->_newBackgroundPosition.fields.z = fVar3;
    fVar4 = this->_innerRectTransformTopLeft.fields.x;
    fVar1 = this->_newBackgroundPosition.fields.x;
    if ((fVar4 <= fVar1) &&
       (fVar4 = this->_innerRectTransformTopRight.fields.x, fVar1 <= fVar4)) {
      fVar4 = fVar1;
    }
    this->_newBackgroundPosition.fields.x = fVar4;
    fVar4 = this->_innerRectTransformBottomLeft.fields.y;
    fVar1 = this->_newBackgroundPosition.fields.y;
    if ((fVar4 <= fVar1) &&
       (fVar4 = this->_innerRectTransformTopLeft.fields.y, fVar1 <= fVar4)) {
      fVar4 = fVar1;
    }
    uVar2 = this->_newBackgroundPosition.fields.x;
    this->_backgroundPositionTarget.fields.x = (float)uVar2;
    this->_backgroundPositionTarget.fields.y = fVar4;
    this->_backgroundPositionTarget.fields.z = fVar3;
    this->_newBackgroundPosition.fields.x = (float)uVar2;
    this->_newBackgroundPosition.fields.y = fVar4;
  }
  return;
}


// RVA 0x201eca0


void MoreMountains_Tools_MMTouchFollowerJoystick__OnPointerUp
               (MoreMountains_Tools_MMTouchFollowerJoystick_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *data,MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  UnityEngine_Events_UnityEvent_o *__this_00;
  UnityEngine_Transform_o *pUVar3;
  code *pcVar4;
  UnityEngine_Vector3_Fields UStack_18;
  
  (*(__this->klass->vtable)._22_ResetJoystick.methodPtr)();
  __this_00 = this->super.OnPointerUpEvent;
  if (__this_00 != (UnityEngine_Events_UnityEvent_o *)0x0) {
    UnityEngine_Events_UnityEvent__Invoke(__this_00);
    (*(__this->klass->vtable)._22_ResetJoystick.methodPtr)
              (__this,(__this->klass->vtable)._22_ResetJoystick.method);
    pUVar3 = this->super._knobTransform;
    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
      UStack_18.x = this->_backgroundPositionTarget.fields.x;
      UStack_18.y = this->_backgroundPositionTarget.fields.y;
      UStack_18.z = this->_backgroundPositionTarget.fields.z;
      UnityEngine_Transform__set_position
                (pUVar3,(UnityEngine_Vector3_o *)&UStack_18);
      if (this->ResetPositionToInitialOnRelease != false) {
        uVar1._0_4_ = this->_initialPosition.fields.x;
        uVar1._4_4_ = this->_initialPosition.fields.y;
        pUVar3 = this->super._knobTransform;
        fVar2 = this->_initialPosition.fields.z;
        this->_backgroundPositionTarget.fields.x = (float)uVar1;
        this->_backgroundPositionTarget.fields.y = uVar1._4_4_;
        this->_backgroundPositionTarget.fields.z = fVar2;
        if (pUVar3 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018201ed5f;
        UStack_18._0_8_ = uVar1;
        UStack_18.z = fVar2;
        UnityEngine_Transform__set_position
                  (pUVar3,(UnityEngine_Vector3_o *)&UStack_18);
      }
      return;
    }
  }
code_r0x00018201ed5f:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x201dbf0


void MoreMountains_Tools_MMTouchFollowerJoystick__ClampToBounds
               (MoreMountains_Tools_MMTouchFollowerJoystick_o *__this,MethodInfo *method)

{
  this->super._newTargetPosition.fields.x =
       this->super._newTargetPosition.fields.x -
       this->super._neutralPosition.fields.x;
  this->super._newTargetPosition.fields.y =
       this->super._newTargetPosition.fields.y -
       this->super._neutralPosition.fields.y;
  return;
}


// RVA 0x201f010


void MoreMountains_Tools_MMTouchFollowerJoystick___ctor
               (MoreMountains_Tools_MMTouchFollowerJoystick_o *__this,MethodInfo *method)

{
  UnityEngine_Vector3_array *pUVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->InterpolateFollowMovementSpeed = 0.3;
  this->SpringDamping = 0.6;
  this->SpringFrequency = 4.0;
  this->ShouldConstrainBackground = true;
  pUVar1 = (UnityEngine_Vector3_array *)func_0x00018044ee90(UnityEngine_Vector3___TypeInfo,4);
  this->_innerRectCorners = pUVar1;
  func_0x00018044ee10(&this->_innerRectCorners,pUVar1);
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


