// RVA 0x202c570


void MoreMountains_Tools_MMFader__ResetFader
               (MoreMountains_Tools_MMFader_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_CanvasGroup_o *obj;
  longlong lVar2;
  code *pcVar3;
  
  obj = this->_canvasGroup;
  if (obj == (UnityEngine_CanvasGroup_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  fVar1 = this->InactiveAlpha;
  if (cRam0000000184bf7ca2 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<CanvasGroup>__,
                  fVar1,0);
    cRam0000000184bf7ca2 = '\x01';
  }
  if (obj != (UnityEngine_CanvasGroup_o *)0x0) {
    lVar2 = (obj->fields).super.super.super.m_CachedPtr;
    if (lVar2 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (pcRam0000000184bf7cb8 == (code *)0x0) {
      pcRam0000000184bf7cb8 = (code *)FUN_18044fe30(&UNK_183af3180);
    }
                                            (*pcRam0000000184bf7cb8)(lVar2,fVar1);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x202be80


void MoreMountains_Tools_MMFader__DefaultFade
               (MoreMountains_Tools_MMFader_o *__this,MethodInfo *method)

{
  UnityEngine_Vector3_Fields aUStack_18 [2];
  
  aUStack_18[0].x = 0.0;
  aUStack_18[0].y = 0.0;
  aUStack_18[0].z = 0.0;
  MoreMountains_Tools_MMFadeEvent__Trigger
            (this->DefaultDuration,this->ActiveAlpha,
             this->DefaultTween,this->ID,true,
             (UnityEngine_Vector3_o *)aUStack_18);
  return;
}


// RVA 0x202bf60


void MoreMountains_Tools_MMFader__FadeIn1Second
               (MoreMountains_Tools_MMFader_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMTweenType_o *__this_00;
  UnityEngine_Vector3_Fields UStack_18;
  
  __this_00 = (MoreMountains_Tools_MMTweenType_o *)
              func_0x00018044fd60(MoreMountains_Tools_MMTweenType_TypeInfo);
  MoreMountains_Tools_MMTweenType___ctor(__this_00,0);
  UStack_18.x = 0.0;
  UStack_18.y = 0.0;
  UStack_18.z = 0.0;
  MoreMountains_Tools_MMFadeInEvent__Trigger
            (1.0,__this_00,0,true,(UnityEngine_Vector3_o *)&UStack_18);
  return;
}


// RVA 0x202bfe0


void MoreMountains_Tools_MMFader__FadeOut1Second
               (MoreMountains_Tools_MMFader_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMTweenType_o *__this_00;
  UnityEngine_Vector3_Fields UStack_18;
  
  __this_00 = (MoreMountains_Tools_MMTweenType_o *)
              func_0x00018044fd60(MoreMountains_Tools_MMTweenType_TypeInfo);
  MoreMountains_Tools_MMTweenType___ctor(__this_00,0);
  UStack_18.x = 0.0;
  UStack_18.y = 0.0;
  UStack_18.z = 0.0;
  MoreMountains_Tools_MMFadeOutEvent__Trigger
            (1.0,__this_00,0,true,(UnityEngine_Vector3_o *)&UStack_18);
  return;
}


// RVA 0x202c1f0


void MoreMountains_Tools_MMFader__Initialization
               (MoreMountains_Tools_MMFader_o *__this,MethodInfo *method)

{
  UnityEngine_Component_Fields UVar1;
  code *pcVar2;
  UnityEngine_CanvasGroup_o *pUVar3;
  UnityEngine_UI_Image_o *pUVar4;
  undefined8 uVar5;
  
  pUVar3 = (UnityEngine_CanvasGroup_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<CanvasGroup>__);
  this->_canvasGroup = pUVar3;
  func_0x00018044ee10(&this->_canvasGroup,pUVar3);
  pUVar4 = (UnityEngine_UI_Image_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<Image>__);
  this->_image = pUVar4;
  func_0x00018044ee10(&this->_image);
  if (this->ForcedInitState == 2) {
    pUVar3 = this->_canvasGroup;
    if (pUVar3 != (UnityEngine_CanvasGroup_o *)0x0) {
      UnityEngine_CanvasGroup__set_alpha(pUVar3,this->InactiveAlpha);
      pUVar4 = this->_image;
      if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
        uVar5 = 0;
        goto UnityEngine_Behaviour__set_enabled;
      }
    }
  }
  else {
    if (this->ForcedInitState != 1) {
      return;
    }
    pUVar3 = this->_canvasGroup;
    if (pUVar3 != (UnityEngine_CanvasGroup_o *)0x0) {
      UnityEngine_CanvasGroup__set_alpha(pUVar3,this->ActiveAlpha);
      pUVar4 = this->_image;
      if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
        uVar5 = 1;
UnityEngine_Behaviour__set_enabled:
        if (DAT_184bf303b == '\0') {
          il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__
                        ,uVar5,0);
          DAT_184bf303b = '\x01';
        }
        if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
          UVar1.super.m_CachedPtr = (pUVar4->fields).super.super.super.super.super.super.super;
          if (UVar1.super.m_CachedPtr == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)pUVar4);
          }
          if (_DAT_184bf3048 == (code *)0x0) {
            _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
          }
                                                  (*_DAT_184bf3048)(UVar1.super.m_CachedPtr,uVar5);
          return;
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x202c6e0


void MoreMountains_Tools_MMFader__Update(MoreMountains_Tools_MMFader_o *__this,MethodInfo *method)

{
  UnityEngine_CanvasGroup_o *x;
  bool bVar1;
  
  x = this->_canvasGroup;
  bVar1 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if ((!bVar1) && (this->_fading != bVar1)) {
    (*(__this->klass->vtable)._15_Fade.methodPtr)(__this,(__this->klass->vtable)._15_Fade.method);
  }
  return;
}


// RVA 0x202c060


void MoreMountains_Tools_MMFader__Fade(MoreMountains_Tools_MMFader_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float initialTime;
  float startValue;
  float endValue;
  MoreMountains_Tools_MMTweenType_o *tweenType;
  longlong lVar3;
  code *pcVar4;
  int32_t iVar5;
  UnityEngine_CanvasGroup_o *obj;
  float fVar6;
  
  if (this->IgnoreTimescale == false) {
    fVar6 = UnityEngine_Time__get_time();
  }
  else {
    fVar6 = UnityEngine_Time__get_unscaledTime();
  }
  if (this->_frameCountOne != false) {
    iVar5 = UnityEngine_Time__get_frameCount();
    if (iVar5 < 3) {
      obj = this->_canvasGroup;
      if (obj == (UnityEngine_CanvasGroup_o *)0x0) goto code_r0x00018202c1e5;
      fVar6 = this->_initialAlpha;
      goto code_r0x00018202c122;
    }
    if (this->IgnoreTimescale == false) {
      fVar6 = UnityEngine_Time__get_time();
    }
    else {
      fVar6 = UnityEngine_Time__get_unscaledTime();
    }
    this->_fadeStartedAt = fVar6;
    this->_frameCountOne = false;
  }
  fVar1 = this->_currentDuration;
  if (fVar1 <= fVar6 - this->_fadeStartedAt) {
                                            (*(__this->klass->vtable)._16_StopFading.methodPtr)
              (__this,(__this->klass->vtable)._16_StopFading.method);
    return;
  }
  tweenType = this->_currentCurve;
  fVar2 = this->_fadeStartedAt;
  initialTime = this->_fadeStartedAt;
  startValue = this->_initialAlpha;
  endValue = this->_currentTargetAlpha;
  fVar6 = MoreMountains_Tools_MMTween__Tween
                    (fVar6,initialTime,fVar2 + fVar1,startValue,endValue,tweenType,(MethodInfo *)0x0
                    );
  obj = this->_canvasGroup;
  if (obj == (UnityEngine_CanvasGroup_o *)0x0) {
code_r0x00018202c1e5:
    /*NullRef*/ THROW();
    return;
  }
code_r0x00018202c122:
  if (cRam0000000184bf7ca2 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<CanvasGroup>__,
                  fVar6,0);
    cRam0000000184bf7ca2 = '\x01';
  }
  if (obj == (UnityEngine_CanvasGroup_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  lVar3 = (obj->fields).super.super.super.m_CachedPtr;
  if (lVar3 == 0) {
    UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              ((Il2CppObject *)obj);
  }
  if (pcRam0000000184bf7cb8 == (code *)0x0) {
    pcRam0000000184bf7cb8 = (code *)FUN_18044fe30(&UNK_183af3180);
  }
                                          (*pcRam0000000184bf7cb8)(lVar3,fVar6);
  return;
}


// RVA 0x202c680


void MoreMountains_Tools_MMFader__StopFading
               (MoreMountains_Tools_MMFader_o *__this,MethodInfo *method)

{
  UnityEngine_CanvasGroup_o *pUVar1;
  code *pcVar2;
  float fVar3;
  
  pUVar1 = this->_canvasGroup;
  if (pUVar1 != (UnityEngine_CanvasGroup_o *)0x0) {
    UnityEngine_CanvasGroup__set_alpha
              (pUVar1,this->_currentTargetAlpha);
    pUVar1 = this->_canvasGroup;
    this->_fading = false;
    if (pUVar1 != (UnityEngine_CanvasGroup_o *)0x0) {
      fVar3 = UnityEngine_CanvasGroup__get_alpha(pUVar1);
      if (fVar3 != this->InactiveAlpha) {
        return;
      }
                                              (*(__this->klass->vtable)._17_DisableFader.methodPtr)
                (__this,(__this->klass->vtable)._17_DisableFader.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x202bec0


void MoreMountains_Tools_MMFader__DisableFader
               (MoreMountains_Tools_MMFader_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *__this_00;
  UnityEngine_CanvasGroup_o *obj;
  longlong lVar1;
  code *pcVar2;
  
  __this_00 = this->_image;
  if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this_00,false)
    ;
    if (this->ShouldBlockRaycasts == false) {
      return;
    }
    obj = this->_canvasGroup;
    if (obj != (UnityEngine_CanvasGroup_o *)0x0) {
      if (cRam0000000184bf7ca6 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<CanvasGroup>__
                      ,0,0);
        cRam0000000184bf7ca6 = '\x01';
      }
      if (obj != (UnityEngine_CanvasGroup_o *)0x0) {
        lVar1 = (obj->fields).super.super.super.m_CachedPtr;
        if (lVar1 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj);
        }
        if (pcRam0000000184bf7cd8 == (code *)0x0) {
          pcRam0000000184bf7cd8 = (code *)FUN_18044fe30(&UNK_183af32d0);
        }
                                                (*pcRam0000000184bf7cd8)(lVar1,0);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x202bf10


void MoreMountains_Tools_MMFader__EnableFader
               (MoreMountains_Tools_MMFader_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *__this_00;
  UnityEngine_CanvasGroup_o *obj;
  longlong lVar1;
  code *pcVar2;
  undefined7 uVar3;
  
  __this_00 = this->_image;
  if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
    uVar3 = (undefined7)((ulonglong)method >> 8);
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this_00,true);
    if (this->ShouldBlockRaycasts == false) {
      return;
    }
    obj = this->_canvasGroup;
    if (obj != (UnityEngine_CanvasGroup_o *)0x0) {
      if (cRam0000000184bf7ca6 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<CanvasGroup>__
                      ,CONCAT71(uVar3,1),0);
        cRam0000000184bf7ca6 = '\x01';
      }
      if (obj != (UnityEngine_CanvasGroup_o *)0x0) {
        lVar1 = (obj->fields).super.super.super.m_CachedPtr;
        if (lVar1 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj);
        }
        if (pcRam0000000184bf7cd8 == (code *)0x0) {
          pcRam0000000184bf7cd8 = (code *)FUN_18044fe30(&UNK_183af32d0);
        }
                                                (*pcRam0000000184bf7cd8)(lVar1,1);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x202c5a0


void MoreMountains_Tools_MMFader__StartFading
               (MoreMountains_Tools_MMFader_o *__this,float initialAlpha,float endAlpha,
               float duration,MoreMountains_Tools_MMTweenType_o *curve,int32_t id,
               bool ignoreTimeScale,MethodInfo *method)

{
  UnityEngine_CanvasGroup_o *__this_00;
  code *pcVar1;
  int32_t iVar2;
  float fVar3;
  
  if (id == this->ID) {
    if (this->CanFadeToCurrentAlpha == false) {
      __this_00 = this->_canvasGroup;
      if (__this_00 == (UnityEngine_CanvasGroup_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      fVar3 = UnityEngine_CanvasGroup__get_alpha(__this_00);
      if (fVar3 == endAlpha) {
        return;
      }
    }
    this->IgnoreTimescale = ignoreTimeScale;
    (*(__this->klass->vtable)._18_EnableFader.methodPtr)
              (__this,(__this->klass->vtable)._18_EnableFader.method);
    this->_initialAlpha = initialAlpha;
    this->_currentTargetAlpha = endAlpha;
    this->_fading = true;
    if (this->IgnoreTimescale == false) {
      fVar3 = UnityEngine_Time__get_time();
    }
    else {
      fVar3 = UnityEngine_Time__get_unscaledTime();
    }
    this->_fadeStartedAt = fVar3;
    this->_currentCurve = curve;
    func_0x00018044ee10();
    this->_currentDuration = duration;
    iVar2 = UnityEngine_Time__get_frameCount();
    if (iVar2 == 1) {
      this->_frameCountOne = true;
    }
  }
  return;
}


// RVA 0x202c400


void MoreMountains_Tools_MMFader__OnMMEvent
               (MoreMountains_Tools_MMFader_o *__this,MoreMountains_Tools_MMFadeEvent_o *fadeEvent,
               MethodInfo *method)

{
  UnityEngine_CanvasGroup_o *__this_00;
  code *pcVar1;
  float fVar2;
  
  fVar2 = (fadeEvent->fields).TargetAlpha;
  if (fVar2 == -1.0) {
    fVar2 = this->ActiveAlpha;
  }
  if (__this != (MoreMountains_Tools_MMFader_o *)0x0) {
    this->_currentTargetAlpha = fVar2;
    __this_00 = this->_canvasGroup;
    if (__this_00 != (UnityEngine_CanvasGroup_o *)0x0) {
      fVar2 = UnityEngine_CanvasGroup__get_alpha(__this_00);
      (*(__this->klass->vtable)._19_StartFading.methodPtr)
                (__this,fVar2,this->_currentTargetAlpha,(fadeEvent->fields).Duration,
                 (fadeEvent->fields).Curve,(fadeEvent->fields).ID,
                 (fadeEvent->fields).IgnoreTimeScale,(__this->klass->vtable)._19_StartFading.method)
      ;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x202c520


void MoreMountains_Tools_MMFader__OnMMEvent
               (MoreMountains_Tools_MMFader_o *__this,MoreMountains_Tools_MMFadeInEvent_o *fadeEvent
               ,MethodInfo *method)

{
  (*(__this->klass->vtable)._19_StartFading.methodPtr)
            (__this,this->InactiveAlpha,this->ActiveAlpha,
             (fadeEvent->fields).Duration,(fadeEvent->fields).Curve,(fadeEvent->fields).ID,
             (fadeEvent->fields).IgnoreTimeScale,(__this->klass->vtable)._19_StartFading.method);
  return;
}


// RVA 0x202c490


void MoreMountains_Tools_MMFader__OnMMEvent
               (MoreMountains_Tools_MMFader_o *__this,
               MoreMountains_Tools_MMFadeOutEvent_o *fadeEvent,MethodInfo *method)

{
  (*(__this->klass->vtable)._19_StartFading.methodPtr)
            (__this,this->ActiveAlpha,this->InactiveAlpha,
             (fadeEvent->fields).Duration,(fadeEvent->fields).Curve,(fadeEvent->fields).ID,
             (fadeEvent->fields).IgnoreTimeScale,(__this->klass->vtable)._19_StartFading.method);
  return;
}


// RVA 0x202c4e0


void MoreMountains_Tools_MMFader__OnMMEvent
               (MoreMountains_Tools_MMFader_o *__this,
               MoreMountains_Tools_MMFadeStopEvent_o fadeStopEvent,MethodInfo *method)

{
  float fVar1;
  UnityEngine_CanvasGroup_o *obj;
  longlong lVar2;
  code *pcVar3;
  
  if (fadeStopEvent.fields.ID == this->ID) {
    this->_fading = false;
    if (fadeStopEvent.fields.Restore != false) {
      obj = this->_canvasGroup;
      if (obj == (UnityEngine_CanvasGroup_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      fVar1 = this->_initialAlpha;
      if (cRam0000000184bf7ca2 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<CanvasGroup>__
                      ,(ulonglong)fadeStopEvent.fields >> 0x20,0);
        cRam0000000184bf7ca2 = '\x01';
      }
      if (obj != (UnityEngine_CanvasGroup_o *)0x0) {
        lVar2 = (obj->fields).super.super.super.m_CachedPtr;
        if (lVar2 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj);
        }
        if (pcRam0000000184bf7cb8 == (code *)0x0) {
          pcRam0000000184bf7cb8 = (code *)FUN_18044fe30(&UNK_183af3180);
        }
                                                (*pcRam0000000184bf7cb8)(lVar2,fVar1);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x202c370


void MoreMountains_Tools_MMFader__OnEnable(MoreMountains_Tools_MMFader_o *__this,MethodInfo *method)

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
  
  if (cRam0000000184be6e74 == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMFadeEvent>__);
    il2cpp_init_metadata(&Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMFadeInEvent>__);
    il2cpp_init_metadata(&Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMFadeOutEvent>__)
    ;
    il2cpp_init_metadata(&Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMFadeStopEvent>__
                 );
    cRam0000000184be6e74 = '\x01';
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


// RVA 0x202c2e0


void MoreMountains_Tools_MMFader__OnDisable
               (MoreMountains_Tools_MMFader_o *__this,MethodInfo *method)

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
  MoreMountains_Tools_MMFader_o *pMVar5;
  Il2CppObject *item;
  
  if (cRam0000000184be6e75 == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMFadeEvent>__);
    il2cpp_init_metadata(&Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMFadeInEvent>__);
    il2cpp_init_metadata(&Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMFadeOutEvent>__);
    il2cpp_init_metadata(&Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMFadeStopEvent>__)
    ;
    cRam0000000184be6e75 = '\x01';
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
      pMVar5 = (MoreMountains_Tools_MMFader_o *)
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


// RVA 0x202c760


void MoreMountains_Tools_MMFader___ctor(MoreMountains_Tools_MMFader_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMTweenType_o *__this_00;
  
  this->ActiveAlpha = 1.0;
  this->ForcedInitState = 2;
  this->DefaultDuration = 0.2;
  __this_00 = (MoreMountains_Tools_MMTweenType_o *)
              func_0x00018044fd60(MoreMountains_Tools_MMTweenType_TypeInfo);
  MoreMountains_Tools_MMTweenType___ctor(__this_00,0);
  this->DefaultTween = __this_00;
  func_0x00018044ee10(&this->DefaultTween,__this_00);
  this->IgnoreTimescale = true;
  this->CanFadeToCurrentAlpha = true;
  return;
}


