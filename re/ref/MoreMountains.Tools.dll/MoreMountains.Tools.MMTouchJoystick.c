// RVA 0x201fc40


float MoreMountains_Tools_MMTouchJoystick__get_ComputedMaxRange
                (MoreMountains_Tools_MMTouchJoystick_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_Transform_o *x;
  bool bVar2;
  
  bVar2 = UnityEngine_Application__get_isPlaying();
  iVar1 = this->MaxRangeMode;
  if (bVar2) {
    if (iVar1 == 0) goto code_r0x00018201fcff;
  }
  else {
    if (iVar1 == 0) {
code_r0x00018201fcff:
      return this->MaxRange;
    }
    x = this->MaxRangeTransform;
    bVar2 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
    if (bVar2) {
      return -1.0;
    }
    (*(__this->klass->vtable)._12_RefreshMaxRangeDistance.methodPtr)
              (__this,(__this->klass->vtable)._12_RefreshMaxRangeDistance.method);
  }
  return this->_maxRangeTransformDistance;
}


// RVA 0x17d9b30


void World_Stats_StatValueTypes_AStatValue<int>__get_Value
               (MoreMountains_InventoryEngine_Inventory_o *__this,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._11_RegisterInventory.methodPtr)
            (__this,(__this->klass->vtable)._11_RegisterInventory.method);
  return;
}


// RVA 0x201f3a0


void MoreMountains_Tools_MMTouchJoystick__Initialize
               (MoreMountains_Tools_MMTouchJoystick_o *__this,MethodInfo *method)

{
  UnityEngine_Camera_o *x;
  code *pcVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  UnityEngine_CanvasGroup_o *pUVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Canvas_o *__this_00;
  UnityEngine_Vector3_o *pUVar7;
  undefined8 uVar8;
  System_Exception_o *__this_01;
  System_String_o *message;
  float fVar9;
  UnityEngine_Vector3_o UStack_18;
  
  iVar3 = (*(__this->klass->vtable)._8_get_ParentCanvasRenderMode.methodPtr)(__this);
  if (iVar3 == 1) {
    x = this->TargetCamera;
    bVar2 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
    if (bVar2) {
      uVar8 = func_0x00018044faf0(&System_Exception_TypeInfo);
      __this_01 = (System_Exception_o *)func_0x00018044fd60(uVar8);
      message = (System_String_o *)
                func_0x00018044faf0(&Str_MMTouchJoystick___you_have_to_set_a_target_camera);
      System_Exception___ctor(__this_01,message);
      uVar8 = func_0x00018044faf0(&Method_MoreMountains_Tools_MMTouchJoystick_Initialize__);
      FUN_18044fd80(__this_01,uVar8);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  pUVar5 = (UnityEngine_CanvasGroup_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<CanvasGroup>__);
  this->_canvasGroup = pUVar5;
  func_0x00018044ee10(&this->_canvasGroup);
  pUVar6 = this->RotatingIndicator;
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar6,(UnityEngine_Object_o *)0x0);
  this->_rotatingIndicatorIsNotNull = bVar2;
  (*(__this->klass->vtable)._12_RefreshMaxRangeDistance.methodPtr)(__this);
  pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this)
  ;
  (*(__this->klass->vtable)._13_SetKnobTransform.methodPtr)
            (__this,pUVar6,(__this->klass->vtable)._13_SetKnobTransform.method);
  (*(__this->klass->vtable)._17_SetNeutralPosition.methodPtr)
            (__this,(__this->klass->vtable)._17_SetNeutralPosition.method);
  __this_00 = (UnityEngine_Canvas_o *)
              UnityEngine_Component__GetComponentInParent<object>
                        ((UnityEngine_Component_o *)__this,
                         _Method_UnityEngine_Component_GetComponentInParent<Canvas>__);
  if (__this_00 != (UnityEngine_Canvas_o *)0x0) {
    uVar4 = UnityEngine_Canvas__get_renderMode(__this_00);
    (*(__this->klass->vtable)._9_set_ParentCanvasRenderMode.methodPtr)(__this,(ulonglong)uVar4);
    pUVar6 = this->_knobTransform;
    if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
      pUVar7 = UnityEngine_Transform__get_position(&UStack_18,pUVar6);
      this->_initialZPosition = (pUVar7->fields).z;
      pUVar5 = this->_canvasGroup;
      if (pUVar5 != (UnityEngine_CanvasGroup_o *)0x0) {
        fVar9 = UnityEngine_CanvasGroup__get_alpha(pUVar5);
        this->_initialOpacity = fVar9;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x201f7a0


void MoreMountains_Tools_MMTouchJoystick__RefreshMaxRangeDistance
               (MoreMountains_Tools_MMTouchJoystick_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_Vector3_o *pUVar5;
  float fVar6;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  if (this->MaxRangeMode != 1) {
    return;
  }
  pUVar4 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this)
  ;
  if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
    pUVar5 = UnityEngine_Transform__get_position(aUStack_38,pUVar4);
    pUVar4 = this->MaxRangeTransform;
    if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
      uVar3._0_4_ = (pUVar5->fields).x;
      uVar3._4_4_ = (pUVar5->fields).y;
      pUVar5 = UnityEngine_Transform__get_position(aUStack_38,pUVar4);
      uVar2._0_4_ = (pUVar5->fields).x;
      uVar2._4_4_ = (pUVar5->fields).y;
      fVar6 = (float)FUN_1805a3020(uVar3,uVar2,0);
      this->_maxRangeTransformDistance = fVar6;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x201f9d0


void UnityEngine_UIElements_UIR_RenderTreeManager__set_opacityIdAccelerator
               (Unity_Services_Authentication_AuthenticationServiceInternal_o *__this,
               Unity_Services_Authentication_IAuthenticationExceptionHandler_o *value,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  Unity_Services_Authentication_IAuthenticationExceptionHandler_o **ppUVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->_ExceptionHandler_k__BackingField = value;
  ppUVar3 = &this->_ExceptionHandler_k__BackingField;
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


// RVA 0x201fa60


void MoreMountains_Tools_MMTouchJoystick__Update
               (MoreMountains_Tools_MMTouchJoystick_o *__this,MethodInfo *method)

{
  UnityEngine_Vector2_o *pUVar1;
  UnityEngine_Events_UnityEvent_Vector2__o *pUVar2;
  UnityEngine_Events_UnityEvent_float__o *__this_00;
  code *pcVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Vector2_Fields aUStackX_8 [4];
  
  pUVar1 = &this->RawValue;
  fVar5 = (pUVar1->fields).x;
  fVar6 = this->RawValue.fields.y;
  aUStackX_8[0] = pUVar1->fields;
  fVar4 = (float)FUN_1805f20b0(aUStackX_8,0);
  if (1e-05 < fVar4) {
    fVar5 = fVar5 / fVar4;
    fVar6 = fVar6 / fVar4;
  }
  else {
    fVar5 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
    fVar6 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
  }
  this->NormalizedValue.fields.x = fVar5;
  this->NormalizedValue.fields.y = fVar6;
  fVar5 = (float)FUN_1805f20b0(&this->RawValue,0);
  this->Magnitude = fVar5;
  if ((this->HorizontalAxisEnabled == false) &&
     (this->VerticalAxisEnabled == false)) {
code_r0x00018201fbbd:
    (*(__this->klass->vtable)._16_RotateIndicator.methodPtr)
              (__this,(__this->klass->vtable)._16_RotateIndicator.method);
                                            (*(__this->klass->vtable)._15_HandleOpacity.methodPtr)
              (__this,(__this->klass->vtable)._15_HandleOpacity.method);
    return;
  }
  pUVar2 = (UnityEngine_Events_UnityEvent_Vector2__o *)this->JoystickValue;
  if (pUVar2 != (UnityEngine_Events_UnityEvent_Vector2__o *)0x0) {
    UnityEngine_Events_UnityEvent<Vector2>__Invoke
              (pUVar2,(UnityEngine_Vector2_o)this->RawValue.fields,
               _Method_UnityEngine_Events_UnityEvent<Vector2>_Invoke__);
    pUVar2 = (UnityEngine_Events_UnityEvent_Vector2__o *)this->JoystickNormalizedValue;
    if (pUVar2 != (UnityEngine_Events_UnityEvent_Vector2__o *)0x0) {
      UnityEngine_Events_UnityEvent<Vector2>__Invoke
                (pUVar2,(UnityEngine_Vector2_o)this->NormalizedValue.fields,
                 _Method_UnityEngine_Events_UnityEvent<Vector2>_Invoke__);
      __this_00 = (UnityEngine_Events_UnityEvent_float__o *)this->JoystickMagnitudeValue;
      if (__this_00 != (UnityEngine_Events_UnityEvent_float__o *)0x0) {
        UnityEngine_Events_UnityEvent<float>__Invoke
                  (__this_00,this->Magnitude,
                   _Method_UnityEngine_Events_UnityEvent<float>_Invoke__);
        goto code_r0x00018201fbbd;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x201f2d0


void MoreMountains_Tools_MMTouchJoystick__HandleOpacity
               (MoreMountains_Tools_MMTouchJoystick_o *__this,MethodInfo *method)

{
  float rate;
  UnityEngine_CanvasGroup_o *__this_00;
  longlong lVar1;
  code *pcVar2;
  float value;
  float deltaTime;
  float fVar3;
  
  __this_00 = this->_canvasGroup;
  if (this->InterpolateOpacity == false) {
    if (__this_00 != (UnityEngine_CanvasGroup_o *)0x0) {
      fVar3 = this->_targetOpacity;
UnityEngine_CanvasGroup__set_alpha:
      if (cRam0000000184bf7ca2 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<CanvasGroup>__
                      ,fVar3,0);
        cRam0000000184bf7ca2 = '\x01';
      }
      if (__this_00 == (UnityEngine_CanvasGroup_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      lVar1 = (__this_00->fields).super.super.super.m_CachedPtr;
      if (lVar1 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)__this_00);
      }
      if (pcRam0000000184bf7cb8 == (code *)0x0) {
        pcRam0000000184bf7cb8 = (code *)FUN_18044fe30(&UNK_183af3180);
      }
                                              (*pcRam0000000184bf7cb8)(lVar1,fVar3);
      return;
    }
  }
  else if (__this_00 != (UnityEngine_CanvasGroup_o *)0x0) {
    value = UnityEngine_CanvasGroup__get_alpha(__this_00);
    fVar3 = this->_targetOpacity;
    rate = this->InterpolateOpacitySpeed;
    deltaTime = UnityEngine_Time__get_unscaledDeltaTime();
    fVar3 = MoreMountains_Tools_MMMaths__Lerp(value,fVar3,rate,deltaTime);
    if (__this_00 != (UnityEngine_CanvasGroup_o *)0x0) goto UnityEngine_CanvasGroup__set_alpha;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x201f8c0


void MoreMountains_Tools_MMTouchJoystick__RotateIndicator
               (MoreMountains_Tools_MMTouchJoystick_o *__this,MethodInfo *method)

{
  float *pfVar1;
  UnityEngine_Transform_o *pUVar2;
  UnityEngine_Vector3_StaticFields *pUVar3;
  code *pcVar4;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_Quaternion_o *pUVar5;
  float fVar6;
  UnityEngine_Quaternion_Fields UStack_38;
  UnityEngine_Quaternion_o aUStack_28 [2];
  
  if (this->_rotatingIndicatorIsNotNull == false) {
    return;
  }
  pUVar2 = this->RotatingIndicator;
  if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
    __this_00 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar2);
    fVar6 = (float)FUN_1805f20b0(&this->RawValue,0);
    if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
      pfVar1 = &this->RotatingIndicatorThreshold;
      UnityEngine_GameObject__SetActive
                (__this_00,*pfVar1 <= fVar6 && fVar6 != *pfVar1);
      pUVar2 = this->RotatingIndicator;
      fVar6 = (float)func_0x0001804e57f0(this->RawValue.fields.y,
                                         this->RawValue.fields.x);
      pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
      UStack_38.x = (pUVar3->forwardVector).fields.x;
      UStack_38.y = (pUVar3->forwardVector).fields.y;
      UStack_38.z = (pUVar3->forwardVector).fields.z;
      pUVar5 = UnityEngine_Quaternion__AngleAxis
                         (aUStack_28,fVar6 * 57.29578,(UnityEngine_Vector3_o *)&UStack_38);
      if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
        UStack_38.x = (pUVar5->fields).x;
        UStack_38.y = (pUVar5->fields).y;
        UStack_38.z = (pUVar5->fields).z;
        UStack_38.w = (pUVar5->fields).w;
        UnityEngine_Transform__set_localRotation
                  (pUVar2,(UnityEngine_Quaternion_o *)&UStack_38);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x201fa10


void MoreMountains_Tools_MMTouchJoystick__SetNeutralPosition
               (MoreMountains_Tools_MMTouchJoystick_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Transform_o *__this_00;
  code *pcVar2;
  UnityEngine_Vector3_o *pUVar3;
  UnityEngine_Vector3_o UStack_18;
  
  __this_00 = this->_knobTransform;
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar3 = UnityEngine_Transform__get_position(&UStack_18,__this_00);
    fVar1 = (pUVar3->fields).x;
    this->_neutralPosition.fields.y = (pUVar3->fields).y;
    this->_neutralPosition.fields.x = fVar1;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x201f9f0


void MoreMountains_Tools_MMTouchJoystick__SetNeutralPosition
               (MoreMountains_Tools_MMTouchJoystick_o *__this,UnityEngine_Vector3_o *newPosition,
               MethodInfo *method)

{
  this->_neutralPosition.fields.x = (newPosition->fields).x;
  this->_neutralPosition.fields.y = (newPosition->fields).y;
  return;
}


// RVA 0x201f590


void MoreMountains_Tools_MMTouchJoystick__OnDrag
               (MoreMountains_Tools_MMTouchJoystick_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  UnityEngine_Events_UnityEvent_o *__this_00;
  MoreMountains_Tools_MMTouchJoystick_c *pMVar1;
  UnityEngine_Transform_o *__this_01;
  code *pcVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Vector2_Fields UStack_38;
  float fStack_30;
  undefined1 auStack_28 [32];
  
  __this_00 = this->OnDragEvent;
  if (__this_00 != (UnityEngine_Events_UnityEvent_o *)0x0) {
    UnityEngine_Events_UnityEvent__Invoke(__this_00);
    if (eventData != (UnityEngine_EventSystems_PointerEventData_o *)0x0) {
      UStack_38 = (eventData->fields)._position_k__BackingField.fields;
      fStack_30 = 0.0;
      pfVar3 = (float *)(*(__this->klass->vtable)._21_ConvertToWorld.methodPtr)
                                  (auStack_28,__this,&UStack_38,
                                   (__this->klass->vtable)._21_ConvertToWorld.method);
      fVar4 = pfVar3[1];
      this->_newTargetPosition.fields.x = *pfVar3;
      pMVar1 = __this->klass;
      this->_newTargetPosition.fields.y = fVar4;
      (*(pMVar1->vtable)._20_ClampToBounds.methodPtr)
                (__this,(pMVar1->vtable)._20_ClampToBounds.method);
      if (this->HorizontalAxisEnabled == false) {
        this->_newTargetPosition.fields.x = 0.0;
      }
      if (this->VerticalAxisEnabled == false) {
        this->_newTargetPosition.fields.y = 0.0;
      }
      fVar4 = (float)(*(__this->klass->vtable)._23_EvaluateInputValue.methodPtr)
                               (__this,this->_newTargetPosition.fields.x,
                                (__this->klass->vtable)._23_EvaluateInputValue.method);
      this->RawValue.fields.x = fVar4;
      fVar4 = (float)(*(__this->klass->vtable)._23_EvaluateInputValue.methodPtr)
                               (__this,this->_newTargetPosition.fields.y);
      this->RawValue.fields.y = fVar4;
      fVar6 = this->_newTargetPosition.fields.x +
              this->_neutralPosition.fields.x;
      fVar5 = this->_newTargetPosition.fields.y +
              this->_neutralPosition.fields.y;
      __this_01 = this->_knobTransform;
      fVar4 = this->_initialZPosition;
      this->_newJoystickPosition.fields.x = fVar6;
      this->_newJoystickPosition.fields.y = fVar5;
      this->_newJoystickPosition.fields.z = fVar4;
      if (__this_01 != (UnityEngine_Transform_o *)0x0) {
        UStack_38.y = fVar5;
        UStack_38.x = fVar6;
        fStack_30 = fVar4;
        UnityEngine_Transform__set_position
                  (__this_01,(UnityEngine_Vector3_o *)&UStack_38);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x201f0d0


void MoreMountains_Tools_MMTouchJoystick__ClampToBounds
               (MoreMountains_Tools_MMTouchJoystick_o *__this,MethodInfo *method)

{
  float fVar1;
  double dVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar3 = this->_newTargetPosition.fields.x - this->_neutralPosition.fields.x;
  fVar4 = this->_newTargetPosition.fields.y - this->_neutralPosition.fields.y;
  fVar1 = MoreMountains_Tools_MMTouchJoystick__get_ComputedMaxRange(__this);
  fVar5 = fVar4 * fVar4 + fVar3 * fVar3;
  if (fVar1 * fVar1 < fVar5) {
    dVar2 = (double)fVar5;
    if (dVar2 < 0.0) {
      dVar2 = (double)FUN_1804e2a60(dVar2);
    }
    else {
      dVar2 = SQRT(dVar2);
    }
    fVar3 = (fVar3 / (float)dVar2) * fVar1;
    fVar4 = (fVar4 / (float)dVar2) * fVar1;
  }
  this->_newTargetPosition.fields.y = fVar4;
  this->_newTargetPosition.fields.x = fVar3;
  return;
}


// RVA 0x201f1d0


UnityEngine_Vector3_o *
MoreMountains_Tools_MMTouchJoystick__ConvertToWorld
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          MoreMountains_Tools_MMTouchJoystick_o *__this,UnityEngine_Vector3_o *position,
          MethodInfo *method)

{
  UnityEngine_Camera_o *__this_00;
  code *pcVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  UnityEngine_Vector3_o *pUVar5;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  iVar3 = (*(__this->klass->vtable)._8_get_ParentCanvasRenderMode.methodPtr)
                    (__this,(__this->klass->vtable)._8_get_ParentCanvasRenderMode.method);
  if (iVar3 == 1) {
    __this_00 = this->TargetCamera;
    if (__this_00 == (UnityEngine_Camera_o *)0x0) {
      FUN_18044fdc0();
      pcVar1 = (code *)swi(3);
      pUVar5 = (UnityEngine_Vector3_o *)(*pcVar1)();
      return pUVar5;
    }
    UStack_28.x = (position->fields).x;
    UStack_28.y = (position->fields).y;
    UStack_28.z = (position->fields).z;
    pUVar5 = UnityEngine_Camera__ScreenToWorldPoint
                       (&UStack_18,__this_00,(UnityEngine_Vector3_o *)&UStack_28);
    fVar2 = (pUVar5->fields).y;
    fVar4 = (pUVar5->fields).z;
    (__return_storage_ptr__->fields).x = (pUVar5->fields).x;
    (__return_storage_ptr__->fields).y = fVar2;
  }
  else {
    fVar2 = (position->fields).y;
    fVar4 = (position->fields).z;
    (__return_storage_ptr__->fields).x = (position->fields).x;
    (__return_storage_ptr__->fields).y = fVar2;
  }
  (__return_storage_ptr__->fields).z = fVar4;
  return __return_storage_ptr__;
}


// RVA 0x201f840


void MoreMountains_Tools_MMTouchJoystick__ResetJoystick
               (MoreMountains_Tools_MMTouchJoystick_o *__this,MethodInfo *method)

{
  UnityEngine_Vector2_o *pUVar1;
  UnityEngine_Transform_o *__this_00;
  code *pcVar2;
  UnityEngine_Vector2_Fields UVar3;
  UnityEngine_Vector2_Fields UStack_18;
  float fStack_10;
  
  pUVar1 = &this->_neutralPosition;
  UStack_18 = pUVar1->fields;
  UVar3 = pUVar1->fields;
  fStack_10 = this->_initialZPosition;
  this->_newJoystickPosition.fields.x = UVar3.x;
  this->_newJoystickPosition.fields.y = UVar3.y;
  this->_newJoystickPosition.fields.z = fStack_10;
  __this_00 = this->_knobTransform;
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    UnityEngine_Transform__set_position
              (__this_00,(UnityEngine_Vector3_o *)&UStack_18);
    this->RawValue.fields = (UnityEngine_Vector2_Fields)0x0;
    this->_targetOpacity = this->_initialOpacity;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x201f260


float MoreMountains_Tools_MMTouchJoystick__EvaluateInputValue
                (MoreMountains_Tools_MMTouchJoystick_o *__this,float vectorPosition,
                MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = MoreMountains_Tools_MMTouchJoystick__get_ComputedMaxRange(__this);
  fVar2 = 1.0;
  if ((fVar1 == 0.0) || (fVar1 = (ABS(vectorPosition) - 0.0) / (fVar1 - 0.0), fVar1 < 0.0)) {
    fVar1 = 0.0;
  }
  else if (1.0 < fVar1) {
    fVar1 = 1.0;
  }
  if (vectorPosition < 0.0) {
    fVar2 = -1.0;
  }
  return fVar2 * fVar1;
}


// RVA 0x201f760


void MoreMountains_Tools_MMTouchJoystick__OnPointerUp
               (MoreMountains_Tools_MMTouchJoystick_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *data,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  int32_t length;
  UnityEngine_Events_UnityEvent_o *unityEventBase;
  UnityEngine_Events_PersistentCallGroup_o *__this_00;
  UnityEngine_Events_InvokableCallList_o *pUVar3;
  System_Collections_Generic_List_BaseInvokableCall__o *pSVar4;
  System_Collections_Generic_List_object__o *pSVar5;
  code *pcVar6;
  UnityEngine_Events_InvokableCall_o *pUVar7;
  Il2CppObject *pIVar8;
  System_Object_array *pSVar9;
  int index;
  
  (*(__this->klass->vtable)._22_ResetJoystick.methodPtr)();
  unityEventBase = this->OnPointerUpEvent;
  if (unityEventBase == (UnityEngine_Events_UnityEvent_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if ((unityEventBase->fields).super.m_CallsDirty != false) {
    __this_00 = (unityEventBase->fields).super.m_PersistentCalls;
    if (__this_00 == (UnityEngine_Events_PersistentCallGroup_o *)0x0) goto LAB_1834bb928;
    UnityEngine_Events_PersistentCallGroup__Initialize
              (__this_00,(unityEventBase->fields).super.m_Calls,
               (UnityEngine_Events_UnityEventBase_o *)unityEventBase);
    (unityEventBase->fields).super.m_CallsDirty = false;
  }
  pUVar3 = (unityEventBase->fields).super.m_Calls;
  if (pUVar3 == (UnityEngine_Events_InvokableCallList_o *)0x0) goto LAB_1834bb928;
  if ((pUVar3->fields).m_NeedsUpdate != false) {
    pSVar4 = (pUVar3->fields).m_ExecutingCalls;
    if (pSVar4 == (System_Collections_Generic_List_BaseInvokableCall__o *)0x0) goto LAB_1834bb928;
    length = (pSVar4->fields)._size;
    piVar1 = &(pSVar4->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar4->fields)._size = 0;
    if (0 < length) {
      System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,length);
    }
    pSVar5 = (System_Collections_Generic_List_object__o *)(pUVar3->fields).m_ExecutingCalls;
    if (pSVar5 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1834bb928;
    System_Collections_Generic_List<object>__AddRange
              (pSVar5,(System_Collections_Generic_IEnumerable_T__o *)
                      (pUVar3->fields).m_PersistentCalls,
               _Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__);
    pSVar5 = (System_Collections_Generic_List_object__o *)(pUVar3->fields).m_ExecutingCalls;
    if (pSVar5 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1834bb928;
    System_Collections_Generic_List<object>__AddRange
              (pSVar5,(System_Collections_Generic_IEnumerable_T__o *)(pUVar3->fields).m_RuntimeCalls
               ,_Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__);
    (pUVar3->fields).m_NeedsUpdate = false;
  }
  pSVar5 = (System_Collections_Generic_List_object__o *)(pUVar3->fields).m_ExecutingCalls;
  if (pSVar5 != (System_Collections_Generic_List_object__o *)0x0) {
    index = 0;
LAB_1834bb800:
    do {
      if ((pSVar5->fields)._size <= index) {
        return;
      }
      pUVar7 = (UnityEngine_Events_InvokableCall_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if (pUVar7 != (UnityEngine_Events_InvokableCall_o *)0x0) {
        bVar2 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
        if ((bVar2 <= (pUVar7->klass->_2).naturalAligment) &&
           ((pUVar7->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
            (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) {
          UnityEngine_Events_InvokableCall__Invoke(pUVar7);
          index = index + 1;
          goto LAB_1834bb800;
        }
      }
      pUVar7 = (UnityEngine_Events_InvokableCall_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if (pUVar7 != (UnityEngine_Events_InvokableCall_o *)0x0) {
        bVar2 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
        if ((bVar2 <= (pUVar7->klass->_2).naturalAligment) &&
           ((pUVar7->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
            (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) {
          UnityEngine_Events_InvokableCall__Invoke(pUVar7);
          index = index + 1;
          goto LAB_1834bb800;
        }
      }
      pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if ((unityEventBase->fields).m_InvokeArray == (System_Object_array *)0x0) {
        pSVar9 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,0);
        (unityEventBase->fields).m_InvokeArray = pSVar9;
        func_0x00018044ee10(&(unityEventBase->fields).m_InvokeArray,pSVar9);
      }
      if (pIVar8 == (Il2CppObject *)0x0) break;
      (*pIVar8->klass->vtable[4].methodPtr)
                (pIVar8,(unityEventBase->fields).m_InvokeArray,pIVar8->klass->vtable[4].method);
      index = index + 1;
    } while( true );
  }
LAB_1834bb928:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x201f730


void MoreMountains_Tools_MMTouchJoystick__OnPointerDown
               (MoreMountains_Tools_MMTouchJoystick_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *data,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  int32_t length;
  UnityEngine_Events_UnityEvent_o *unityEventBase;
  UnityEngine_Events_PersistentCallGroup_o *__this_00;
  UnityEngine_Events_InvokableCallList_o *pUVar3;
  System_Collections_Generic_List_BaseInvokableCall__o *pSVar4;
  System_Collections_Generic_List_object__o *pSVar5;
  code *pcVar6;
  UnityEngine_Events_InvokableCall_o *pUVar7;
  Il2CppObject *pIVar8;
  System_Object_array *pSVar9;
  int index;
  
  this->_targetOpacity = this->PressedOpacity;
  unityEventBase = this->OnPointerDownEvent;
  if (unityEventBase == (UnityEngine_Events_UnityEvent_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if ((unityEventBase->fields).super.m_CallsDirty != false) {
    __this_00 = (unityEventBase->fields).super.m_PersistentCalls;
    if (__this_00 == (UnityEngine_Events_PersistentCallGroup_o *)0x0) goto LAB_1834bb928;
    UnityEngine_Events_PersistentCallGroup__Initialize
              (__this_00,(unityEventBase->fields).super.m_Calls,
               (UnityEngine_Events_UnityEventBase_o *)unityEventBase);
    (unityEventBase->fields).super.m_CallsDirty = false;
  }
  pUVar3 = (unityEventBase->fields).super.m_Calls;
  if (pUVar3 == (UnityEngine_Events_InvokableCallList_o *)0x0) goto LAB_1834bb928;
  if ((pUVar3->fields).m_NeedsUpdate != false) {
    pSVar4 = (pUVar3->fields).m_ExecutingCalls;
    if (pSVar4 == (System_Collections_Generic_List_BaseInvokableCall__o *)0x0) goto LAB_1834bb928;
    length = (pSVar4->fields)._size;
    piVar1 = &(pSVar4->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar4->fields)._size = 0;
    if (0 < length) {
      System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,length);
    }
    pSVar5 = (System_Collections_Generic_List_object__o *)(pUVar3->fields).m_ExecutingCalls;
    if (pSVar5 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1834bb928;
    System_Collections_Generic_List<object>__AddRange
              (pSVar5,(System_Collections_Generic_IEnumerable_T__o *)
                      (pUVar3->fields).m_PersistentCalls,
               _Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__);
    pSVar5 = (System_Collections_Generic_List_object__o *)(pUVar3->fields).m_ExecutingCalls;
    if (pSVar5 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1834bb928;
    System_Collections_Generic_List<object>__AddRange
              (pSVar5,(System_Collections_Generic_IEnumerable_T__o *)(pUVar3->fields).m_RuntimeCalls
               ,_Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__);
    (pUVar3->fields).m_NeedsUpdate = false;
  }
  pSVar5 = (System_Collections_Generic_List_object__o *)(pUVar3->fields).m_ExecutingCalls;
  if (pSVar5 != (System_Collections_Generic_List_object__o *)0x0) {
    index = 0;
LAB_1834bb800:
    do {
      if ((pSVar5->fields)._size <= index) {
        return;
      }
      pUVar7 = (UnityEngine_Events_InvokableCall_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if (pUVar7 != (UnityEngine_Events_InvokableCall_o *)0x0) {
        bVar2 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
        if ((bVar2 <= (pUVar7->klass->_2).naturalAligment) &&
           ((pUVar7->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
            (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) {
          UnityEngine_Events_InvokableCall__Invoke(pUVar7);
          index = index + 1;
          goto LAB_1834bb800;
        }
      }
      pUVar7 = (UnityEngine_Events_InvokableCall_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if (pUVar7 != (UnityEngine_Events_InvokableCall_o *)0x0) {
        bVar2 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
        if ((bVar2 <= (pUVar7->klass->_2).naturalAligment) &&
           ((pUVar7->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
            (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) {
          UnityEngine_Events_InvokableCall__Invoke(pUVar7);
          index = index + 1;
          goto LAB_1834bb800;
        }
      }
      pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if ((unityEventBase->fields).m_InvokeArray == (System_Object_array *)0x0) {
        pSVar9 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,0);
        (unityEventBase->fields).m_InvokeArray = pSVar9;
        func_0x00018044ee10(&(unityEventBase->fields).m_InvokeArray,pSVar9);
      }
      if (pIVar8 == (Il2CppObject *)0x0) break;
      (*pIVar8->klass->vtable[4].methodPtr)
                (pIVar8,(unityEventBase->fields).m_InvokeArray,pIVar8->klass->vtable[4].method);
      index = index + 1;
    } while( true );
  }
LAB_1834bb928:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x201f700


void MoreMountains_Tools_MMTouchJoystick__OnEnable
               (MoreMountains_Tools_MMTouchJoystick_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._11_Initialize.methodPtr)
            (__this,(__this->klass->vtable)._11_Initialize.method);
  this->_targetOpacity = this->_initialOpacity;
  return;
}


// RVA 0x201fc00


void MoreMountains_Tools_MMTouchJoystick___ctor
               (MoreMountains_Tools_MMTouchJoystick_o *__this,MethodInfo *method)

{
  this->HorizontalAxisEnabled = true;
  this->VerticalAxisEnabled = true;
  this->MaxRange = 1.5;
  this->RotatingIndicatorThreshold = 0.1;
  this->PressedOpacity = 0.5;
  this->InterpolateOpacity = true;
  this->InterpolateOpacitySpeed = 1.0;
  this->DrawGizmos = true;
  return;
}


