// RVA 0x2049480


bool MoreMountains_Tools_FloatController__FindAttribute
               (MoreMountains_Tools_FloatController_o *__this,System_String_o *propertyName,
               MethodInfo *method)

{
  UnityEngine_MonoBehaviour_o *pUVar1;
  MoreMountains_Tools_MonoAttribute_o *pMVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  undefined1 uVar6;
  System_Type_o *pSVar7;
  Unity_VisualScripting_Namespace_o *a;
  Unity_VisualScripting_Namespace_o *a_00;
  MoreMountains_Tools_MonoAttribute_o *pMVar8;
  System_String_array *values;
  System_String_o *pSVar9;
  System_Reflection_FieldInfo_o *pSVar10;
  System_Reflection_FieldInfo_o **ppSVar11;
  MethodInfo *pMVar12;
  
  a_00 = (Unity_VisualScripting_Namespace_o *)0x0;
  this->TargetAttribute = (MoreMountains_Tools_MonoAttribute_o *)0x0;
  func_0x00018044ee10(&this->TargetAttribute);
  pUVar1 = this->TargetObject;
  if ((pUVar1 != (UnityEngine_MonoBehaviour_o *)0x0) &&
     (pSVar7 = System_Object__GetType((Il2CppObject *)pUVar1),
     pSVar7 != (System_Type_o *)0x0)) {
    a = (Unity_VisualScripting_Namespace_o *)
        System_Type__GetProperty(pSVar7,propertyName);
    bVar4 = System_Object__Equals(a,(Unity_VisualScripting_Namespace_o *)0x0);
    if (bVar4) {
      pUVar1 = this->TargetObject;
      if ((pUVar1 == (UnityEngine_MonoBehaviour_o *)0x0) ||
         (pSVar7 = System_Object__GetType((Il2CppObject *)pUVar1),
         pSVar7 == (System_Type_o *)0x0)) goto code_r0x000182049901;
      a_00 = (Unity_VisualScripting_Namespace_o *)
             System_Type__GetField(pSVar7,propertyName);
    }
    pMVar12 = (MethodInfo *)0x0;
    bVar4 = System_Reflection_EventInfo__op_Inequality
                      ((System_Reflection_PropertyInfo_o *)a,(System_Reflection_PropertyInfo_o *)0x0
                       );
    if (bVar4) {
      pUVar1 = this->TargetObject;
      pMVar8 = (MoreMountains_Tools_MonoAttribute_o *)
               func_0x00018044fd60(MoreMountains_Tools_MonoAttribute_TypeInfo);
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)pMVar8,
                 (System_Type_o *)0x0,pMVar12);
      (pMVar8->fields).TargetObject = pUVar1;
      func_0x00018044ee10(&pMVar8->fields,pUVar1);
      (pMVar8->fields).MemberType = 0;
      (pMVar8->fields).MemberPropertyInfo = (System_Reflection_PropertyInfo_o *)a;
      func_0x00018044ee10(&(pMVar8->fields).MemberPropertyInfo,a);
      (pMVar8->fields).MemberFieldInfo = (System_Reflection_FieldInfo_o *)0x0;
      func_0x00018044ee10(&(pMVar8->fields).MemberFieldInfo,0);
      (pMVar8->fields).MemberName = propertyName;
      func_0x00018044ee10(&(pMVar8->fields).MemberName,propertyName);
      this->TargetAttribute = pMVar8;
      func_0x00018044ee10(&this->TargetAttribute);
    }
    pMVar12 = (MethodInfo *)0x0;
    bVar4 = System_Reflection_EventInfo__op_Inequality
                      ((System_Reflection_PropertyInfo_o *)a_00,
                       (System_Reflection_PropertyInfo_o *)0x0);
    if (bVar4) {
      pUVar1 = this->TargetObject;
      pMVar8 = (MoreMountains_Tools_MonoAttribute_o *)
               func_0x00018044fd60(MoreMountains_Tools_MonoAttribute_TypeInfo);
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)pMVar8,
                 (System_Type_o *)0x0,pMVar12);
      (pMVar8->fields).TargetObject = pUVar1;
      func_0x00018044ee10(&pMVar8->fields,pUVar1);
      (pMVar8->fields).MemberType = 1;
      (pMVar8->fields).MemberPropertyInfo = (System_Reflection_PropertyInfo_o *)0x0;
      func_0x00018044ee10(&(pMVar8->fields).MemberPropertyInfo,0);
      (pMVar8->fields).MemberFieldInfo = (System_Reflection_FieldInfo_o *)a_00;
      func_0x00018044ee10(&(pMVar8->fields).MemberFieldInfo,a_00);
      (pMVar8->fields).MemberName = propertyName;
      func_0x00018044ee10(&(pMVar8->fields).MemberName,propertyName);
      this->TargetAttribute = pMVar8;
      func_0x00018044ee10(&this->TargetAttribute,pMVar8);
    }
    cVar5 = func_0x000182133030(this->PropertyName);
    if (cVar5 != '\0') {
      pSVar9 = (System_String_o *)func_0x00018347d990(__this);
      pSVar9 = System_String__Concat
                         (_Str_FloatController_,pSVar9,
                          _Str____you_need_to_pick_a_property_from_the_Property_list);
code_r0x0001820498db:
      UnityEngine_Debug__LogError((Il2CppObject *)pSVar9);
      return false;
    }
    bVar4 = System_Object__Equals(a,(Unity_VisualScripting_Namespace_o *)0x0);
    if ((bVar4) &&
       (bVar4 = System_Object__Equals
                          (a_00,(Unity_VisualScripting_Namespace_o *)0x0), bVar4))
    {
      values = (System_String_array *)func_0x00018044ee90(string___TypeInfo,6);
      if (values != (System_String_array *)0x0) {
        if ((int)values->max_length != 0) {
          values->m_Items[0] = _Str_FloatController_;
          func_0x00018044ee10(values->m_Items);
          pSVar9 = (System_String_o *)func_0x00018347d990(__this,0);
          if (1 < (uint)values->max_length) {
            values->m_Items[1] = pSVar9;
            func_0x00018044ee10(values->m_Items + 1,pSVar9);
            if (2 < (uint)values->max_length) {
              values->m_Items[2] = _Str__couldn_t_find_any_property_or_field_named_;
              func_0x00018044ee10(values->m_Items + 2);
              if (3 < (uint)values->max_length) {
                values->m_Items[3] = propertyName;
                func_0x00018044ee10(values->m_Items + 3,propertyName);
                if (4 < (uint)values->max_length) {
                  values->m_Items[4] = _Str__on_;
                  func_0x00018044ee10(values->m_Items + 4);
                  pUVar1 = this->TargetObject;
                  if (pUVar1 == (UnityEngine_MonoBehaviour_o *)0x0) goto code_r0x000182049901;
                  pSVar9 = (System_String_o *)func_0x00018347d990(pUVar1,0);
                  if (5 < (uint)values->max_length) {
                    values->m_Items[5] = pSVar9;
                    func_0x00018044ee10(values->m_Items + 5);
                    pSVar9 = System_String__Concat(values);
                    goto code_r0x0001820498db;
                  }
                }
              }
            }
          }
        }
        /*IndexOutOfRange*/ THROW();
        return (bool)uVar6;
      }
    }
    else {
      pMVar8 = this->TargetAttribute;
      if (pMVar8 != (MoreMountains_Tools_MonoAttribute_o *)0x0) {
        if ((pMVar8->fields).MemberType == 0) {
          pUVar1 = this->TargetObject;
          if (pUVar1 != (UnityEngine_MonoBehaviour_o *)0x0) {
            pSVar7 = System_Object__GetType((Il2CppObject *)pUVar1);
            pMVar2 = this->TargetAttribute;
            if ((pMVar2 != (MoreMountains_Tools_MonoAttribute_o *)0x0) &&
               (pSVar7 != (System_Type_o *)0x0)) {
              pSVar10 = (System_Reflection_FieldInfo_o *)
                        System_Type__GetProperty
                                  (pSVar7,(pMVar2->fields).MemberName);
              (pMVar8->fields).MemberPropertyInfo = (System_Reflection_PropertyInfo_o *)pSVar10;
              ppSVar11 = (System_Reflection_FieldInfo_o **)&(pMVar8->fields).MemberPropertyInfo;
              goto code_r0x000182049898;
            }
          }
        }
        else {
          if ((pMVar8->fields).MemberType != 1) {
            return true;
          }
          pUVar1 = this->TargetObject;
          if (pUVar1 != (UnityEngine_MonoBehaviour_o *)0x0) {
            pSVar7 = System_Object__GetType((Il2CppObject *)pUVar1);
            pMVar2 = this->TargetAttribute;
            if ((pMVar2 != (MoreMountains_Tools_MonoAttribute_o *)0x0) &&
               (pSVar7 != (System_Type_o *)0x0)) {
              pSVar10 = System_Type__GetField(pSVar7,(pMVar2->fields).MemberName);
              (pMVar8->fields).MemberFieldInfo = pSVar10;
              ppSVar11 = &(pMVar8->fields).MemberFieldInfo;
code_r0x000182049898:
              func_0x00018044ee10(ppSVar11,pSVar10);
              return true;
            }
          }
        }
      }
    }
  }
code_r0x000182049901:
  /*NullRef*/ THROW();
  return (bool)uVar6;
}


// RVA 0x2049b90


void MoreMountains_Tools_FloatController__OnEnable
               (MoreMountains_Tools_FloatController_o *__this,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = (float)(*(__this->klass->vtable)._8_GetInitialValue.methodPtr)
                           (__this,(__this->klass->vtable)._8_GetInitialValue.method);
  this->InitialValue = fVar1;
  return;
}


// RVA 0x2049a10


void MoreMountains_Tools_FloatController__Initialization
               (MoreMountains_Tools_FloatController_o *__this,MethodInfo *method)

{
  UnityEngine_MonoBehaviour_o *x;
  MoreMountains_Tools_MonoAttribute_o *pMVar1;
  MoreMountains_Tools_FloatController_c *pMVar2;
  code *pcVar3;
  bool bVar4;
  float fVar5;
  
  bVar4 = (bool)(*(__this->klass->vtable)._4_FindAttribute.methodPtr)(__this);
  this->_attributeFound = bVar4;
  if (bVar4 != false) {
    x = this->TargetObject;
    bVar4 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
    if (!bVar4) {
      pMVar1 = this->TargetAttribute;
      if (pMVar1 == (MoreMountains_Tools_MonoAttribute_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      bVar4 = System_String__IsNullOrEmpty((pMVar1->fields).MemberName);
      if (!bVar4) {
        this->_elapsedTime = 0.0;
        fVar5 = UnityEngine_Random__Range
                          (this->Amplitude.fields.x,this->Amplitude.fields.y);
        this->_randomAmplitude = fVar5;
        fVar5 = UnityEngine_Random__Range
                          (this->Frequency.fields.x,this->Frequency.fields.y);
        this->_randomFrequency = fVar5;
        fVar5 = UnityEngine_Random__Range
                          (this->Shift.fields.x,this->Shift.fields.y);
        pMVar2 = __this->klass;
        this->_randomShift = fVar5;
        fVar5 = (float)(*(pMVar2->vtable)._8_GetInitialValue.methodPtr)
                                 (__this,(pMVar2->vtable)._8_GetInitialValue.method);
        this->InitialValue = fVar5;
        this->_shaking = false;
      }
    }
  }
  return;
}


// RVA 0x2049930


float MoreMountains_Tools_FloatController__GetInitialValue
                (MoreMountains_Tools_FloatController_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MonoAttribute_o *pMVar1;
  System_Reflection_FieldInfo_o *pSVar2;
  System_Reflection_PropertyInfo_o *__this_00;
  code *pcVar3;
  longlong *plVar4;
  Il2CppObject *pIVar5;
  float *pfVar6;
  float fVar7;
  
  pMVar1 = this->TargetAttribute;
  if (pMVar1 != (MoreMountains_Tools_MonoAttribute_o *)0x0) {
    if ((pMVar1->fields).MemberType == 0) {
      __this_00 = (pMVar1->fields).MemberPropertyInfo;
      if ((__this_00 != (System_Reflection_PropertyInfo_o *)0x0) &&
         (pIVar5 = System_Reflection_PropertyInfo__GetValue
                             (__this_00,(Il2CppObject *)this->TargetObject), pIVar5 != (Il2CppObject *)0x0)) {
        if ((pIVar5->klass->_1).element_class != *(Il2CppClass **)(_DAT_184bf8b68 + 0x40)) {
          FUN_18044ee50(pIVar5,_DAT_184bf8b68);
          pcVar3 = (code *)swi(3);
          fVar7 = (float)(*pcVar3)();
          return fVar7;
        }
        goto code_r0x0001820499ca;
      }
    }
    else {
      if ((pMVar1->fields).MemberType != 1) {
        return 0.0;
      }
      pSVar2 = (pMVar1->fields).MemberFieldInfo;
      if ((pSVar2 != (System_Reflection_FieldInfo_o *)0x0) &&
         (plVar4 = (longlong *)
                   (*(pSVar2->klass->vtable)._29_unknown.methodPtr)
                             (pSVar2,this->TargetObject,
                              (pSVar2->klass->vtable)._29_unknown.method), plVar4 != (longlong *)0x0
         )) {
        if (*(longlong *)(*plVar4 + 0x40) != *(longlong *)(_DAT_184bf8b68 + 0x40)) {
          FUN_18044ee50(plVar4,_DAT_184bf8b68);
          pcVar3 = (code *)swi(3);
          fVar7 = (float)(*pcVar3)();
          return fVar7;
        }
code_r0x0001820499ca:
        pfVar6 = (float *)func_0x00018044eff0();
        return *pfVar6;
      }
    }
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  fVar7 = (float)(*pcVar3)();
  return fVar7;
}


// RVA 0x2049da0


void MoreMountains_Tools_FloatController__SetDrivenLevelNormalized
               (MoreMountains_Tools_FloatController_o *__this,float normalizedLevel,float remapZero,
               float remapOne,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = MoreMountains_Tools_MMMaths__Remap
                    (normalizedLevel,0.0,1.0,remapZero,remapOne);
  this->DrivenLevel = fVar1;
  return;
}


// RVA 0x2049ca0


void MoreMountains_Tools_FloatController__OneTime
               (MoreMountains_Tools_FloatController_o *__this,MethodInfo *method)

{
  UnityEngine_MonoBehaviour_o *x;
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *__this_00;
  float fVar3;
  
  x = this->TargetObject;
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if ((!bVar2) && (this->TargetAttribute != (MoreMountains_Tools_MonoAttribute_o *)0x0))
  {
    __this_00 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this);
    if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_GameObject__SetActive(__this_00,true);
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this,true);
    if (this->UseUnscaledTime == false) {
      fVar3 = UnityEngine_Time__get_time();
    }
    else {
      fVar3 = UnityEngine_Time__get_unscaledTime();
    }
    this->_shakeStartTimestamp = fVar3;
    this->_shaking = true;
  }
  return;
}


// RVA 0x2049e00


void MoreMountains_Tools_FloatController__ToDestination
               (MoreMountains_Tools_FloatController_o *__this,MethodInfo *method)

{
  UnityEngine_MonoBehaviour_o *x;
  MoreMountains_Tools_FloatController_c *pMVar1;
  bool bVar2;
  float fVar3;
  
  x = this->TargetObject;
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if ((!bVar2) && (this->TargetAttribute != (MoreMountains_Tools_MonoAttribute_o *)0x0))
  {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this,true);
    this->ControlMode = 4;
    if (this->UseUnscaledTime == false) {
      fVar3 = UnityEngine_Time__get_time();
    }
    else {
      fVar3 = UnityEngine_Time__get_unscaledTime();
    }
    pMVar1 = __this->klass;
    this->_shakeStartTimestamp = fVar3;
    this->_shaking = true;
    fVar3 = (float)(*(pMVar1->vtable)._8_GetInitialValue.methodPtr)
                             (__this,(pMVar1->vtable)._8_GetInitialValue.method);
    this->_initialValue = fVar3;
  }
  return;
}


// RVA 0x2049910


float MoreMountains_Tools_FloatController__GetDeltaTime
                (MoreMountains_Tools_FloatController_o *__this,MethodInfo *method)

{
  float fVar1;
  
  if (this->UseUnscaledTime != false) {
    if (_DAT_184bf36b0 == (code *)0x0) {
      _DAT_184bf36b0 = (code *)FUN_18044fe30(&UNK_183ad2b00);
    }
                                            fVar1 = (float)(*_DAT_184bf36b0)();
    return fVar1;
  }
  if (_DAT_184bf3698 == (code *)0x0) {
    _DAT_184bf3698 = (code *)FUN_18044fe30(&UNK_183ad2a80);
  }
                                          fVar1 = (float)(*_DAT_184bf3698)();
  return fVar1;
}


// RVA 0x20499f0


float MoreMountains_Tools_FloatController__GetTime
                (MoreMountains_Tools_FloatController_o *__this,MethodInfo *method)

{
  float fVar1;
  
  if (this->UseUnscaledTime != false) {
    if (_DAT_184bf36a0 == (code *)0x0) {
      _DAT_184bf36a0 = (code *)FUN_18044fe30(&UNK_183ad2aa8);
    }
                                            fVar1 = (float)(*_DAT_184bf36a0)();
    return fVar1;
  }
  if (_DAT_184bf3688 == (code *)0x0) {
    _DAT_184bf3688 = (code *)FUN_18044fe30(&UNK_183ad2a30);
  }
                                          fVar1 = (float)(*_DAT_184bf3688)();
  return fVar1;
}


// RVA 0x2049ec0


void MoreMountains_Tools_FloatController__Update
               (MoreMountains_Tools_FloatController_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float startValue;
  float endValue;
  uint uVar2;
  UnityEngine_MonoBehaviour_o *x;
  MoreMountains_Tools_MMTweenType_o *tweenType;
  MoreMountains_Tools_MMAudioAnalyzer_o *pMVar3;
  System_Single_array *pSVar4;
  MoreMountains_Tools_Beat_array *pMVar5;
  UnityEngine_AnimationCurve_o *pUVar6;
  code *pcVar7;
  bool bVar8;
  longlong lVar9;
  UnityEngine_GameObject_o *__this_00;
  MoreMountains_Tools_MonoAttribute_o *pMVar10;
  float fVar11;
  float fVar12;
  
  this->_targetObjectLastFrame = this->TargetObject;
  func_0x00018044ee10(&this->_targetObjectLastFrame);
  this->_targetAttributeLastFrame = this->TargetAttribute;
  func_0x00018044ee10(&this->_targetAttributeLastFrame);
  x = this->TargetObject;
  bVar8 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (bVar8) {
    return;
  }
  if (this->TargetAttribute == (MoreMountains_Tools_MonoAttribute_o *)0x0) {
    return;
  }
  if (this->_attributeFound == bVar8) {
    return;
  }
  switch(this->ControlMode) {
  case 0:
    if (this->UseUnscaledTime == false) {
      fVar12 = UnityEngine_Time__get_time();
    }
    else {
      fVar12 = UnityEngine_Time__get_unscaledTime();
    }
    if (fVar12 - this->_lastPingPongPauseAt < this->PingPongPauseDuration) {
      return;
    }
    fVar12 = this->PingPong;
    if (this->UseUnscaledTime == false) {
      fVar11 = UnityEngine_Time__get_deltaTime();
    }
    else {
      fVar11 = UnityEngine_Time__get_unscaledDeltaTime();
    }
    fVar12 = fVar11 * this->_pingPongDirection + fVar12;
    this->PingPong = fVar12;
    if (fVar12 < 0.0) {
      this->PingPong = 0.0;
      this->_pingPongDirection = -this->_pingPongDirection;
      if (this->UseUnscaledTime == false) {
        fVar12 = UnityEngine_Time__get_time();
      }
      else {
        fVar12 = UnityEngine_Time__get_unscaledTime();
      }
      this->_lastPingPongPauseAt = fVar12;
    }
    fVar12 = this->PingPong;
    pfVar1 = &this->Duration;
    if (*pfVar1 <= fVar12 && fVar12 != *pfVar1) {
      this->_pingPongDirection = -this->_pingPongDirection;
      this->PingPong = this->Duration;
      if (this->UseUnscaledTime == false) {
        fVar12 = UnityEngine_Time__get_time();
      }
      else {
        fVar12 = UnityEngine_Time__get_unscaledTime();
      }
      this->_lastPingPongPauseAt = fVar12;
    }
    fVar12 = this->PingPong;
    fVar11 = this->Duration;
    startValue = this->MinValue;
    endValue = this->MaxValue;
    tweenType = this->Curve;
    fVar12 = MoreMountains_Tools_MMTween__Tween
                       (fVar12,0.0,fVar11,startValue,endValue,tweenType);
    this->CurrentValue = fVar12;
    fVar12 = MoreMountains_Tools_MMMaths__Remap
                       (fVar12,this->MinValue,this->MaxValue,0.0,1.0);
    goto code_r0x00018204a3eb;
  case 1:
    fVar12 = this->_elapsedTime;
    if (this->UseUnscaledTime == false) {
      fVar11 = UnityEngine_Time__get_deltaTime();
    }
    else {
      fVar11 = UnityEngine_Time__get_unscaledDeltaTime();
    }
    fVar11 = fVar11 + fVar12;
    this->_elapsedTime = fVar11;
    fVar12 = UnityEngine_Mathf__PerlinNoise
                       (fVar11 * this->_randomFrequency,this->_randomShift);
    this->CurrentValueNormalized = fVar12;
    if (this->RemapNoiseValues == false) {
      this->CurrentValue = ((fVar12 + fVar12) - 1.0) * this->_randomAmplitude;
    }
    else {
      this->CurrentValue = fVar12;
      fVar12 = MoreMountains_Tools_MMMaths__Remap
                         (fVar12,0.0,1.0,this->RemapNoiseZero,
                          this->RemapNoiseOne);
      this->CurrentValue = fVar12;
    }
    break;
  case 2:
    if (this->_shaking == false) {
      return;
    }
    if (this->UseUnscaledTime == false) {
      fVar12 = UnityEngine_Time__get_time();
    }
    else {
      fVar12 = UnityEngine_Time__get_unscaledTime();
    }
    fVar12 = MoreMountains_Tools_MMMaths__Remap
                       (fVar12 - this->_shakeStartTimestamp,0.0,
                        this->OneTimeDuration,0.0,1.0);
    pUVar6 = this->OneTimeCurve;
    this->_remappedTimeSinceStart = fVar12;
    if (pUVar6 == (UnityEngine_AnimationCurve_o *)0x0) goto code_r0x00018204a607;
    fVar12 = UnityEngine_AnimationCurve__Evaluate(pUVar6,fVar12);
    this->CurrentValueNormalized = fVar12;
    fVar12 = MoreMountains_Tools_MMMaths__Remap
                       (fVar12,0.0,1.0,this->OneTimeRemapMin,
                        this->OneTimeRemapMax);
    this->CurrentValue = fVar12 * this->OneTimeAmplitude;
    break;
  case 3:
    pMVar3 = this->AudioAnalyzer;
    if (pMVar3 == (MoreMountains_Tools_MMAudioAnalyzer_o *)0x0) goto code_r0x00018204a607;
    if (this->AudioAnalyzerMode == 0) {
      pMVar5 = (pMVar3->fields).Beats;
      if (pMVar5 == (MoreMountains_Tools_Beat_array *)0x0) goto code_r0x00018204a607;
      uVar2 = this->BeatID;
      if ((uint)pMVar5->max_length <= uVar2) goto code_r0x00018204a601;
      if (pMVar5->m_Items[(int)uVar2] == (MoreMountains_Tools_Beat_o *)0x0)
      goto code_r0x00018204a607;
      fVar12 = (pMVar5->m_Items[(int)uVar2]->fields).CurrentValue;
    }
    else {
      pSVar4 = (pMVar3->fields).NormalizedBufferedBandLevels;
      if (pSVar4 == (System_Single_array *)0x0) goto code_r0x00018204a607;
      uVar2 = this->NormalizedLevelID;
      if ((uint)pSVar4->max_length <= uVar2) {
code_r0x00018204a601:
        /*IndexOutOfRange*/ THROW();
        return;
      }
      fVar12 = pSVar4->m_Items[(int)uVar2];
    }
    fVar12 = fVar12 * this->AudioAnalyzerMultiplier;
    this->CurrentValue = fVar12;
    goto code_r0x00018204a3d9;
  case 4:
    if (this->_shaking == false) {
      return;
    }
    if (this->UseUnscaledTime == false) {
      fVar12 = UnityEngine_Time__get_time();
    }
    else {
      fVar12 = UnityEngine_Time__get_unscaledTime();
    }
    fVar12 = MoreMountains_Tools_MMMaths__Remap
                       (fVar12 - this->_shakeStartTimestamp,0.0,
                        this->ToDestinationDuration,0.0,1.0);
    pUVar6 = this->ToDestinationCurve;
    this->_remappedTimeSinceStart = fVar12;
    if (pUVar6 == (UnityEngine_AnimationCurve_o *)0x0) goto code_r0x00018204a607;
    fVar11 = UnityEngine_AnimationCurve__Evaluate(pUVar6,fVar12);
    fVar12 = this->_initialValue;
    fVar11 = (this->ToDestinationValue - fVar12) * fVar11 + fVar12;
    this->CurrentValue = fVar11;
    fVar12 = MoreMountains_Tools_MMMaths__Remap
                       (fVar11,fVar12,this->ToDestinationValue,0.0,1.0)
    ;
    goto code_r0x00018204a3eb;
  case 5:
    fVar12 = this->DrivenLevel;
    this->CurrentValue = this->DrivenLevel;
code_r0x00018204a3d9:
    if (fVar12 < 0.0) {
      fVar12 = 0.0;
    }
    else if (1.0 < fVar12) {
      fVar12 = 1.0;
    }
code_r0x00018204a3eb:
    this->CurrentValueNormalized = fVar12;
  }
  if (this->AddToInitialValue != false) {
    this->CurrentValue = this->CurrentValue + this->InitialValue;
  }
  if ((this->ControlMode == 2) && (this->_shaking != false)) {
    if (this->UseUnscaledTime == false) {
      fVar12 = UnityEngine_Time__get_time();
    }
    else {
      fVar12 = UnityEngine_Time__get_unscaledTime();
    }
    fVar12 = fVar12 - this->_shakeStartTimestamp;
    pfVar1 = &this->OneTimeDuration;
    if (fVar12 < *pfVar1 || fVar12 == *pfVar1) goto code_r0x00018204a4e8;
    this->_shaking = false;
    if (this->RevertToInitialValueAfterEnd == false) {
      pUVar6 = this->OneTimeCurve;
      if (pUVar6 == (UnityEngine_AnimationCurve_o *)0x0) goto code_r0x00018204a607;
      fVar12 = UnityEngine_AnimationCurve__Evaluate(pUVar6,1.0);
      this->CurrentValue = fVar12;
      fVar12 = MoreMountains_Tools_MMMaths__Remap
                         (fVar12,0.0,1.0,this->OneTimeRemapMin,
                          this->OneTimeRemapMax);
      fVar12 = fVar12 * this->OneTimeAmplitude;
      pMVar10 = this->TargetAttribute;
      this->CurrentValue = fVar12;
    }
    else {
      pMVar10 = this->TargetAttribute;
      fVar12 = this->InitialValue;
      this->CurrentValue = fVar12;
    }
    if (pMVar10 == (MoreMountains_Tools_MonoAttribute_o *)0x0) goto code_r0x00018204a607;
code_r0x00018204a561:
    (*(pMVar10->klass->vtable)._5_SetValue.methodPtr)(pMVar10,fVar12);
    if (this->DisableAfterOneTime != false) {
      UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this,false);
    }
    if (this->DisableGameObjectAfterOneTime != false) {
      __this_00 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this);
      if (__this_00 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018204a607;
      UnityEngine_GameObject__SetActive(__this_00,false);
    }
  }
  else {
code_r0x00018204a4e8:
    if ((this->ControlMode == 4) && (this->_shaking != false)) {
      if (this->UseUnscaledTime == false) {
        fVar12 = UnityEngine_Time__get_time();
      }
      else {
        fVar12 = UnityEngine_Time__get_unscaledTime();
      }
      fVar12 = fVar12 - this->_shakeStartTimestamp;
      pfVar1 = &this->ToDestinationDuration;
      if (*pfVar1 <= fVar12 && fVar12 != *pfVar1) {
        this->_shaking = false;
        lVar9 = 0x98;
        if (this->RevertToInitialValueAfterEnd != false) {
          lVar9 = 200;
        }
        this->CurrentValue = *(float *)((longlong)&__this->klass + lVar9);
        pMVar10 = this->TargetAttribute;
        if (pMVar10 == (MoreMountains_Tools_MonoAttribute_o *)0x0) goto code_r0x00018204a607;
        fVar12 = this->CurrentValue;
        goto code_r0x00018204a561;
      }
    }
    pMVar10 = this->TargetAttribute;
    if (pMVar10 == (MoreMountains_Tools_MonoAttribute_o *)0x0) {
code_r0x00018204a607:
      /*NullRef*/ THROW();
      return;
    }
    (*(pMVar10->klass->vtable)._5_SetValue.methodPtr)
              (pMVar10,this->CurrentValue,(pMVar10->klass->vtable)._5_SetValue.method);
  }
  return;
}


// RVA 0x2049bc0


void MoreMountains_Tools_FloatController__OnValidate
               (MoreMountains_Tools_FloatController_o *__this,MethodInfo *method)

{
  UnityEngine_MonoBehaviour_o *y;
  UnityEngine_MonoBehaviour_o *x;
  bool bVar1;
  
  (*(__this->klass->vtable)._17_FillDropDownList.methodPtr)
            (__this,(__this->klass->vtable)._17_FillDropDownList.method);
  bVar1 = UnityEngine_Application__get_isPlaying();
  if (!bVar1) {
    return;
  }
  if (this->_targetAttributeLastFrame == this->TargetAttribute) {
    y = this->TargetObject;
    x = this->_targetObjectLastFrame;
    bVar1 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)y);
    if (!bVar1) {
      return;
    }
  }
                                          (*(__this->klass->vtable)._7_Initialization.methodPtr)
            (__this,(__this->klass->vtable)._7_Initialization.method);
  return;
}


// RVA 0x2049b40


void MoreMountains_Tools_FloatController__OnDisable
               (MoreMountains_Tools_FloatController_o *__this,MethodInfo *method)

{
  float fVar1;
  MoreMountains_Tools_MonoAttribute_o *pMVar2;
  code *pcVar3;
  
  if (this->RevertToInitialValueAfterEnd == false) {
    return;
  }
  fVar1 = this->InitialValue;
  this->CurrentValue = fVar1;
  pMVar2 = this->TargetAttribute;
  if (pMVar2 != (MoreMountains_Tools_MonoAttribute_o *)0x0) {
                                            (*(pMVar2->klass->vtable)._5_SetValue.methodPtr)
              (pMVar2,fVar1,(pMVar2->klass->vtable)._5_SetValue.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2049de0


void MoreMountains_Tools_FloatController__Stop
               (MoreMountains_Tools_FloatController_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  
  this->_shaking = false;
  if (__this != (MoreMountains_Tools_FloatController_o *)0x0) {
    lVar1 = this->super.super.super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)__this);
    }
    if (_DAT_184bf3048 == (code *)0x0) {
      _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
    }
                                            (*_DAT_184bf3048)(lVar1,0);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2049100


void MoreMountains_Tools_FloatController__FillDropDownList
               (MoreMountains_Tools_FloatController_o *__this,MethodInfo *method)

{
  UnityEngine_MonoBehaviour_o *pUVar1;
  System_Reflection_PropertyInfo_o *pSVar2;
  System_Reflection_FieldInfo_o *pSVar3;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_00;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  System_String_array *pSVar7;
  System_Type_o *pSVar8;
  System_Reflection_PropertyInfo_array *pSVar9;
  System_Collections_Generic_List_string__o *pSVar10;
  longlong *plVar11;
  undefined8 uVar12;
  System_Reflection_FieldInfo_array *pSVar13;
  Unity_Cinemachine_TargetPositionCache_CacheEntry_RecordingItem_array *pUVar14;
  uint uVar15;
  
  pSVar7 = (System_String_array *)func_0x00018044ee90(string___TypeInfo,0);
  this->AttributeNames = pSVar7;
  func_0x00018044ee10(&this->AttributeNames);
  pUVar1 = this->TargetObject;
  bVar5 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    return;
  }
  pUVar1 = this->TargetObject;
  if ((pUVar1 != (UnityEngine_MonoBehaviour_o *)0x0) &&
     (pSVar8 = System_Object__GetType((Il2CppObject *)pUVar1),
     pSVar8 != (System_Type_o *)0x0)) {
    pSVar9 = System_Type__GetProperties(pSVar8);
    this->_propertyReferences = pSVar9;
    func_0x00018044ee10(&this->_propertyReferences,pSVar9);
    pSVar10 = (System_Collections_Generic_List_string__o *)
              func_0x00018044fd60(System_Collections_Generic_List<string>_TypeInfo);
    System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
              ((System_Collections_Generic_LowLevelList_T__o *)pSVar10,
               _Method_System_Collections_Generic_List<string>__ctor__);
    this->_attributesNamesTempList = pSVar10;
    func_0x00018044ee10(&this->_attributesNamesTempList,pSVar10);
    pSVar10 = this->_attributesNamesTempList;
    if (pSVar10 != (System_Collections_Generic_List_string__o *)0x0) {
      FUN_1800036f0(pSVar10,_Str_<Undefined_Attribute>,
                    _Method_System_Collections_Generic_List<string>_Add__);
      pSVar9 = this->_propertyReferences;
      if (pSVar9 != (System_Reflection_PropertyInfo_array *)0x0) {
        for (uVar15 = 0; (int)uVar15 < (int)pSVar9->max_length; uVar15 = uVar15 + 1) {
          if ((uint)pSVar9->max_length <= uVar15) goto code_r0x000182049471;
          pSVar2 = pSVar9->m_Items[(int)uVar15];
          if ((pSVar2 == (System_Reflection_PropertyInfo_o *)0x0) ||
             (plVar11 = (longlong *)
                        (*(pSVar2->klass->vtable)._16_unknown.methodPtr)
                                  (pSVar2,(pSVar2->klass->vtable)._16_unknown.method),
             plVar11 == (longlong *)0x0)) goto DAT_18204946b;
          uVar12 = (**(code **)(*plVar11 + 0x1b8))(plVar11,*(undefined8 *)(*plVar11 + 0x1c0));
          cVar6 = func_0x000182133030(uVar12,_Str_Single,0);
          if (cVar6 != '\0') {
            pSVar10 = this->_attributesNamesTempList;
            uVar12 = (*(pSVar2->klass->vtable)._8_unknown.methodPtr)
                               (pSVar2,(pSVar2->klass->vtable)._8_unknown.method);
            if (pSVar10 == (System_Collections_Generic_List_string__o *)0x0) goto DAT_18204946b;
            FUN_1800036f0(pSVar10,uVar12,_Method_System_Collections_Generic_List<string>_Add__);
          }
        }
        pUVar1 = this->TargetObject;
        if ((pUVar1 != (UnityEngine_MonoBehaviour_o *)0x0) &&
           (pSVar8 = System_Object__GetType((Il2CppObject *)pUVar1),
           pSVar8 != (System_Type_o *)0x0)) {
          pSVar13 = System_Type__GetFields(pSVar8);
          this->_fieldReferences = pSVar13;
          func_0x00018044ee10(&this->_fieldReferences,pSVar13);
          pSVar13 = this->_fieldReferences;
          if (pSVar13 != (System_Reflection_FieldInfo_array *)0x0) {
            for (uVar15 = 0; (int)uVar15 < (int)pSVar13->max_length; uVar15 = uVar15 + 1) {
              if ((uint)pSVar13->max_length <= uVar15) {
code_r0x000182049471:
                /*IndexOutOfRange*/ THROW();
                return;
              }
              pSVar3 = pSVar13->m_Items[(int)uVar15];
              if ((pSVar3 == (System_Reflection_FieldInfo_o *)0x0) ||
                 (plVar11 = (longlong *)
                            (*(pSVar3->klass->vtable)._17_unknown.methodPtr)
                                      (pSVar3,(pSVar3->klass->vtable)._17_unknown.method),
                 plVar11 == (longlong *)0x0)) goto DAT_18204946b;
              uVar12 = (**(code **)(*plVar11 + 0x1b8))(plVar11,*(undefined8 *)(*plVar11 + 0x1c0));
              cVar6 = func_0x000182133030(uVar12,_Str_Single,0);
              if (cVar6 != '\0') {
                pSVar10 = this->_attributesNamesTempList;
                uVar12 = (*(pSVar3->klass->vtable)._8_unknown.methodPtr)
                                   (pSVar3,(pSVar3->klass->vtable)._8_unknown.method);
                if (pSVar10 == (System_Collections_Generic_List_string__o *)0x0) goto DAT_18204946b;
                FUN_1800036f0(pSVar10,uVar12,_Method_System_Collections_Generic_List<string>_Add__);
              }
            }
            __this_00 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                         *)this->_attributesNamesTempList;
            if (__this_00 !=
                (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
                0x0) {
              pUVar14 = System_Collections_Generic_List<AsyncOperationHandle<object>>__ToArray
                                  (__this_00,
                                   _Method_System_Collections_Generic_List<string>_ToArray__);
              this->AttributeNames = (System_String_array *)pUVar14;
              func_0x00018044ee10(&this->AttributeNames,pUVar14);
              return;
            }
          }
        }
      }
    }
  }
DAT_18204946b:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2049d60


void MoreMountains_Tools_FloatController__RestoreInitialValues
               (MoreMountains_Tools_FloatController_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MonoAttribute_o *pMVar1;
  code *pcVar2;
  
  pMVar1 = this->TargetAttribute;
  if (pMVar1 != (MoreMountains_Tools_MonoAttribute_o *)0x0) {
                                            (*(pMVar1->klass->vtable)._5_SetValue.methodPtr)
              (pMVar1,this->InitialValue,(pMVar1->klass->vtable)._5_SetValue.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x204a630


void MoreMountains_Tools_FloatController___ctor
               (MoreMountains_Tools_FloatController_o *__this,MethodInfo *method)

{
  code *pcVar1;
  MoreMountains_Tools_MMTweenType_o *__this_00;
  UnityEngine_Keyframe_array *pUVar2;
  UnityEngine_AnimationCurve_o *pUVar3;
  float fStack_118;
  float fStack_114;
  UnityEngine_Keyframe_Fields UStack_f8;
  UnityEngine_Keyframe_Fields UStack_d8;
  UnityEngine_Keyframe_Fields UStack_b8;
  UnityEngine_Keyframe_Fields UStack_98;
  UnityEngine_Keyframe_Fields UStack_78;
  UnityEngine_Keyframe_Fields aUStack_58 [2];
  
  this->UseUnscaledTime = true;
  this->RevertToInitialValueAfterEnd = true;
  __this_00 = (MoreMountains_Tools_MMTweenType_o *)
              func_0x00018044fd60(MoreMountains_Tools_MMTweenType_TypeInfo);
  MoreMountains_Tools_MMTweenType___ctor(__this_00,4);
  this->Curve = __this_00;
  func_0x00018044ee10(&this->Curve,__this_00);
  this->MaxValue = 5.0;
  this->Amplitude.fields.x = 0.0;
  this->Duration = 1.0;
  this->Amplitude.fields.y = 5.0;
  this->Frequency.fields.x = 1.0;
  *(undefined8 *)&this->Frequency.fields.y = 0x3f800000;
  this->Shift.fields.y = 1.0;
  this->RemapNoiseOne = 1.0;
  this->OneTimeDuration = 1.0;
  this->OneTimeAmplitude = 1.0;
  this->OneTimeRemapMax = 1.0;
  pUVar2 = (UnityEngine_Keyframe_array *)func_0x00018044ee90(UnityEngine_Keyframe___TypeInfo,3);
  UStack_f8.m_Time = 0.0;
  UStack_f8.m_Value = 0.0;
  UStack_f8.m_InTangent = 0.0;
  UStack_f8.m_OutTangent = 0.0;
  UStack_f8.m_WeightedMode = 0;
  UStack_f8.m_InWeight = 0.0;
  UStack_f8.m_OutWeight = 0.0;
  UnityEngine_Keyframe___ctor((UnityEngine_Keyframe_o *)&UStack_f8,0.0,0.0);
  if (pUVar2 != (UnityEngine_Keyframe_array *)0x0) {
    if ((int)pUVar2->max_length != 0) {
      pUVar2->m_Items[0].fields.m_Time = UStack_f8.m_Time;
      pUVar2->m_Items[0].fields.m_Value = UStack_f8.m_Value;
      pUVar2->m_Items[0].fields.m_InTangent = UStack_f8.m_InTangent;
      pUVar2->m_Items[0].fields.m_OutTangent = UStack_f8.m_OutTangent;
      pUVar2->m_Items[0].fields.m_OutTangent = UStack_f8.m_OutTangent;
      pUVar2->m_Items[0].fields.m_WeightedMode = UStack_f8.m_WeightedMode;
      pUVar2->m_Items[0].fields.m_InWeight = UStack_f8.m_InWeight;
      pUVar2->m_Items[0].fields.m_OutWeight = UStack_f8.m_OutWeight;
      UStack_d8.m_Time = 0.0;
      UStack_d8.m_Value = 0.0;
      UStack_d8.m_InTangent = 0.0;
      UStack_d8.m_OutTangent = 0.0;
      UStack_d8.m_WeightedMode = 0;
      UStack_d8.m_InWeight = 0.0;
      UStack_d8.m_OutWeight = 0.0;
      UnityEngine_Keyframe___ctor((UnityEngine_Keyframe_o *)&UStack_d8,0.5,1.0);
      if (1 < (uint)pUVar2->max_length) {
        pUVar2->m_Items[1].fields.m_Time = UStack_d8.m_Time;
        pUVar2->m_Items[1].fields.m_Value = UStack_d8.m_Value;
        pUVar2->m_Items[1].fields.m_InTangent = UStack_d8.m_InTangent;
        pUVar2->m_Items[1].fields.m_OutTangent = UStack_d8.m_OutTangent;
        pUVar2->m_Items[1].fields.m_OutTangent = UStack_d8.m_OutTangent;
        pUVar2->m_Items[1].fields.m_WeightedMode = UStack_d8.m_WeightedMode;
        pUVar2->m_Items[1].fields.m_InWeight = UStack_d8.m_InWeight;
        pUVar2->m_Items[1].fields.m_OutWeight = UStack_d8.m_OutWeight;
        UStack_b8.m_Time = 0.0;
        UStack_b8.m_Value = 0.0;
        UStack_b8.m_InTangent = 0.0;
        UStack_b8.m_OutTangent = 0.0;
        UStack_b8.m_WeightedMode = 0;
        UStack_b8.m_InWeight = 0.0;
        UStack_b8.m_OutWeight = 0.0;
        UnityEngine_Keyframe___ctor((UnityEngine_Keyframe_o *)&UStack_b8,1.0,0.0);
        if (2 < (uint)pUVar2->max_length) {
          fStack_118 = UStack_b8.m_Time;
          fStack_114 = UStack_b8.m_Value;
          pUVar2->m_Items[2].fields.m_Time = fStack_118;
          pUVar2->m_Items[2].fields.m_Value = fStack_114;
          pUVar2->m_Items[2].fields.m_InTangent = UStack_b8.m_InTangent;
          pUVar2->m_Items[2].fields.m_OutTangent = UStack_b8.m_OutTangent;
          pUVar2->m_Items[2].fields.m_OutTangent = UStack_b8.m_OutTangent;
          pUVar2->m_Items[2].fields.m_WeightedMode = UStack_b8.m_WeightedMode;
          pUVar2->m_Items[2].fields.m_InWeight = UStack_b8.m_InWeight;
          pUVar2->m_Items[2].fields.m_OutWeight = UStack_b8.m_OutWeight;
          pUVar3 = (UnityEngine_AnimationCurve_o *)
                   func_0x00018044fd60(UnityEngine_AnimationCurve_TypeInfo);
          UnityEngine_AnimationCurve___ctor(pUVar3,pUVar2);
          this->OneTimeCurve = pUVar3;
          func_0x00018044ee10(&this->OneTimeCurve,pUVar3);
          this->ToDestinationDuration = 1.0;
          this->ToDestinationValue = 1.0;
          pUVar2 = (UnityEngine_Keyframe_array *)
                   func_0x00018044ee90(UnityEngine_Keyframe___TypeInfo,3);
          UStack_98.m_Time = 0.0;
          UStack_98.m_Value = 0.0;
          UStack_98.m_InTangent = 0.0;
          UStack_98.m_OutTangent = 0.0;
          UStack_98.m_WeightedMode = 0;
          UStack_98.m_InWeight = 0.0;
          UStack_98.m_OutWeight = 0.0;
          UnityEngine_Keyframe___ctor
                    ((UnityEngine_Keyframe_o *)&UStack_98,0.0,0.0);
          if (pUVar2 == (UnityEngine_Keyframe_array *)0x0) goto code_r0x00018204a9af;
          if ((int)pUVar2->max_length != 0) {
            pUVar2->m_Items[0].fields.m_Time = UStack_98.m_Time;
            pUVar2->m_Items[0].fields.m_Value = UStack_98.m_Value;
            pUVar2->m_Items[0].fields.m_InTangent = UStack_98.m_InTangent;
            pUVar2->m_Items[0].fields.m_OutTangent = UStack_98.m_OutTangent;
            pUVar2->m_Items[0].fields.m_OutTangent = UStack_98.m_OutTangent;
            pUVar2->m_Items[0].fields.m_WeightedMode = UStack_98.m_WeightedMode;
            pUVar2->m_Items[0].fields.m_InWeight = UStack_98.m_InWeight;
            pUVar2->m_Items[0].fields.m_OutWeight = UStack_98.m_OutWeight;
            UStack_78.m_Time = 0.0;
            UStack_78.m_Value = 0.0;
            UStack_78.m_InTangent = 0.0;
            UStack_78.m_OutTangent = 0.0;
            UStack_78.m_WeightedMode = 0;
            UStack_78.m_InWeight = 0.0;
            UStack_78.m_OutWeight = 0.0;
            UnityEngine_Keyframe___ctor
                      ((UnityEngine_Keyframe_o *)&UStack_78,0.5,0.6);
            if (1 < (uint)pUVar2->max_length) {
              pUVar2->m_Items[1].fields.m_Time = UStack_78.m_Time;
              pUVar2->m_Items[1].fields.m_Value = UStack_78.m_Value;
              pUVar2->m_Items[1].fields.m_InTangent = UStack_78.m_InTangent;
              pUVar2->m_Items[1].fields.m_OutTangent = UStack_78.m_OutTangent;
              pUVar2->m_Items[1].fields.m_OutTangent = UStack_78.m_OutTangent;
              pUVar2->m_Items[1].fields.m_WeightedMode = UStack_78.m_WeightedMode;
              pUVar2->m_Items[1].fields.m_InWeight = UStack_78.m_InWeight;
              pUVar2->m_Items[1].fields.m_OutWeight = UStack_78.m_OutWeight;
              aUStack_58[0].m_Time = 0.0;
              aUStack_58[0].m_Value = 0.0;
              aUStack_58[0].m_InTangent = 0.0;
              aUStack_58[0].m_OutTangent = 0.0;
              aUStack_58[0].m_WeightedMode = 0;
              aUStack_58[0].m_InWeight = 0.0;
              aUStack_58[0].m_OutWeight = 0.0;
              UnityEngine_Keyframe___ctor
                        ((UnityEngine_Keyframe_o *)aUStack_58,1.0,1.0);
              if (2 < (uint)pUVar2->max_length) {
                fStack_118 = (float)aUStack_58[0]._0_8_;
                fStack_114 = SUB84(aUStack_58[0]._0_8_,4);
                pUVar2->m_Items[2].fields.m_Time = fStack_118;
                pUVar2->m_Items[2].fields.m_Value = fStack_114;
                pUVar2->m_Items[2].fields.m_InTangent = aUStack_58[0].m_InTangent;
                pUVar2->m_Items[2].fields.m_OutTangent = aUStack_58[0].m_OutTangent;
                pUVar2->m_Items[2].fields.m_OutTangent = aUStack_58[0].m_OutTangent;
                pUVar2->m_Items[2].fields.m_WeightedMode = aUStack_58[0].m_WeightedMode;
                pUVar2->m_Items[2].fields.m_InWeight = aUStack_58[0].m_InWeight;
                pUVar2->m_Items[2].fields.m_OutWeight = aUStack_58[0].m_OutWeight;
                pUVar3 = (UnityEngine_AnimationCurve_o *)
                         func_0x00018044fd60(UnityEngine_AnimationCurve_TypeInfo);
                UnityEngine_AnimationCurve___ctor(pUVar3,pUVar2);
                this->ToDestinationCurve = pUVar3;
                func_0x00018044ee10(&this->ToDestinationCurve);
                this->AudioAnalyzerMultiplier = 1.0;
                this->_pingPongDirection = 1.0;
                ExampleSceneManagerController___ctor
                          ((Unity_Services_Core_Components_ServicesBehaviour_o *)__this);
                return;
              }
            }
          }
        }
      }
    }
    /*IndexOutOfRange*/ THROW();
    return;
  }
code_r0x00018204a9af:
  /*NullRef*/ THROW();
  return;
}


