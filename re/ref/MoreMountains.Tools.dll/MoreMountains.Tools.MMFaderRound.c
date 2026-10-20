// RVA 0x202b780


void MoreMountains_Tools_MMFaderRound__ResetFader
               (MoreMountains_Tools_MMFaderRound_o *__this,MethodInfo *method)

{
  UnityEngine_RectTransform_o *__this_00;
  UnityEngine_Vector3_StaticFields *pUVar1;
  code *pcVar2;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  __this_00 = this->FaderMask;
  if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
    __this_01 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00);
    aUStack_28[0].fields.z = this->MaskScale.fields.x;
    pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
    aUStack_28[0].fields.x = aUStack_28[0].fields.z * (pUVar1->oneVector).fields.x;
    aUStack_28[0].fields.y = aUStack_28[0].fields.z * (pUVar1->oneVector).fields.y;
    aUStack_28[0].fields.z = aUStack_28[0].fields.z * (pUVar1->oneVector).fields.z;
    if (__this_01 != (UnityEngine_Transform_o *)0x0) {
      UnityEngine_Transform__set_localScale(__this_01,aUStack_28);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x202ac90


void MoreMountains_Tools_MMFaderRound__DefaultFade
               (MoreMountains_Tools_MMFaderRound_o *__this,MethodInfo *method)

{
  float duration;
  float targetAlpha;
  bool ignoreTimeScale;
  int32_t id;
  MoreMountains_Tools_MMTweenType_o *tween;
  code *pcVar1;
  UnityEngine_Transform_o *pUVar2;
  UnityEngine_Vector3_o *pUVar3;
  UnityEngine_Vector3_Fields UStack_48;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  pUVar2 = this->DebugWorldPositionTarget;
  if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
    duration = this->DefaultDuration;
    targetAlpha = this->MaskScale.fields.y;
    tween = this->DefaultTween;
    id = this->ID;
    ignoreTimeScale = this->IgnoreTimescale;
    pUVar2 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)pUVar2);
    if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
      pUVar3 = UnityEngine_Transform__get_position(aUStack_38,pUVar2);
      UStack_48.x = (pUVar3->fields).x;
      UStack_48.y = (pUVar3->fields).y;
      UStack_48.z = (pUVar3->fields).z;
      MoreMountains_Tools_MMFadeEvent__Trigger
                (duration,targetAlpha,tween,id,ignoreTimeScale,(UnityEngine_Vector3_o *)&UStack_48);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x202adf0


void MoreMountains_Tools_MMFaderRound__FadeIn1Second
               (MoreMountains_Tools_MMFaderRound_o *__this,MethodInfo *method)

{
  bool ignoreTimeScale;
  int32_t id;
  MoreMountains_Tools_MMTweenType_o *tween;
  code *pcVar1;
  UnityEngine_Transform_o *pUVar2;
  UnityEngine_Vector3_o *pUVar3;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  pUVar2 = this->DebugWorldPositionTarget;
  if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
    tween = this->DefaultTween;
    id = this->ID;
    ignoreTimeScale = this->IgnoreTimescale;
    pUVar2 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)pUVar2);
    if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
      pUVar3 = UnityEngine_Transform__get_position(&UStack_18,pUVar2);
      UStack_28.x = (pUVar3->fields).x;
      UStack_28.y = (pUVar3->fields).y;
      UStack_28.z = (pUVar3->fields).z;
      MoreMountains_Tools_MMFadeInEvent__Trigger
                (1.0,tween,id,ignoreTimeScale,(UnityEngine_Vector3_o *)&UStack_28)
      ;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x202ae90


void MoreMountains_Tools_MMFaderRound__FadeOut1Second
               (MoreMountains_Tools_MMFaderRound_o *__this,MethodInfo *method)

{
  bool ignoreTimeScale;
  int32_t id;
  MoreMountains_Tools_MMTweenType_o *tween;
  code *pcVar1;
  UnityEngine_Transform_o *pUVar2;
  UnityEngine_Vector3_o *pUVar3;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  pUVar2 = this->DebugWorldPositionTarget;
  if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
    tween = this->DefaultTween;
    id = this->ID;
    ignoreTimeScale = this->IgnoreTimescale;
    pUVar2 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)pUVar2);
    if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
      pUVar3 = UnityEngine_Transform__get_position(&UStack_18,pUVar2);
      UStack_28.x = (pUVar3->fields).x;
      UStack_28.y = (pUVar3->fields).y;
      UStack_28.z = (pUVar3->fields).z;
      MoreMountains_Tools_MMFadeOutEvent__Trigger
                (1.0,tween,id,ignoreTimeScale,(UnityEngine_Vector3_o *)&UStack_28)
      ;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x202b100


void MoreMountains_Tools_MMFaderRound__Initialization
               (MoreMountains_Tools_MMFaderRound_o *__this,MethodInfo *method)

{
  UnityEngine_RectTransform_o *__this_00;
  UnityEngine_Vector3_StaticFields *pUVar1;
  code *pcVar2;
  UnityEngine_Camera_o *pUVar3;
  UnityEngine_CanvasGroup_o *pUVar4;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (this->CameraMode == 0) {
    pUVar3 = UnityEngine_Camera__get_main();
    this->TargetCamera = pUVar3;
    func_0x00018044ee10(&this->TargetCamera,pUVar3);
  }
  pUVar4 = (UnityEngine_CanvasGroup_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<CanvasGroup>__);
  this->_canvasGroup = pUVar4;
  func_0x00018044ee10(&this->_canvasGroup);
  __this_00 = this->FaderMask;
  if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
    __this_01 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00);
    aUStack_28[0].fields.z = this->MaskScale.fields.x;
    pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
    aUStack_28[0].fields.x = aUStack_28[0].fields.z * (pUVar1->oneVector).fields.x;
    aUStack_28[0].fields.y = aUStack_28[0].fields.z * (pUVar1->oneVector).fields.y;
    aUStack_28[0].fields.z = aUStack_28[0].fields.z * (pUVar1->oneVector).fields.z;
    if (__this_01 != (UnityEngine_Transform_o *)0x0) {
      UnityEngine_Transform__set_localScale(__this_01,aUStack_28);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x202bd80


void MoreMountains_Tools_MMFaderRound__Update
               (MoreMountains_Tools_MMFaderRound_o *__this,MethodInfo *method)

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


// RVA 0x202af30


void MoreMountains_Tools_MMFaderRound__Fade
               (MoreMountains_Tools_MMFaderRound_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float initialTime;
  float startValue;
  float endValue;
  MoreMountains_Tools_MMTweenType_o *tweenType;
  UnityEngine_RectTransform_o *__this_00;
  UnityEngine_Vector3_StaticFields *pUVar3;
  code *pcVar4;
  UnityEngine_Transform_o *__this_01;
  float fVar5;
  UnityEngine_Vector3_o aUStack_68 [8];
  
  if (this->IgnoreTimescale == false) {
    fVar5 = UnityEngine_Time__get_time();
  }
  else {
    fVar5 = UnityEngine_Time__get_unscaledTime();
  }
  fVar1 = this->_currentDuration;
  if (fVar1 <= fVar5 - this->_fadeStartedAt) {
                                            (*(__this->klass->vtable)._16_StopFading.methodPtr)
              (__this,(__this->klass->vtable)._16_StopFading.method);
    return;
  }
  tweenType = this->_currentCurve;
  fVar2 = this->_fadeStartedAt;
  initialTime = this->_fadeStartedAt;
  startValue = this->_initialScale;
  endValue = this->_currentTargetScale;
  fVar5 = MoreMountains_Tools_MMTween__Tween
                    (fVar5,initialTime,fVar2 + fVar1,startValue,endValue,tweenType,(MethodInfo *)0x0
                    );
  __this_00 = this->FaderMask;
  if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
    __this_01 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00);
    pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
    aUStack_68[0].fields.x = fVar5 * (pUVar3->oneVector).fields.x;
    aUStack_68[0].fields.y = fVar5 * (pUVar3->oneVector).fields.y;
    aUStack_68[0].fields.z = fVar5 * (pUVar3->oneVector).fields.z;
    if (__this_01 != (UnityEngine_Transform_o *)0x0) {
      UnityEngine_Transform__set_localScale(__this_01,aUStack_68);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x202bbd0


void MoreMountains_Tools_MMFaderRound__StopFading
               (MoreMountains_Tools_MMFaderRound_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_RectTransform_o *pUVar2;
  UnityEngine_Vector3_StaticFields *pUVar3;
  code *pcVar4;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_Vector3_o *pUVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector3_o aUStack_58 [6];
  
  pUVar2 = this->FaderMask;
  if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
    pUVar5 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)pUVar2);
    fVar1 = this->_currentTargetScale;
    pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
    if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
      aUStack_58[0].fields.x = fVar1 * (pUVar3->oneVector).fields.x;
      aUStack_58[0].fields.y = fVar1 * (pUVar3->oneVector).fields.y;
      aUStack_58[0].fields.z = fVar1 * (pUVar3->oneVector).fields.z;
      UnityEngine_Transform__set_localScale(pUVar5,aUStack_58);
      pUVar2 = this->FaderMask;
      this->_fading = false;
      if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
        pUVar5 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)pUVar2);
        if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
          pUVar6 = UnityEngine_Transform__get_localScale(aUStack_58,pUVar5);
          fVar1 = this->MaskScale.fields.y;
          fVar8 = (pUVar6->fields).x;
          fVar7 = (pUVar6->fields).y;
          fVar9 = (pUVar6->fields).z;
          pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
          fVar8 = fVar8 - fVar1 * (pUVar3->oneVector).fields.x;
          fVar7 = fVar7 - fVar1 * (pUVar3->oneVector).fields.y;
          fVar9 = fVar9 - fVar1 * (pUVar3->oneVector).fields.z;
          if (fVar7 * fVar7 + fVar8 * fVar8 + fVar9 * fVar9 < 9.9999994e-11) {
            (*(__this->klass->vtable)._17_DisableFader.methodPtr)
                      (__this,(__this->klass->vtable)._17_DisableFader.method);
          }
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x202ad50


void MoreMountains_Tools_MMFaderRound__DisableFader
               (MoreMountains_Tools_MMFaderRound_o *__this,MethodInfo *method)

{
  UnityEngine_CanvasGroup_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  
  if (this->ShouldBlockRaycasts != false) {
    pUVar1 = this->_canvasGroup;
    if (pUVar1 == (UnityEngine_CanvasGroup_o *)0x0) goto code_r0x00018202ad8b;
    UnityEngine_CanvasGroup__set_blocksRaycasts(pUVar1,false);
  }
  pUVar1 = this->_canvasGroup;
  if (pUVar1 != (UnityEngine_CanvasGroup_o *)0x0) {
    if (cRam0000000184bf7ca2 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<CanvasGroup>__,0
                    ,0);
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
                                              (*pcRam0000000184bf7cb8)(lVar2,0);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
code_r0x00018202ad8b:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x202ada0


void MoreMountains_Tools_MMFaderRound__EnableFader
               (MoreMountains_Tools_MMFaderRound_o *__this,MethodInfo *method)

{
  UnityEngine_CanvasGroup_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  
  if (this->ShouldBlockRaycasts != false) {
    pUVar1 = this->_canvasGroup;
    if (pUVar1 == (UnityEngine_CanvasGroup_o *)0x0) goto code_r0x00018202ade0;
    UnityEngine_CanvasGroup__set_blocksRaycasts(pUVar1,true);
  }
  pUVar1 = this->_canvasGroup;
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
code_r0x00018202ade0:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x202b830


void MoreMountains_Tools_MMFaderRound__StartFading
               (MoreMountains_Tools_MMFaderRound_o *__this,float initialAlpha,float endAlpha,
               float duration,MoreMountains_Tools_MMTweenType_o *curve,int32_t id,
               bool ignoreTimeScale,UnityEngine_Vector3_o *worldPosition,MethodInfo *method)

{
  UnityEngine_Camera_o *pUVar1;
  UnityEngine_RectTransform_o *pUVar2;
  MoreMountains_Tools_MMTweenType_o *tweenType;
  UnityEngine_Vector3_StaticFields *pUVar3;
  code *pcVar4;
  UnityEngine_Vector2_o value;
  UnityEngine_Vector2_o value_00;
  UnityEngine_Vector2_o value_01;
  bool bVar5;
  UnityEngine_Vector3_o *pUVar6;
  UnityEngine_Transform_o *__this_00;
  System_String_o *pSVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector3_Fields UStack_88;
  UnityEngine_Vector3_o aUStack_78 [9];
  
  if (id == this->ID) {
    pUVar1 = this->TargetCamera;
    bVar5 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar5) {
      pUVar2 = this->FaderMask;
      if ((bool)DAT_184bdd8e6 == bVar5) {
        il2cpp_init_metadata(&UnityEngine_Vector3_TypeInfo);
        DAT_184bdd8e6 = '\x01';
      }
      if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
        value_01.fields.x = (UnityEngine_Vector3_TypeInfo->static_fields->zeroVector).fields.x;
        value_01.fields.y = (UnityEngine_Vector3_TypeInfo->static_fields->zeroVector).fields.y;
        UnityEngine_RectTransform__set_anchoredPosition(pUVar2,value_01);
        pUVar1 = this->TargetCamera;
        if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
          UStack_88.x = (worldPosition->fields).x;
          UStack_88.y = (worldPosition->fields).y;
          UStack_88.z = (worldPosition->fields).z;
          pUVar6 = UnityEngine_Camera__WorldToViewportPoint
                             (aUStack_78,pUVar1,(UnityEngine_Vector3_o *)&UStack_88);
          fVar9 = (pUVar6->fields).x;
          fVar8 = (pUVar6->fields).y;
          if (fVar9 < 0.0) {
            fVar9 = 0.0;
          }
          else if (1.0 < fVar9) {
            fVar9 = 1.0;
          }
          if (fVar8 < 0.0) {
            fVar8 = 0.0;
          }
          else if (1.0 < fVar8) {
            fVar8 = 1.0;
          }
          pUVar2 = this->FaderMask;
          if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
            value.fields.y = fVar8;
            value.fields.x = fVar9;
            UnityEngine_RectTransform__set_anchorMin(pUVar2,value);
            pUVar2 = this->FaderMask;
            if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
              value_00.fields.y = fVar8;
              value_00.fields.x = fVar9;
              UnityEngine_RectTransform__set_anchorMax(pUVar2,value_00);
              this->IgnoreTimescale = ignoreTimeScale;
              (*(__this->klass->vtable)._18_EnableFader.methodPtr)
                        (__this,(__this->klass->vtable)._18_EnableFader.method);
              this->_initialScale = initialAlpha;
              this->_currentTargetScale = endAlpha;
              this->_fading = true;
              if (this->IgnoreTimescale == false) {
                fVar9 = UnityEngine_Time__get_time();
              }
              else {
                fVar9 = UnityEngine_Time__get_unscaledTime();
              }
              this->_fadeStartedAt = fVar9;
              this->_currentCurve = curve;
              func_0x00018044ee10(&this->_currentCurve);
              fVar9 = this->_initialScale;
              fVar8 = this->_currentTargetScale;
              tweenType = this->_currentCurve;
              this->_currentDuration = duration;
              fVar9 = MoreMountains_Tools_MMTween__Tween
                                (0.0,0.0,duration,fVar9,fVar8,tweenType);
              pUVar2 = this->FaderMask;
              if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
                __this_00 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)pUVar2);
                pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
                if (__this_00 != (UnityEngine_Transform_o *)0x0) {
                  UStack_88.y = fVar9 * (pUVar3->oneVector).fields.y;
                  UStack_88.x = fVar9 * (pUVar3->oneVector).fields.x;
                  UStack_88.z = fVar9 * (pUVar3->oneVector).fields.z;
                  UnityEngine_Transform__set_localScale
                            (__this_00,(UnityEngine_Vector3_o *)&UStack_88);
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
    pSVar7 = (System_String_o *)func_0x00018347d990(__this,0);
    pSVar7 = System_String__Concat
                       (pSVar7,_Str____You_re_using_a_fader_round_but_its_TargetCamera_hasn_t_be);
    UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar7);
  }
  return;
}


// RVA 0x202b680


void MoreMountains_Tools_MMFaderRound__OnMMEvent
               (MoreMountains_Tools_MMFaderRound_o *__this,
               MoreMountains_Tools_MMFadeEvent_o *fadeEvent,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  UnityEngine_RectTransform_o *__this_00;
  code *pcVar3;
  undefined8 uVar4;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar5;
  float fVar6;
  undefined8 uStack_58;
  undefined4 uStack_50;
  UnityEngine_Vector3_o aUStack_48 [2];
  MoreMountains_Tools_MMTweenType_o *pMStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  fVar6 = (fadeEvent->fields).TargetAlpha;
  if (fVar6 == -1.0) {
    fVar6 = this->MaskScale.fields.y;
  }
  if (__this != (MoreMountains_Tools_MMFaderRound_o *)0x0) {
    this->_currentTargetScale = fVar6;
    __this_00 = this->FaderMask;
    if ((__this_00 != (UnityEngine_RectTransform_o *)0x0) &&
       (__this_01 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00),
       __this_01 != (UnityEngine_Transform_o *)0x0)) {
      pUVar5 = UnityEngine_Transform__get_localScale(aUStack_48,__this_01);
      pMStack_28 = (fadeEvent->fields).Curve;
      uVar4._0_1_ = (fadeEvent->fields).IgnoreTimeScale;
      uVar4._1_3_ = *(undefined3 *)&(fadeEvent->fields).field_0x19;
      uVar4._4_4_ = (fadeEvent->fields).WorldPosition.fields.x;
      uVar1 = (fadeEvent->fields).WorldPosition.fields.y;
      uVar2 = (fadeEvent->fields).WorldPosition.fields.z;
      uStack_20 = (undefined4)uVar4;
      uStack_58 = CONCAT44(uVar1,uVar4._4_4_);
      uStack_50 = uVar2;
      uStack_1c = uVar4._4_4_;
      uStack_18 = uVar1;
      uStack_14 = uVar2;
      (*(__this->klass->vtable)._19_StartFading.methodPtr)
                (__this,(pUVar5->fields).x,this->_currentTargetScale,
                 (fadeEvent->fields).Duration,(fadeEvent->fields).Curve,(fadeEvent->fields).ID,
                 (fadeEvent->fields).IgnoreTimeScale,&uStack_58,
                 (__this->klass->vtable)._19_StartFading.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x202b330


void MoreMountains_Tools_MMFaderRound__OnMMEvent
               (MoreMountains_Tools_MMFaderRound_o *__this,
               MoreMountains_Tools_MMFadeInEvent_o *fadeEvent,MethodInfo *method)

{
  float fVar1;
  UnityEngine_RectTransform_o *__this_00;
  UnityEngine_Vector3_StaticFields *pUVar2;
  MoreMountains_Tools_MMFaderRound_c *pMVar3;
  code *pcVar4;
  UnityEngine_Vector3_o *pUVar5;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_Fields aUStack_48 [2];
  undefined4 uStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  if (0.0 < (fadeEvent->fields).Duration) {
    uStack_28 = *(undefined4 *)&(fadeEvent->fields).IgnoreTimeScale;
    pUVar5 = &(fadeEvent->fields).WorldPosition;
    fStack_24 = (pUVar5->fields).x;
    fStack_20 = (fadeEvent->fields).WorldPosition.fields.y;
    aUStack_48[0].x = (pUVar5->fields).x;
    aUStack_48[0].y = (pUVar5->fields).y;
    aUStack_48[0].z = (fadeEvent->fields).WorldPosition.fields.z;
    pMVar3 = __this->klass;
    fStack_1c = aUStack_48[0].z;
    (*(pMVar3->vtable)._19_StartFading.methodPtr)
              (aUStack_48[0]._0_8_,pMVar3,this->MaskScale.fields.x,
               (fadeEvent->fields).Duration,(fadeEvent->fields).Curve,(fadeEvent->fields).ID,
               (fadeEvent->fields).IgnoreTimeScale,aUStack_48,
               (pMVar3->vtable)._19_StartFading.method);
    return;
  }
  __this_00 = this->FaderMask;
  if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
    __this_01 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00);
    fVar1 = this->MaskScale.fields.x;
    pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
    aUStack_48[0].z = fVar1 * (pUVar2->oneVector).fields.z;
    if (__this_01 != (UnityEngine_Transform_o *)0x0) {
      aUStack_48[0].y = fVar1 * (pUVar2->oneVector).fields.y;
      aUStack_48[0].x = fVar1 * (pUVar2->oneVector).fields.x;
      UnityEngine_Transform__set_localScale
                (__this_01,(UnityEngine_Vector3_o *)aUStack_48);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x202b470


void MoreMountains_Tools_MMFaderRound__OnMMEvent
               (MoreMountains_Tools_MMFaderRound_o *__this,
               MoreMountains_Tools_MMFadeOutEvent_o *fadeEvent,MethodInfo *method)

{
  float fVar1;
  UnityEngine_RectTransform_o *__this_00;
  UnityEngine_Vector3_StaticFields *pUVar2;
  MoreMountains_Tools_MMFaderRound_c *pMVar3;
  code *pcVar4;
  UnityEngine_Vector3_o *pUVar5;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_Fields aUStack_48 [2];
  undefined4 uStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  if (0.0 < (fadeEvent->fields).Duration) {
    uStack_28 = *(undefined4 *)&(fadeEvent->fields).IgnoreTimeScale;
    pUVar5 = &(fadeEvent->fields).WorldPosition;
    fStack_24 = (pUVar5->fields).x;
    fStack_20 = (fadeEvent->fields).WorldPosition.fields.y;
    aUStack_48[0].x = (pUVar5->fields).x;
    aUStack_48[0].y = (pUVar5->fields).y;
    aUStack_48[0].z = (fadeEvent->fields).WorldPosition.fields.z;
    pMVar3 = __this->klass;
    fStack_1c = aUStack_48[0].z;
    (*(pMVar3->vtable)._19_StartFading.methodPtr)
              (aUStack_48[0]._0_8_,pMVar3,this->MaskScale.fields.y,
               (fadeEvent->fields).Duration,(fadeEvent->fields).Curve,(fadeEvent->fields).ID,
               (fadeEvent->fields).IgnoreTimeScale,aUStack_48,
               (pMVar3->vtable)._19_StartFading.method);
    return;
  }
  __this_00 = this->FaderMask;
  if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
    __this_01 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00);
    fVar1 = this->MaskScale.fields.y;
    pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
    aUStack_48[0].z = fVar1 * (pUVar2->oneVector).fields.z;
    if (__this_01 != (UnityEngine_Transform_o *)0x0) {
      aUStack_48[0].y = fVar1 * (pUVar2->oneVector).fields.y;
      aUStack_48[0].x = fVar1 * (pUVar2->oneVector).fields.x;
      UnityEngine_Transform__set_localScale
                (__this_01,(UnityEngine_Vector3_o *)aUStack_48);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x202b5b0


void MoreMountains_Tools_MMFaderRound__OnMMEvent
               (MoreMountains_Tools_MMFaderRound_o *__this,
               MoreMountains_Tools_MMFadeStopEvent_o fadeStopEvent,MethodInfo *method)

{
  UnityEngine_RectTransform_o *__this_00;
  UnityEngine_Vector3_StaticFields *pUVar1;
  code *pcVar2;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if ((fadeStopEvent.fields.ID != this->ID) ||
     (this->_fading = false, fadeStopEvent.fields.Restore == false)) {
    return;
  }
  __this_00 = this->FaderMask;
  if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
    __this_01 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00);
    aUStack_28[0].fields.z = this->_initialScale;
    pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
    aUStack_28[0].fields.x = aUStack_28[0].fields.z * (pUVar1->oneVector).fields.x;
    aUStack_28[0].fields.y = aUStack_28[0].fields.z * (pUVar1->oneVector).fields.y;
    aUStack_28[0].fields.z = aUStack_28[0].fields.z * (pUVar1->oneVector).fields.z;
    if (__this_01 != (UnityEngine_Transform_o *)0x0) {
      UnityEngine_Transform__set_localScale(__this_01,aUStack_28);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x202b2a0


void MoreMountains_Tools_MMFaderRound__OnEnable
               (MoreMountains_Tools_MMFaderRound_o *__this,MethodInfo *method)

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
  
  if (cRam0000000184be6e83 == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMFadeEvent>__);
    il2cpp_init_metadata(&Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMFadeInEvent>__);
    il2cpp_init_metadata(&Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMFadeOutEvent>__)
    ;
    il2cpp_init_metadata(&Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMFadeStopEvent>__
                 );
    cRam0000000184be6e83 = '\x01';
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


// RVA 0x202b210


void MoreMountains_Tools_MMFaderRound__OnDisable
               (MoreMountains_Tools_MMFaderRound_o *__this,MethodInfo *method)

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
  MoreMountains_Tools_MMFaderRound_o *pMVar5;
  Il2CppObject *item;
  
  if (cRam0000000184be6e84 == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMFadeEvent>__);
    il2cpp_init_metadata(&Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMFadeInEvent>__);
    il2cpp_init_metadata(&Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMFadeOutEvent>__);
    il2cpp_init_metadata(&Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMFadeStopEvent>__)
    ;
    cRam0000000184be6e84 = '\x01';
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
      pMVar5 = (MoreMountains_Tools_MMFaderRound_o *)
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


// RVA 0x202be00


void MoreMountains_Tools_MMFaderRound___ctor
               (MoreMountains_Tools_MMFaderRound_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMTweenType_o *__this_00;
  
  this->DefaultDuration = 0.2;
  __this_00 = (MoreMountains_Tools_MMTweenType_o *)
              func_0x00018044fd60(MoreMountains_Tools_MMTweenType_TypeInfo);
  MoreMountains_Tools_MMTweenType___ctor(__this_00,0);
  this->DefaultTween = __this_00;
  func_0x00018044ee10(&this->DefaultTween,__this_00);
  this->IgnoreTimescale = true;
  return;
}


