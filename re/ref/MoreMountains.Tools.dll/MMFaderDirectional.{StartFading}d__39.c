// RVA 0x2036830


bool MoreMountains_Tools_MMFaderDirectional_<StartFading>d__39__MoveNext
               (MoreMountains_Tools_MMFaderDirectional__StartFading_d__39_o *__this,
               MethodInfo *method)

{
  int iVar1;
  MoreMountains_Tools_MMFaderDirectional_o *pMVar2;
  UnityEngine_RectTransform_o *pUVar3;
  MoreMountains_Tools_MMTweenType_o *tweenType;
  code *pcVar4;
  UnityEngine_Vector2_Fields startValue;
  undefined1 uVar5;
  Il2CppObject *pIVar6;
  UnityEngine_Vector2_o UVar7;
  ulonglong uVar8;
  float fVar9;
  float fStackX_c;
  
  iVar1 = this->__1__state;
  pMVar2 = this->__4__this;
  if (iVar1 == 0) {
    this->__1__state = -1;
    if (pMVar2 == (MoreMountains_Tools_MMFaderDirectional_o *)0x0) goto code_r0x000182036aca;
    if (this->id != (pMVar2->fields).ID) {
      return false;
    }
    fVar9 = (pMVar2->fields).InitialDelay;
    if (0.0 < fVar9) {
      pIVar6 = (Il2CppObject *)MoreMountains_Tools_MMCoroutine__WaitFor(fVar9);
      this->__2__current = pIVar6;
      func_0x00018044ee10(&this->__2__current,pIVar6);
      this->__1__state = 1;
      return true;
    }
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    this->__1__state = -1;
    if (pMVar2 == (MoreMountains_Tools_MMFaderDirectional_o *)0x0) goto code_r0x000182036aca;
  }
  if ((pMVar2->fields)._initialized == false) {
    (*(pMVar2->klass->vtable)._15_Initialization.methodPtr)
              (pMVar2,(pMVar2->klass->vtable)._15_Initialization.method);
  }
  if (this->curve == (MoreMountains_Tools_MMTweenType_o *)0x0) {
    this->curve = (pMVar2->fields).DefaultTween;
    func_0x00018044ee10(&this->curve);
  }
  (pMVar2->fields).IgnoreTimescale = this->ignoreTimeScale;
  (*(pMVar2->klass->vtable)._23_EnableFader.methodPtr)
            (pMVar2,(pMVar2->klass->vtable)._23_EnableFader.method);
  (pMVar2->fields)._fading = true;
  if ((pMVar2->fields).IgnoreTimescale == false) {
    fVar9 = UnityEngine_Time__get_time();
  }
  else {
    fVar9 = UnityEngine_Time__get_unscaledTime();
  }
  (pMVar2->fields)._fadeStartedAt = fVar9;
  (pMVar2->fields)._currentCurve = this->curve;
  func_0x00018044ee10(&(pMVar2->fields)._currentCurve);
  pUVar3 = (pMVar2->fields)._rectTransform;
  (pMVar2->fields)._currentDuration = this->duration;
  if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
    UVar7 = UnityEngine_RectTransform__get_anchoredPosition(pUVar3);
    fStackX_c = UVar7.fields.y;
    (pMVar2->fields)._fromPosition.fields.y = fStackX_c;
    (pMVar2->fields)._fromPosition.fields.x = UVar7.fields.x;
    if (this->fadingIn == false) {
      uVar8 = (*(pMVar2->klass->vtable)._21_ExitPosition.methodPtr)
                        (pMVar2,(pMVar2->klass->vtable)._21_ExitPosition.method);
      fStackX_c = (float)(uVar8 >> 0x20);
    }
    else {
      uVar8 = (ulonglong)(uint)(pMVar2->fields)._initialPosition.fields.x;
      fStackX_c = (pMVar2->fields)._initialPosition.fields.y;
    }
    UVar7.fields.x = (float)uVar8;
    (pMVar2->fields)._toPosition.fields.x = UVar7.fields.x;
    (pMVar2->fields)._toPosition.fields.y = fStackX_c;
    fVar9 = this->duration;
    startValue = (pMVar2->fields)._fromPosition.fields;
    tweenType = (pMVar2->fields)._currentCurve;
    UVar7.fields.y = fStackX_c;
    UVar7 = MoreMountains_Tools_MMTween__Tween
                      (0.0,0.0,fVar9,startValue,UVar7,tweenType);
    pUVar3 = (pMVar2->fields)._rectTransform;
    fStackX_c = UVar7.fields.y;
    (pMVar2->fields)._newPosition.fields.y = fStackX_c;
    (pMVar2->fields)._newPosition.fields.x = UVar7.fields.x;
    if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
      UnityEngine_RectTransform__set_anchoredPosition(pUVar3,UVar7);
      return false;
    }
  }
code_r0x000182036aca:
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x2036ad0


void MoreMountains_Tools_MMFaderDirectional_<StartFading>d__39__System_Collections_IEnumerator_Reset
               (MoreMountains_Tools_MMFaderDirectional__StartFading_d__39_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_Tools_MMFaderDirectional_<StartFading>d__39_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


