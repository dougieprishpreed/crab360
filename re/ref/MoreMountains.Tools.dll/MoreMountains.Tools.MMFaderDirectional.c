// RVA 0x202ac60


float MoreMountains_Tools_MMFaderDirectional__get_Width
                (MoreMountains_Tools_MMFaderDirectional_o *__this,MethodInfo *method)

{
  UnityEngine_RectTransform_o *__this_00;
  code *pcVar1;
  UnityEngine_Rect_o *pUVar2;
  float fVar3;
  UnityEngine_Rect_o UStack_18;
  
  __this_00 = this->_rectTransform;
  if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
    pUVar2 = UnityEngine_RectTransform__get_rect(&UStack_18,__this_00);
    return (pUVar2->fields).m_Width;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  fVar3 = (float)(*pcVar1)();
  return fVar3;
}


// RVA 0x202ac30


float MoreMountains_Tools_MMFaderDirectional__get_Height
                (MoreMountains_Tools_MMFaderDirectional_o *__this,MethodInfo *method)

{
  UnityEngine_RectTransform_o *__this_00;
  code *pcVar1;
  UnityEngine_Rect_o *pUVar2;
  float fVar3;
  UnityEngine_Rect_o UStack_18;
  
  __this_00 = this->_rectTransform;
  if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
    pUVar2 = UnityEngine_RectTransform__get_rect(&UStack_18,__this_00);
    return (pUVar2->fields).m_Height;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  fVar3 = (float)(*pcVar1)();
  return fVar3;
}


// RVA 0x202a990


void MoreMountains_Tools_MMFaderDirectional__ResetFader
               (MoreMountains_Tools_MMFaderDirectional_o *__this,MethodInfo *method)

{
  UnityEngine_RectTransform_o *obj;
  longlong lVar1;
  code *pcVar2;
  UnityEngine_Vector2_Fields aUStack_18 [2];
  
  obj = this->_rectTransform;
  if (obj == (UnityEngine_RectTransform_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  aUStack_18[0] = this->_initialPosition.fields;
  if (DAT_184bf37d0 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<RectTransform>__,
                  aUStack_18[0],0);
    DAT_184bf37d0 = '\x01';
  }
  if (obj != (UnityEngine_RectTransform_o *)0x0) {
    lVar1 = (obj->fields).super.super.super.m_CachedPtr;
    if (lVar1 != 0) {
      if (_DAT_184bf3810 == (code *)0x0) {
        _DAT_184bf3810 = (code *)FUN_18044fe30(&UNK_183ad3630);
      }
      (*_DAT_184bf3810)(lVar1,aUStack_18);
      return;
    }
    UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              ((Il2CppObject *)obj);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2029f70


void MoreMountains_Tools_MMFaderDirectional__DefaultFade
               (MoreMountains_Tools_MMFaderDirectional_o *__this,MethodInfo *method)

{
  float duration;
  bool ignoreTimeScale;
  int32_t id;
  MoreMountains_Tools_MMTweenType_o *tween;
  code *pcVar1;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar2;
  UnityEngine_Vector3_Fields UStack_38;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  tween = this->DefaultTween;
  id = this->ID;
  ignoreTimeScale = this->IgnoreTimescale;
  duration = this->DefaultDuration;
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar2 = UnityEngine_Transform__get_position(aUStack_28,__this_00);
    UStack_38.x = (pUVar2->fields).x;
    UStack_38.y = (pUVar2->fields).y;
    UStack_38.z = (pUVar2->fields).z;
    MoreMountains_Tools_MMFadeEvent__Trigger
              (duration,1.0,tween,id,ignoreTimeScale,(UnityEngine_Vector3_o *)&UStack_38);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x202a2f0


void MoreMountains_Tools_MMFaderDirectional__FadeIn1Second
               (MoreMountains_Tools_MMFaderDirectional_o *__this,MethodInfo *method)

{
  bool ignoreTimeScale;
  int32_t id;
  MoreMountains_Tools_MMTweenType_o *tween;
  code *pcVar1;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar2;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  tween = this->DefaultTween;
  id = this->ID;
  ignoreTimeScale = this->IgnoreTimescale;
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar2 = UnityEngine_Transform__get_position(&UStack_18,__this_00);
    UStack_28.x = (pUVar2->fields).x;
    UStack_28.y = (pUVar2->fields).y;
    UStack_28.z = (pUVar2->fields).z;
    MoreMountains_Tools_MMFadeInEvent__Trigger
              (1.0,tween,id,ignoreTimeScale,(UnityEngine_Vector3_o *)&UStack_28);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x202a380


void MoreMountains_Tools_MMFaderDirectional__FadeOut1Second
               (MoreMountains_Tools_MMFaderDirectional_o *__this,MethodInfo *method)

{
  bool ignoreTimeScale;
  int32_t id;
  MoreMountains_Tools_MMTweenType_o *tween;
  code *pcVar1;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar2;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  tween = this->DefaultTween;
  id = this->ID;
  ignoreTimeScale = this->IgnoreTimescale;
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar2 = UnityEngine_Transform__get_position(&UStack_18,__this_00);
    UStack_28.x = (pUVar2->fields).x;
    UStack_28.y = (pUVar2->fields).y;
    UStack_28.z = (pUVar2->fields).z;
    MoreMountains_Tools_MMFadeOutEvent__Trigger
              (1.0,tween,id,ignoreTimeScale,(UnityEngine_Vector3_o *)&UStack_28);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x110aae0


bool MoreMountains_Tools_MMFaderDirectional__Start
               (Unity_Services_Core_Internal_AsyncOperationBase_T__o *__this,
               MethodInfo_110AAE0 *method)

{
  undefined1 uVar1;
  
                                          uVar1 = (*(__this->klass->vtable)._15_unknown.methodPtr)
                    (__this,(__this->klass->vtable)._15_unknown.method);
  return (bool)uVar1;
}


// RVA 0x202a5c0


void MoreMountains_Tools_MMFaderDirectional__Initialization
               (MoreMountains_Tools_MMFaderDirectional_o *__this,MethodInfo *method)

{
  bool bVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *pUVar3;
  UnityEngine_CanvasGroup_o *pUVar4;
  UnityEngine_RectTransform_o *pUVar5;
  UnityEngine_Vector2_o UVar6;
  float fStackX_1c;
  
  pUVar3 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
    pUVar4 = (UnityEngine_CanvasGroup_o *)
             UnityEngine_GameObject__GetComponent<object>
                       (pUVar3,_Method_UnityEngine_GameObject_GetComponent<CanvasGroup>__);
    this->_canvasGroup = pUVar4;
    func_0x00018044ee10(&this->_canvasGroup);
    pUVar3 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
      pUVar5 = (UnityEngine_RectTransform_o *)
               UnityEngine_GameObject__GetComponent<object>
                         (pUVar3,_Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
      this->_rectTransform = pUVar5;
      func_0x00018044ee10(&this->_rectTransform);
      pUVar5 = this->_rectTransform;
      if (pUVar5 != (UnityEngine_RectTransform_o *)0x0) {
        UVar6 = UnityEngine_RectTransform__get_anchoredPosition(pUVar5);
        bVar1 = this->DisableOnInit;
        fStackX_1c = UVar6.fields.y;
        this->_initialPosition.fields.y = fStackX_1c;
        this->_initialPosition.fields.x = UVar6.fields.x;
        if (bVar1 != false) {
          (*(__this->klass->vtable)._22_DisableFader.methodPtr)
                    (__this,(__this->klass->vtable)._22_DisableFader.method);
        }
        this->_initialized = true;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x202ab20


void MoreMountains_Tools_MMFaderDirectional__Update
               (MoreMountains_Tools_MMFaderDirectional_o *__this,MethodInfo *method)

{
  UnityEngine_CanvasGroup_o *x;
  bool bVar1;
  
  x = this->_canvasGroup;
  bVar1 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if ((!bVar1) && (this->_fading != bVar1)) {
    (*(__this->klass->vtable)._17_Fade.methodPtr)(__this,(__this->klass->vtable)._17_Fade.method);
  }
  return;
}


// RVA 0x202a410


void MoreMountains_Tools_MMFaderDirectional__Fade
               (MoreMountains_Tools_MMFaderDirectional_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float initialTime;
  MoreMountains_Tools_MMTweenType_o *tweenType;
  UnityEngine_RectTransform_o *obj;
  longlong lVar3;
  code *pcVar4;
  UnityEngine_Vector2_Fields startValue;
  UnityEngine_Vector2_Fields endValue;
  float currentTime;
  float fStackX_c;
  UnityEngine_Vector2_Fields aUStack_18 [2];
  
  if (this->IgnoreTimescale == false) {
    currentTime = UnityEngine_Time__get_time();
  }
  else {
    currentTime = UnityEngine_Time__get_unscaledTime();
  }
  fVar1 = this->_currentDuration;
  if (fVar1 <= currentTime - this->_fadeStartedAt) {
                                            (*(__this->klass->vtable)._18_StopFading.methodPtr)
              (__this,(__this->klass->vtable)._18_StopFading.method);
    return;
  }
  tweenType = this->_currentCurve;
  fVar2 = this->_fadeStartedAt;
  initialTime = this->_fadeStartedAt;
  startValue = this->_fromPosition.fields;
  endValue = this->_toPosition.fields;
  aUStack_18[0] =
       (UnityEngine_Vector2_Fields)
       MoreMountains_Tools_MMTween__Tween
                 (currentTime,initialTime,fVar2 + fVar1,(UnityEngine_Vector2_o)startValue,
                  (UnityEngine_Vector2_o)endValue,tweenType);
  obj = this->_rectTransform;
  fStackX_c = aUStack_18[0].y;
  this->_newPosition.fields.y = fStackX_c;
  this->_newPosition.fields.x = aUStack_18[0].x;
  if (obj == (UnityEngine_RectTransform_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (DAT_184bf37d0 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<RectTransform>__,
                  aUStack_18[0],0);
    DAT_184bf37d0 = '\x01';
  }
  if (obj != (UnityEngine_RectTransform_o *)0x0) {
    lVar3 = (obj->fields).super.super.super.m_CachedPtr;
    if (lVar3 != 0) {
      if (_DAT_184bf3810 == (code *)0x0) {
        _DAT_184bf3810 = (code *)FUN_18044fe30(&UNK_183ad3630);
      }
      (*_DAT_184bf3810)(lVar3,aUStack_18);
      return;
    }
    UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              ((Il2CppObject *)obj);
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x202aa80


void MoreMountains_Tools_MMFaderDirectional__StopFading
               (MoreMountains_Tools_MMFaderDirectional_o *__this,MethodInfo *method)

{
  UnityEngine_RectTransform_o *__this_00;
  code *pcVar1;
  float fVar2;
  float fVar3;
  
  __this_00 = this->_rectTransform;
  if (__this_00 == (UnityEngine_RectTransform_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  UnityEngine_RectTransform__set_anchoredPosition
            (__this_00,(UnityEngine_Vector2_o)this->_toPosition.fields)
  ;
  fVar2 = this->_initialPosition.fields.x - this->_toPosition.fields.x;
  fVar3 = this->_initialPosition.fields.y - this->_toPosition.fields.y;
  this->_fading = false;
  if (9.9999994e-11 <= fVar3 * fVar3 + fVar2 * fVar2) {
                                            (*(__this->klass->vtable)._22_DisableFader.methodPtr)
              (__this,(__this->klass->vtable)._22_DisableFader.method);
    return;
  }
  return;
}


// RVA 0x202a9d0


System_Collections_IEnumerator_o *
MoreMountains_Tools_MMFaderDirectional__StartFading
          (MoreMountains_Tools_MMFaderDirectional_o *__this,bool fadingIn,float duration,
          MoreMountains_Tools_MMTweenType_o *curve,int32_t id,bool ignoreTimeScale,
          UnityEngine_Vector3_o *worldPosition,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(MoreMountains_Tools_MMFaderDirectional_<StartFading>d__39_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].monitor = __this;
  func_0x00018044ee10(&__this_00[2].monitor,__this);
  *(float *)((longlong)&__this_00[3].monitor + 4) = duration;
  *(bool *)&__this_00[4].klass = fadingIn;
  __this_00[3].klass = (System_Collections_IEnumerator_c *)curve;
  func_0x00018044ee10(__this_00 + 3,curve);
  *(int32_t *)&__this_00[2].klass = id;
  *(bool *)&__this_00[3].monitor = ignoreTimeScale;
  return __this_00;
}


// RVA 0x2029d80


UnityEngine_Vector2_o
MoreMountains_Tools_MMFaderDirectional__BeforeEntryPosition
          (MoreMountains_Tools_MMFaderDirectional_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_Vector2_Fields UVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  iVar1 = this->FadeInDirection;
  if (iVar1 == 0) {
    fVar6 = this->_initialPosition.fields.x;
    fVar7 = this->_initialPosition.fields.y;
    fVar5 = (UnityEngine_Vector2_TypeInfo->static_fields->upVector).fields.x;
    fVar4 = (UnityEngine_Vector2_TypeInfo->static_fields->upVector).fields.y;
code_r0x000182029f20:
    fVar3 = (float)(*(__this->klass->vtable)._9_get_Height.methodPtr)
                             (__this,(__this->klass->vtable)._9_get_Height.method);
  }
  else {
    if (iVar1 == 1) {
      fVar6 = this->_initialPosition.fields.x;
      fVar7 = this->_initialPosition.fields.y;
      fVar5 = (UnityEngine_Vector2_TypeInfo->static_fields->leftVector).fields.x;
      fVar4 = (UnityEngine_Vector2_TypeInfo->static_fields->leftVector).fields.y;
    }
    else {
      if (iVar1 != 2) {
        if (iVar1 != 3) {
          return (UnityEngine_Vector2_o)
                 (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields;
        }
        fVar6 = this->_initialPosition.fields.x;
        fVar7 = this->_initialPosition.fields.y;
        fVar5 = (UnityEngine_Vector2_TypeInfo->static_fields->downVector).fields.x;
        fVar4 = (UnityEngine_Vector2_TypeInfo->static_fields->downVector).fields.y;
        goto code_r0x000182029f20;
      }
      fVar6 = this->_initialPosition.fields.x;
      fVar7 = this->_initialPosition.fields.y;
      fVar5 = (UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields.x;
      fVar4 = (UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields.y;
    }
    fVar3 = (float)(*(__this->klass->vtable)._8_get_Width.methodPtr)
                             (__this,(__this->klass->vtable)._8_get_Width.method);
  }
  UVar2.y = fVar4 * fVar3 + fVar7;
  UVar2.x = fVar5 * fVar3 + fVar6;
  return (UnityEngine_Vector2_o)UVar2;
}


// RVA 0x202a100


UnityEngine_Vector2_o
MoreMountains_Tools_MMFaderDirectional__ExitPosition
          (MoreMountains_Tools_MMFaderDirectional_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_Vector2_Fields UVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  iVar1 = this->FadeOutDirection;
  if (iVar1 == 0) {
    fVar6 = this->_initialPosition.fields.x;
    fVar7 = this->_initialPosition.fields.y;
    fVar5 = (UnityEngine_Vector2_TypeInfo->static_fields->downVector).fields.x;
    fVar4 = (UnityEngine_Vector2_TypeInfo->static_fields->downVector).fields.y;
code_r0x00018202a2a0:
    fVar3 = (float)(*(__this->klass->vtable)._9_get_Height.methodPtr)
                             (__this,(__this->klass->vtable)._9_get_Height.method);
  }
  else {
    if (iVar1 == 1) {
      fVar6 = this->_initialPosition.fields.x;
      fVar7 = this->_initialPosition.fields.y;
      fVar5 = (UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields.x;
      fVar4 = (UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields.y;
    }
    else {
      if (iVar1 != 2) {
        if (iVar1 != 3) {
          return (UnityEngine_Vector2_o)
                 (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields;
        }
        fVar6 = this->_initialPosition.fields.x;
        fVar7 = this->_initialPosition.fields.y;
        fVar5 = (UnityEngine_Vector2_TypeInfo->static_fields->upVector).fields.x;
        fVar4 = (UnityEngine_Vector2_TypeInfo->static_fields->upVector).fields.y;
        goto code_r0x00018202a2a0;
      }
      fVar6 = this->_initialPosition.fields.x;
      fVar7 = this->_initialPosition.fields.y;
      fVar5 = (UnityEngine_Vector2_TypeInfo->static_fields->leftVector).fields.x;
      fVar4 = (UnityEngine_Vector2_TypeInfo->static_fields->leftVector).fields.y;
    }
    fVar3 = (float)(*(__this->klass->vtable)._8_get_Width.methodPtr)
                             (__this,(__this->klass->vtable)._8_get_Width.method);
  }
  UVar2.y = fVar4 * fVar3 + fVar7;
  UVar2.x = fVar5 * fVar3 + fVar6;
  return (UnityEngine_Vector2_o)UVar2;
}


// RVA 0x202a010


void MoreMountains_Tools_MMFaderDirectional__DisableFader
               (MoreMountains_Tools_MMFaderDirectional_o *__this,MethodInfo *method)

{
  UnityEngine_CanvasGroup_o *pUVar1;
  UnityEngine_RectTransform_o *__this_00;
  longlong lVar2;
  code *pcVar3;
  UnityEngine_Vector2_o value;
  
  if (this->ShouldBlockRaycasts != false) {
    pUVar1 = this->_canvasGroup;
    if (pUVar1 == (UnityEngine_CanvasGroup_o *)0x0) goto code_r0x00018202a092;
    UnityEngine_CanvasGroup__set_blocksRaycasts(pUVar1,false);
  }
  pUVar1 = this->_canvasGroup;
  this->_active = false;
  if (pUVar1 != (UnityEngine_CanvasGroup_o *)0x0) {
    UnityEngine_CanvasGroup__set_alpha(pUVar1,0.0);
    __this_00 = this->_rectTransform;
    value.fields = (UnityEngine_Vector2_Fields)
                   (*(__this->klass->vtable)._20_BeforeEntryPosition.methodPtr)
                             (__this,(__this->klass->vtable)._20_BeforeEntryPosition.method);
    if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
      UnityEngine_RectTransform__set_anchoredPosition(__this_00,value);
      if (DAT_184bf303b == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__,0
                      ,0);
        DAT_184bf303b = '\x01';
      }
      if (__this != (MoreMountains_Tools_MMFaderDirectional_o *)0x0) {
        lVar2 = this->super.super.super.super.m_CachedPtr;
        if (lVar2 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)__this);
        }
        if (_DAT_184bf3048 == (code *)0x0) {
          _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
        }
                                                (*_DAT_184bf3048)(lVar2,0);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
code_r0x00018202a092:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x202a0a0


void MoreMountains_Tools_MMFaderDirectional__EnableFader
               (MoreMountains_Tools_MMFaderDirectional_o *__this,MethodInfo *method)

{
  UnityEngine_CanvasGroup_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  
  UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this,true);
  if (this->ShouldBlockRaycasts != false) {
    pUVar1 = this->_canvasGroup;
    if (pUVar1 == (UnityEngine_CanvasGroup_o *)0x0) goto code_r0x00018202a0f1;
    UnityEngine_CanvasGroup__set_blocksRaycasts(pUVar1,true);
  }
  pUVar1 = this->_canvasGroup;
  this->_active = true;
  if (pUVar1 != (UnityEngine_CanvasGroup_o *)0x0) {
    if (cRam0000000184bf7ca2 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<CanvasGroup>__,
                    0x3f800000,0);
      cRam0000000184bf7ca2 = '\x01';
    }
    if (pUVar1 != (UnityEngine_CanvasGroup_o *)0x0) {
      lVar2 = (pUVar1->fields).super.super.super.m_CachedPtr;
      if (lVar2 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)pUVar1);
      }
      if (pcRam0000000184bf7cb8 == (code *)0x0) {
        pcRam0000000184bf7cb8 = (code *)FUN_18044fe30(&UNK_183af3180);
      }
                                              (*pcRam0000000184bf7cb8)(lVar2,0x3f800000);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
code_r0x00018202a0f1:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x202a8f0


void MoreMountains_Tools_MMFaderDirectional__OnMMEvent
               (MoreMountains_Tools_MMFaderDirectional_o *__this,
               MoreMountains_Tools_MMFadeEvent_o *fadeEvent,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 uVar3;
  char cVar4;
  longlong lVar5;
  System_NullReferenceException_o *__this_00;
  undefined8 uVar6;
  System_ArgumentException_o *__this_01;
  System_String_o *pSVar7;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined1 *puStack_30;
  MoreMountains_Tools_MMTweenType_o *pMStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  pMStack_28 = (fadeEvent->fields).Curve;
  uVar3._0_1_ = (fadeEvent->fields).IgnoreTimeScale;
  uVar3._1_3_ = *(undefined3 *)&(fadeEvent->fields).field_0x19;
  uVar3._4_4_ = (fadeEvent->fields).WorldPosition.fields.x;
  uVar6._0_4_ = (fadeEvent->fields).WorldPosition.fields.y;
  uVar6._4_4_ = (fadeEvent->fields).WorldPosition.fields.z;
  uStack_40 = uVar6._4_4_;
  uStack_20 = (undefined4)uVar3;
  uStack_48 = CONCAT44((undefined4)uVar6,uVar3._4_4_);
  uStack_1c = uVar3._4_4_;
  uStack_18 = (undefined4)uVar6;
  uStack_14 = uVar6._4_4_;
  lVar5 = (*(__this->klass->vtable)._19_StartFading.methodPtr)
                    (uVar6,CONCAT71((int7)((ulonglong)fadeEvent >> 8),
                                    this->_active == false),(fadeEvent->fields).Duration,
                     (fadeEvent->fields).Curve,(fadeEvent->fields).ID,
                     (fadeEvent->fields).IgnoreTimeScale,&uStack_48,
                     (__this->klass->vtable)._19_StartFading.method);
  if (lVar5 == 0) {
    puStack_30 = (undefined1 *)0x183477a08;
    uVar6 = func_0x00018044faf0(&System_NullReferenceException_TypeInfo);
    puStack_30 = (undefined1 *)0x183477a10;
    __this_00 = (System_NullReferenceException_o *)func_0x00018044fd60(uVar6);
    puStack_30 = (undefined1 *)0x183477a1f;
    pSVar7 = (System_String_o *)func_0x00018044faf0(&Str_routine_is_null);
    puStack_30 = (undefined1 *)0x183477a2d;
    System_NullReferenceException___ctor(__this_00,pSVar7);
    puStack_30 = (undefined1 *)0x183477a39;
    uVar6 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    puStack_30 = (undefined1 *)0x183477a44;
    FUN_18044fd80(__this_00,uVar6);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (DAT_184bf31d5 == '\0') {
    puStack_30 = (undefined1 *)0x18347792e;
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Object>__);
    puStack_30 = (undefined1 *)0x18347793a;
    il2cpp_init_metadata();
    DAT_184bf31d5 = '\x01';
  }
  if (__this != (MoreMountains_Tools_MMFaderDirectional_o *)0x0) {
    lVar1 = this->super.super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      puStack_30 = &LAB_18347796a;
      UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                ((Il2CppObject *)__this,_Str_obj);
    }
    if (_DAT_184bf3238 == (code *)0x0) {
      puStack_30 = (undefined1 *)0x183477982;
      _DAT_184bf3238 = (code *)FUN_18044fe30(&UNK_183ad0390);
    }
    puStack_30 = (undefined1 *)0x18347798e;
    cVar4 = (*_DAT_184bf3238)(lVar1);
    if (cVar4 != '\0') {
      if (DAT_184bf31d7 == '\0') {
        puStack_30 = (undefined1 *)0x1834779ab;
        il2cpp_init_metadata(&
                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
                     );
        DAT_184bf31d7 = '\x01';
      }
      lVar1 = this->super.super.super.super.m_CachedPtr;
      if (lVar1 == 0) {
        puStack_30 = &LAB_1834779c5;
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)__this);
      }
      if (_DAT_184bf3248 == (code *)0x0) {
        puStack_30 = (undefined1 *)0x1834779dd;
        _DAT_184bf3248 = (code *)FUN_18044fe30(&UNK_183ad0460);
      }
                                              (*_DAT_184bf3248)(lVar1,lVar5);
      return;
    }
    puStack_30 = (undefined1 *)0x183477a68;
    uVar6 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
    puStack_30 = (undefined1 *)0x183477a70;
    __this_01 = (System_ArgumentException_o *)func_0x00018044fd60(uVar6);
    puStack_30 = (undefined1 *)0x183477a7f;
    pSVar7 = (System_String_o *)
             func_0x00018044faf0(&Str_Coroutines_can_only_be_stopped_on_a_MonoBehaviour);
    puStack_30 = (undefined1 *)0x183477a8d;
    System_ArgumentException___ctor(__this_01,pSVar7);
    puStack_30 = (undefined1 *)0x183477a99;
    uVar6 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    puStack_30 = (undefined1 *)0x183477aa4;
    FUN_18044fd80(__this_01,uVar6);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  puStack_30 = (undefined1 *)0x183477a56;
  UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
            ((Il2CppObject *)0x0,_Str_obj);
  puStack_30 = (undefined1 *)0x183477a5b;
  /*NullRef*/ THROW();
  return;
}


// RVA 0x202a7c0


void MoreMountains_Tools_MMFaderDirectional__OnMMEvent
               (MoreMountains_Tools_MMFaderDirectional_o *__this,
               MoreMountains_Tools_MMFadeInEvent_o *fadeEvent,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  char cVar3;
  longlong lVar4;
  System_NullReferenceException_o *__this_00;
  undefined8 uVar5;
  System_ArgumentException_o *__this_01;
  System_String_o *pSVar6;
  undefined8 in_stack_ffffffffffffffd0;
  undefined8 uStack_18;
  float fStack_10;
  
  fStack_10 = (fadeEvent->fields).WorldPosition.fields.z;
  uStack_18._0_4_ = (fadeEvent->fields).WorldPosition.fields.x;
  uStack_18._4_4_ = (fadeEvent->fields).WorldPosition.fields.y;
  lVar4 = (*(__this->klass->vtable)._19_StartFading.methodPtr)
                    (uStack_18,CONCAT71((int7)((ulonglong)fadeEvent >> 8),1),
                     (fadeEvent->fields).Duration,(fadeEvent->fields).Curve,(fadeEvent->fields).ID,
                     CONCAT71((int7)((ulonglong)in_stack_ffffffffffffffd0 >> 8),
                              (fadeEvent->fields).IgnoreTimeScale),&uStack_18,
                     (__this->klass->vtable)._19_StartFading.method);
  if (lVar4 == 0) {
    uVar5 = func_0x00018044faf0(&System_NullReferenceException_TypeInfo);
    __this_00 = (System_NullReferenceException_o *)func_0x00018044fd60(uVar5);
    pSVar6 = (System_String_o *)func_0x00018044faf0(&Str_routine_is_null);
    System_NullReferenceException___ctor(__this_00,pSVar6);
    uVar5 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    FUN_18044fd80(__this_00,uVar5);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (__this != (MoreMountains_Tools_MMFaderDirectional_o *)0x0) {
    lVar1 = this->super.super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                ((Il2CppObject *)__this,_Str_obj);
    }
    if (_DAT_184bf3238 == (code *)0x0) {
      _DAT_184bf3238 = (code *)FUN_18044fe30(&UNK_183ad0390);
    }
    cVar3 = (*_DAT_184bf3238)(lVar1);
    if (cVar3 != '\0') {
      if (DAT_184bf31d7 == '\0') {
        il2cpp_init_metadata(&
                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
                     );
        DAT_184bf31d7 = '\x01';
      }
      lVar1 = this->super.super.super.super.m_CachedPtr;
      if (lVar1 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)__this);
      }
      if (_DAT_184bf3248 == (code *)0x0) {
        _DAT_184bf3248 = (code *)FUN_18044fe30(&UNK_183ad0460);
      }
                                              (*_DAT_184bf3248)(lVar1,lVar4);
      return;
    }
    uVar5 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
    __this_01 = (System_ArgumentException_o *)func_0x00018044fd60(uVar5);
    pSVar6 = (System_String_o *)
             func_0x00018044faf0(&Str_Coroutines_can_only_be_stopped_on_a_MonoBehaviour);
    System_ArgumentException___ctor(__this_01,pSVar6);
    uVar5 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    FUN_18044fd80(__this_01,uVar5);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
            ((Il2CppObject *)0x0,_Str_obj);
  /*NullRef*/ THROW();
  return;
}


// RVA 0x202a830


void MoreMountains_Tools_MMFaderDirectional__OnMMEvent
               (MoreMountains_Tools_MMFaderDirectional_o *__this,
               MoreMountains_Tools_MMFadeOutEvent_o *fadeEvent,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  char cVar3;
  longlong lVar4;
  System_NullReferenceException_o *__this_00;
  undefined8 uVar5;
  System_ArgumentException_o *__this_01;
  System_String_o *pSVar6;
  undefined8 in_stack_ffffffffffffffd0;
  undefined8 uStack_18;
  float fStack_10;
  
  fStack_10 = (fadeEvent->fields).WorldPosition.fields.z;
  uStack_18._0_4_ = (fadeEvent->fields).WorldPosition.fields.x;
  uStack_18._4_4_ = (fadeEvent->fields).WorldPosition.fields.y;
  lVar4 = (*(__this->klass->vtable)._19_StartFading.methodPtr)
                    (uStack_18,0,(fadeEvent->fields).Duration,(fadeEvent->fields).Curve,
                     (fadeEvent->fields).ID,
                     CONCAT71((int7)((ulonglong)in_stack_ffffffffffffffd0 >> 8),
                              (fadeEvent->fields).IgnoreTimeScale),&uStack_18,
                     (__this->klass->vtable)._19_StartFading.method);
  if (lVar4 == 0) {
    uVar5 = func_0x00018044faf0(&System_NullReferenceException_TypeInfo);
    __this_00 = (System_NullReferenceException_o *)func_0x00018044fd60(uVar5);
    pSVar6 = (System_String_o *)func_0x00018044faf0(&Str_routine_is_null);
    System_NullReferenceException___ctor(__this_00,pSVar6);
    uVar5 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    FUN_18044fd80(__this_00,uVar5);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (__this != (MoreMountains_Tools_MMFaderDirectional_o *)0x0) {
    lVar1 = this->super.super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                ((Il2CppObject *)__this,_Str_obj);
    }
    if (_DAT_184bf3238 == (code *)0x0) {
      _DAT_184bf3238 = (code *)FUN_18044fe30(&UNK_183ad0390);
    }
    cVar3 = (*_DAT_184bf3238)(lVar1);
    if (cVar3 != '\0') {
      if (DAT_184bf31d7 == '\0') {
        il2cpp_init_metadata(&
                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
                     );
        DAT_184bf31d7 = '\x01';
      }
      lVar1 = this->super.super.super.super.m_CachedPtr;
      if (lVar1 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)__this);
      }
      if (_DAT_184bf3248 == (code *)0x0) {
        _DAT_184bf3248 = (code *)FUN_18044fe30(&UNK_183ad0460);
      }
                                              (*_DAT_184bf3248)(lVar1,lVar4);
      return;
    }
    uVar5 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
    __this_01 = (System_ArgumentException_o *)func_0x00018044fd60(uVar5);
    pSVar6 = (System_String_o *)
             func_0x00018044faf0(&Str_Coroutines_can_only_be_stopped_on_a_MonoBehaviour);
    System_ArgumentException___ctor(__this_01,pSVar6);
    uVar5 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    FUN_18044fd80(__this_01,uVar5);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
            ((Il2CppObject *)0x0,_Str_obj);
  /*NullRef*/ THROW();
  return;
}


// RVA 0x202a8a0


void MoreMountains_Tools_MMFaderDirectional__OnMMEvent
               (MoreMountains_Tools_MMFaderDirectional_o *__this,
               MoreMountains_Tools_MMFadeStopEvent_o fadeStopEvent,MethodInfo *method)

{
  UnityEngine_RectTransform_o *obj;
  longlong lVar1;
  code *pcVar2;
  UnityEngine_Vector2_Fields aUStack_18 [2];
  
  if (fadeStopEvent.fields.ID == this->ID) {
    this->_fading = false;
    if (fadeStopEvent.fields.Restore != false) {
      obj = this->_rectTransform;
      if (obj == (UnityEngine_RectTransform_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      aUStack_18[0] = this->_initialPosition.fields;
      if (DAT_184bf37d0 == '\0') {
        il2cpp_init_metadata(&
                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<RectTransform>__
                      ,aUStack_18[0],0);
        DAT_184bf37d0 = '\x01';
      }
      if (obj != (UnityEngine_RectTransform_o *)0x0) {
        lVar1 = (obj->fields).super.super.super.m_CachedPtr;
        if (lVar1 != 0) {
          if (_DAT_184bf3810 == (code *)0x0) {
            _DAT_184bf3810 = (code *)FUN_18044fe30(&UNK_183ad3630);
          }
          (*_DAT_184bf3810)(lVar1,aUStack_18);
          return;
        }
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)obj);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x202a730


void MoreMountains_Tools_MMFaderDirectional__OnEnable
               (MoreMountains_Tools_MMFaderDirectional_o *__this,MethodInfo *method)

{
  longlong lVar1;
  System_RuntimeTypeHandle_o handle;
  System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *__this_00;
  System_Collections_Generic_Dictionary_object__object__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  System_Type_o *type;
  System_Collections_Generic_LowLevelList_T__o *__this_01;
  Il2CppObject *pIVar5;
  
  if (cRam0000000184be6e7b == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMFadeEvent>__);
    il2cpp_init_metadata(&Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMFadeInEvent>__);
    il2cpp_init_metadata(&Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMFadeOutEvent>__)
    ;
    il2cpp_init_metadata(&Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMFadeStopEvent>__
                 );
    cRam0000000184be6e7b = '\x01';
  }
  MoreMountains_Tools_EventRegister__MMEventStartListening<MMStateChangeEvent<Int32Enum>>
            ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
             _Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMFadeEvent>__);
  MoreMountains_Tools_EventRegister__MMEventStartListening<MMStateChangeEvent<Int32Enum>>
            ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
             _Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMFadeStopEvent>__);
  MoreMountains_Tools_EventRegister__MMEventStartListening<MMStateChangeEvent<Int32Enum>>
            ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
             _Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMFadeInEvent>__);
  lVar1 = _Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMFadeOutEvent>__;
  if ((*(longlong *)
        (_Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMFadeOutEvent>__ + 0x38)
       == 0) &&
     (il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo), *(longlong *)(lVar1 + 0x38) == 0)
     ) {
    FUN_18044d6b0(lVar1);
  }
  lVar1 = *(longlong *)(*(longlong *)(lVar1 + 0x38) + 8);
  if (*(longlong *)(lVar1 + 0x38) == 0) {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_set_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<MMEventListenerBase>_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo);
    if (*(longlong *)(lVar1 + 0x38) == 0) {
      FUN_18044d6b0(lVar1);
    }
  }
  handle.fields.value =
       (System_RuntimeTypeHandle_Fields)(*(System_RuntimeTypeHandle_Fields **)(lVar1 + 0x38))->value
  ;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  type = System_Type__GetTypeFromHandle(handle);
  __this_00 = MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
  if (__this_00 != (System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *)0x0)
  {
    bVar4 = System_Collections_Generic_Dictionary<object__bool>__ContainsKey
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                       (Il2CppObject *)type,
                       _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                      );
    if (!bVar4) {
      if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
      }
      pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)
               MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
      __this_01 = (System_Collections_Generic_LowLevelList_T__o *)
                  func_0x00018044fd60(System_Collections_Generic_List<MMEventListenerBase>_TypeInfo)
      ;
      System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                (__this_01,_Method_System_Collections_Generic_List<MMEventListenerBase>__ctor__);
      if (pSVar2 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
      goto code_r0x000180b436c4;
      System_Collections_Generic_Dictionary<object__object>__set_Item
                (pSVar2,(Il2CppObject *)type,(Il2CppObject *)__this_01,
                 _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_set_Item__
                );
    }
    bVar4 = MoreMountains_Tools_MMEventManager__SubscriptionExists
                      (type,(MoreMountains_Tools_MMEventListenerBase_o *)__this);
    if (bVar4) {
      return;
    }
    if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
    }
    pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)
             MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
    if ((pSVar2 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) &&
       (pIVar5 = System_Collections_Generic_Dictionary<object__long>__get_Item
                           (pSVar2,(Il2CppObject *)type,
                            _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                           ), pIVar5 != (Il2CppObject *)0x0)) {
      FUN_1800036f0(pIVar5,__this,_Method_System_Collections_Generic_List<MMEventListenerBase>_Add__
                   );
      return;
    }
  }
code_r0x000180b436c4:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x202a6a0


void MoreMountains_Tools_MMFaderDirectional__OnDestroy
               (MoreMountains_Tools_MMFaderDirectional_o *__this,MethodInfo *method)

{
  int index;
  longlong lVar1;
  System_RuntimeTypeHandle_o handle;
  System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *pSVar2;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  code *pcVar3;
  bool bVar4;
  System_Type_o *key;
  System_Collections_Generic_List_object__o *__this_01;
  MoreMountains_Tools_MMFaderDirectional_o *pMVar5;
  Il2CppObject *item;
  
  if (cRam0000000184be6e7c == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMFadeEvent>__);
    il2cpp_init_metadata(&Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMFadeInEvent>__);
    il2cpp_init_metadata(&Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMFadeOutEvent>__);
    il2cpp_init_metadata(&Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMFadeStopEvent>__)
    ;
    cRam0000000184be6e7c = '\x01';
  }
  MoreMountains_Tools_EventRegister__MMEventStopListening<MMStateChangeEvent<Int32Enum>>
            ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
             _Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMFadeEvent>__);
  MoreMountains_Tools_EventRegister__MMEventStopListening<MMStateChangeEvent<Int32Enum>>
            ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
             _Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMFadeStopEvent>__);
  MoreMountains_Tools_EventRegister__MMEventStopListening<MMStateChangeEvent<Int32Enum>>
            ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
             _Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMFadeInEvent>__);
  lVar1 = _Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMFadeOutEvent>__;
  if ((*(longlong *)
        (_Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMFadeOutEvent>__ + 0x38) ==
       0) && (il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo),
             *(longlong *)(lVar1 + 0x38) == 0)) {
    FUN_18044d6b0(lVar1);
  }
  lVar1 = *(longlong *)(*(longlong *)(lVar1 + 0x38) + 8);
  if (*(longlong *)(lVar1 + 0x38) == 0) {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_Remove__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_Remove__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo);
    if (*(longlong *)(lVar1 + 0x38) == 0) {
      FUN_18044d6b0(lVar1);
    }
  }
  handle.fields.value =
       (System_RuntimeTypeHandle_Fields)(*(System_RuntimeTypeHandle_Fields **)(lVar1 + 0x38))->value
  ;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  key = System_Type__GetTypeFromHandle(handle);
  pSVar2 = MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
  if (pSVar2 == (System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *)0x0) {
code_r0x000180b438ac:
    /*NullRef*/ THROW();
    return;
  }
  bVar4 = System_Collections_Generic_Dictionary<object__bool>__ContainsKey
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,
                     (Il2CppObject *)key,
                     _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                    );
  if (bVar4) {
    if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
    }
    __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
    if ((__this_00 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) ||
       (__this_01 = (System_Collections_Generic_List_object__o *)
                    System_Collections_Generic_Dictionary<object__long>__get_Item
                              (__this_00,(Il2CppObject *)key,
                               _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                              ), __this_01 == (System_Collections_Generic_List_object__o *)0x0))
    goto code_r0x000180b438ac;
    index = (__this_01->fields)._size;
    do {
      index = index + -1;
      if (index < 0) {
        return;
      }
      pMVar5 = (MoreMountains_Tools_MMFaderDirectional_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (__this_01,index,
                          _Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    } while (pMVar5 != __this);
    item = System_Collections_Generic_List<DataPoint<int>>__get_Item
                     (__this_01,index,
                      _Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    System_Collections_Generic_List<object>__Remove
              (__this_01,item,_Method_System_Collections_Generic_List<MMEventListenerBase>_Remove__)
    ;
    if ((__this_01->fields)._size == 0) {
      if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
      }
      pSVar2 = MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
      if (pSVar2 == (System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *)0x0)
      goto code_r0x000180b438ac;
      System_Collections_Generic_Dictionary<object__object>__Remove
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,(Il2CppObject *)key
                 ,
                 _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_Remove__
                );
    }
  }
  return;
}


// RVA 0x202aba0


void MoreMountains_Tools_MMFaderDirectional___ctor
               (MoreMountains_Tools_MMFaderDirectional_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMTweenType_o *__this_00;
  
  this->FadeInDirection = 1;
  this->FadeOutDirection = 1;
  this->DefaultDuration = 0.2;
  __this_00 = (MoreMountains_Tools_MMTweenType_o *)
              func_0x00018044fd60(MoreMountains_Tools_MMTweenType_TypeInfo);
  MoreMountains_Tools_MMTweenType___ctor(__this_00,0);
  this->DefaultTween = __this_00;
  func_0x00018044ee10(&this->DefaultTween,__this_00);
  this->IgnoreTimescale = true;
  this->DisableOnInit = true;
  return;
}


