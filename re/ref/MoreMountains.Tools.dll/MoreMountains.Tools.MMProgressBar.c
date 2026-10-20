// RVA 0x2034600


void MoreMountains_Tools_MMProgressBar__set_Bumping
               (UnityEngine_Timeline_AnimationTrack_o *__this,bool value,MethodInfo *method)

{
  this->m_ApplyAvatarMask = value;
  return;
}


// RVA 0x2033470


void MoreMountains_Tools_MMProgressBar__UpdateBar01
               (MoreMountains_Tools_MMProgressBar_o *__this,float normalizedValue,MethodInfo *method
               )

{
  if (normalizedValue < 0.0) {
    normalizedValue = 0.0;
  }
  else if (1.0 < normalizedValue) {
    normalizedValue = 1.0;
  }
  (*(__this->klass->vtable)._7_UpdateBar.methodPtr)
            (__this,normalizedValue,0,0x3f800000,(__this->klass->vtable)._7_UpdateBar.method);
  return;
}


// RVA 0x20334b0


void MoreMountains_Tools_MMProgressBar__UpdateBar
               (MoreMountains_Tools_MMProgressBar_o *__this,float currentValue,float minValue,
               float maxValue,MethodInfo *method)

{
  MoreMountains_Tools_MMProgressBar_c *pMVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  UnityEngine_GameObject_o *pUVar5;
  System_Collections_IEnumerator_o *routine;
  UnityEngine_Coroutine_o *pUVar6;
  UnityEngine_Events_UnityEvent_o *__this_00;
  float fVar7;
  
  if (this->_initialized == false) {
    (*(__this->klass->vtable)._12_Initialization.methodPtr)();
  }
  if (this->StoreBarColorOnPlay != false) {
    (*(__this->klass->vtable)._13_StoreInitialColor.methodPtr)(__this);
  }
  pUVar5 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pUVar5 == (UnityEngine_GameObject_o *)0x0) {
code_r0x0001820337c4:
    /*NullRef*/ THROW();
    return;
  }
  bVar3 = UnityEngine_GameObject__get_activeInHierarchy(pUVar5);
  if (!bVar3) {
    pUVar5 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820337c4;
    UnityEngine_GameObject__SetActive(pUVar5,true);
  }
  fVar7 = MoreMountains_Tools_MMMaths__Remap
                    (currentValue,minValue,maxValue,this->MinimumBarFillValue,
                     this->MaximumBarFillValue);
  this->_newPercent = fVar7;
  if (this->BarTarget == fVar7) {
    this->_actualUpdate = false;
  }
  else {
    this->_actualUpdate = true;
    if (this->CurrentState != 0) {
      if (((this->CurrentState == 1) || (this->CurrentState == 3)) &&
         (this->BarTarget <= fVar7)) {
        UnityEngine_MonoBehaviour__StopCoroutine
                  ((UnityEngine_MonoBehaviour_o *)__this,this->_coroutine);
        (*(__this->klass->vtable)._9_SetBar01.methodPtr)(__this,this->BarTarget);
      }
      if (((this->CurrentState == 2) || (this->CurrentState == 4)) &&
         (this->_newPercent <= this->BarTarget)) {
        UnityEngine_MonoBehaviour__StopCoroutine
                  ((UnityEngine_MonoBehaviour_o *)__this,this->_coroutine);
        (*(__this->klass->vtable)._9_SetBar01.methodPtr)(__this,this->BarTarget);
      }
    }
    this->_percentLastTimeBarWasUpdated = this->BarProgress;
    this->_delayedBarDecreasingProgress = this->DelayedBarDecreasingProgress;
    this->_delayedBarIncreasingProgress = this->DelayedBarIncreasingProgress;
    this->BarTarget = this->_newPercent;
    if ((this->_newPercent != this->BarProgress) &&
       (cVar4 = (*(__this->klass->vtable)._4_get_Bumping.methodPtr)
                          (__this,(__this->klass->vtable)._4_get_Bumping.method), cVar4 == '\0')) {
      (*(__this->klass->vtable)._27_Bump.methodPtr)(__this,(__this->klass->vtable)._27_Bump.method);
    }
    (*(__this->klass->vtable)._22_DetermineDeltaTime.methodPtr)
              (__this,(__this->klass->vtable)._22_DetermineDeltaTime.method);
    this->_lastUpdateTimestamp = this->_time;
    (*(__this->klass->vtable)._23_DetermineDirection.methodPtr)(__this);
    if (this->_direction < 0) {
      __this_00 = this->OnBarMovementDecreasingStart;
    }
    else {
      __this_00 = this->OnBarMovementIncreasingStart;
    }
    if (__this_00 != (UnityEngine_Events_UnityEvent_o *)0x0) {
      UnityEngine_Events_UnityEvent__Invoke(__this_00);
    }
    if (this->_coroutine != (UnityEngine_Coroutine_o *)0x0) {
      UnityEngine_MonoBehaviour__StopCoroutine
                ((UnityEngine_MonoBehaviour_o *)__this,this->_coroutine,(MethodInfo *)0x0
                );
    }
    this->_coroutineShouldRun = true;
    pUVar5 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820337c4;
    bVar3 = UnityEngine_GameObject__get_activeInHierarchy(pUVar5);
    pMVar1 = __this->klass;
    if (bVar3) {
      routine = (System_Collections_IEnumerator_o *)
                (*(pMVar1->vtable)._21_UpdateBarsCo.methodPtr)
                          (__this,(pMVar1->vtable)._21_UpdateBarsCo.method);
      pUVar6 = UnityEngine_MonoBehaviour__StartCoroutine
                         ((UnityEngine_MonoBehaviour_o *)__this,routine);
      this->_coroutine = pUVar6;
      func_0x00018044ee10(&this->_coroutine,pUVar6);
    }
    else {
      (*(pMVar1->vtable)._8_SetBar.methodPtr)
                (__this,currentValue,minValue,maxValue,(pMVar1->vtable)._8_SetBar.method);
    }
    (*(__this->klass->vtable)._20_UpdateText.methodPtr)
              (__this,(__this->klass->vtable)._20_UpdateText.method);
  }
  return;
}


// RVA 0x2033390


void MoreMountains_Tools_MMProgressBar__SetBar
               (MoreMountains_Tools_MMProgressBar_o *__this,float currentValue,float minValue,
               float maxValue,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = MoreMountains_Tools_MMMaths__Remap
                    (currentValue,minValue,maxValue,0.0,1.0);
                                          (*(__this->klass->vtable)._9_SetBar01.methodPtr)
            (__this,fVar1,(__this->klass->vtable)._9_SetBar01.method);
  return;
}


// RVA 0x2032db0


void MoreMountains_Tools_MMProgressBar__SetBar01
               (MoreMountains_Tools_MMProgressBar_o *__this,float newPercent,MethodInfo *method)

{
  MoreMountains_Tools_MMProgressBar_c *pMVar1;
  UnityEngine_Vector2_Fields UVar2;
  float fVar3;
  
  if (this->_initialized == false) {
    (*(__this->klass->vtable)._12_Initialization.methodPtr)
              (__this,(__this->klass->vtable)._12_Initialization.method);
  }
  fVar3 = MoreMountains_Tools_MMMaths__Remap
                    (newPercent,0.0,1.0,this->MinimumBarFillValue,
                     this->MaximumBarFillValue);
  pMVar1 = __this->klass;
  UVar2 = this->_initialBarSize.fields;
  this->_percentLastTimeBarWasUpdated = fVar3;
  this->_delayedBarDecreasingProgress = fVar3;
  this->_delayedBarIncreasingProgress = fVar3;
  this->BarProgress = fVar3;
  this->BarTarget = fVar3;
  this->DelayedBarIncreasingProgress = fVar3;
  this->DelayedBarDecreasingProgress = fVar3;
  (*(pMVar1->vtable)._26_SetBarInternal.methodPtr)
            (__this,fVar3,this->ForegroundBar,this->_foregroundImage,UVar2,
             (pMVar1->vtable)._26_SetBarInternal.method);
  (*(__this->klass->vtable)._26_SetBarInternal.methodPtr)
            (__this,fVar3,this->DelayedBarDecreasing,
             this->_delayedDecreasingImage,this->_initialBarSize.fields,
             (__this->klass->vtable)._26_SetBarInternal.method);
  (*(__this->klass->vtable)._26_SetBarInternal.methodPtr)
            (__this,fVar3,this->DelayedBarIncreasing,
             this->_delayedIncreasingImage,this->_initialBarSize.fields,
             (__this->klass->vtable)._26_SetBarInternal.method);
  (*(__this->klass->vtable)._20_UpdateText.methodPtr)
            (__this,(__this->klass->vtable)._20_UpdateText.method);
  this->_coroutineShouldRun = false;
  this->CurrentState = 0;
  return;
}


// RVA 0x2033cc0


void MoreMountains_Tools_MMProgressBar__UpdateOpacity
               (MoreMountains_Tools_MMProgressBar_o *__this,float opacity,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  undefined4 *puVar4;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  float fStack_2c;
  undefined1 auStack_28 [32];
  
  pUVar1 = this->_foregroundImage;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pUVar1 = this->_foregroundImage;
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto code_r0x000182033ed3;
    puVar4 = (undefined4 *)
             (*(pUVar1->klass->vtable)._22_get_color.methodPtr)
                       (auStack_28,pUVar1,(pUVar1->klass->vtable)._22_get_color.method);
    pUVar1 = this->_foregroundImage;
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto code_r0x000182033ed3;
    uStack_38 = *puVar4;
    uStack_34 = puVar4[1];
    uStack_30 = puVar4[2];
    fStack_2c = opacity;
    (*(pUVar1->klass->vtable)._23_set_color.methodPtr)();
  }
  pUVar1 = this->_delayedDecreasingImage;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pUVar1 = this->_delayedDecreasingImage;
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto code_r0x000182033ed3;
    puVar4 = (undefined4 *)
             (*(pUVar1->klass->vtable)._22_get_color.methodPtr)
                       (auStack_28,pUVar1,(pUVar1->klass->vtable)._22_get_color.method);
    pUVar1 = this->_delayedDecreasingImage;
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto code_r0x000182033ed3;
    uStack_38 = *puVar4;
    uStack_34 = puVar4[1];
    uStack_30 = puVar4[2];
    fStack_2c = opacity;
    (*(pUVar1->klass->vtable)._23_set_color.methodPtr)();
  }
  pUVar1 = this->_delayedIncreasingImage;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    return;
  }
  pUVar1 = this->_delayedIncreasingImage;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    puVar4 = (undefined4 *)
             (*(pUVar1->klass->vtable)._22_get_color.methodPtr)
                       (auStack_28,pUVar1,(pUVar1->klass->vtable)._22_get_color.method);
    pUVar1 = this->_delayedIncreasingImage;
    if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
      uStack_38 = *puVar4;
      uStack_34 = puVar4[1];
      uStack_30 = puVar4[2];
      fStack_2c = opacity;
      (*(pUVar1->klass->vtable)._23_set_color.methodPtr)
                (pUVar1,&uStack_38,(pUVar1->klass->vtable)._23_set_color.method);
      return;
    }
  }
code_r0x000182033ed3:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20333f0


void MoreMountains_Tools_MMProgressBar__Start
               (MoreMountains_Tools_MMProgressBar_o *__this,MethodInfo *method)

{
  if (this->_initialized == false) {
                                            (*(__this->klass->vtable)._12_Initialization.methodPtr)
              (__this,(__this->klass->vtable)._12_Initialization.method);
    return;
  }
  return;
}


// RVA 0x2032d10


void MoreMountains_Tools_MMProgressBar__OnEnable
               (MoreMountains_Tools_MMProgressBar_o *__this,MethodInfo *method)

{
  if (this->_initialized != false) {
                                            (*(__this->klass->vtable)._13_StoreInitialColor.methodPtr)
              (__this,(__this->klass->vtable)._13_StoreInitialColor.method);
    return;
  }
  return;
}


// RVA 0x2032a20


void MoreMountains_Tools_MMProgressBar__Initialization
               (MoreMountains_Tools_MMProgressBar_o *__this,MethodInfo *method)

{
  float fVar1;
  MoreMountains_Tools_MMProgressBar_c *pMVar2;
  code *pcVar3;
  float fVar4;
  bool bVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Vector3_o *pUVar7;
  UnityEngine_UI_Image_o *pUVar8;
  UnityEngine_RectTransform_o *__this_00;
  UnityEngine_Vector2_o UVar9;
  float fStackX_c;
  UnityEngine_Vector3_o UStack_18;
  
  pUVar6 = this->ForegroundBar;
  this->BarTarget = -1.0;
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar6,(UnityEngine_Object_o *)0x0);
  this->_isForegroundBarNotNull = bVar5;
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)this->DelayedBarDecreasing,
                     (UnityEngine_Object_o *)0x0);
  this->_isDelayedBarDecreasingNotNull = bVar5;
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)this->DelayedBarIncreasing,
                     (UnityEngine_Object_o *)0x0);
  this->_isDelayedBarIncreasingNotNull = bVar5;
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)this->PercentageText,
                     (UnityEngine_Object_o *)0x0);
  this->_isPercentageTextNotNull = bVar5;
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)this->PercentageTextMeshPro,
                     (UnityEngine_Object_o *)0x0);
  this->_isPercentageTextMeshProNotNull = bVar5;
  pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this)
  ;
  if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182032c82;
  pUVar7 = UnityEngine_Transform__get_localScale(&UStack_18,pUVar6);
  bVar5 = this->_isForegroundBarNotNull;
  fVar4 = (pUVar7->fields).y;
  fVar1 = (pUVar7->fields).z;
  this->_initialScale.fields.x = (pUVar7->fields).x;
  this->_initialScale.fields.y = fVar4;
  this->_initialScale.fields.z = fVar1;
  if (bVar5 != false) {
    pUVar6 = this->ForegroundBar;
    if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182032c82;
    pUVar8 = (UnityEngine_UI_Image_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)pUVar6,
                        _Method_UnityEngine_Component_GetComponent<Image>__);
    this->_foregroundImage = pUVar8;
    func_0x00018044ee10(&this->_foregroundImage);
    pUVar8 = this->_foregroundImage;
    bVar5 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar8,(UnityEngine_Object_o *)0x0)
    ;
    pUVar8 = this->_foregroundImage;
    this->_isForegroundImageNotNull = bVar5;
    if (pUVar8 == (UnityEngine_UI_Image_o *)0x0) goto code_r0x000182032c82;
    __this_00 = UnityEngine_UI_Graphic__get_rectTransform
                          ((UnityEngine_UI_Graphic_o *)pUVar8);
    if (__this_00 == (UnityEngine_RectTransform_o *)0x0) goto code_r0x000182032c82;
    UVar9 = UnityEngine_RectTransform__get_sizeDelta(__this_00);
    fStackX_c = UVar9.fields.y;
    this->_initialBarSize.fields.y = fStackX_c;
    this->_initialBarSize.fields.x = UVar9.fields.x;
  }
  if (this->_isDelayedBarDecreasingNotNull != false) {
    pUVar6 = this->DelayedBarDecreasing;
    if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182032c82;
    pUVar8 = (UnityEngine_UI_Image_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)pUVar6,
                        _Method_UnityEngine_Component_GetComponent<Image>__);
    this->_delayedDecreasingImage = pUVar8;
    func_0x00018044ee10(&this->_delayedDecreasingImage,pUVar8);
  }
  if (this->_isDelayedBarIncreasingNotNull != false) {
    pUVar6 = this->DelayedBarIncreasing;
    if (pUVar6 == (UnityEngine_Transform_o *)0x0) {
code_r0x000182032c82:
      /*NullRef*/ THROW();
      return;
    }
    pUVar8 = (UnityEngine_UI_Image_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)pUVar6,
                        _Method_UnityEngine_Component_GetComponent<Image>__);
    this->_delayedIncreasingImage = pUVar8;
    func_0x00018044ee10(&this->_delayedIncreasingImage,pUVar8);
  }
  pMVar2 = __this->klass;
  this->_initialized = true;
  (*(pMVar2->vtable)._13_StoreInitialColor.methodPtr)
            (__this,(pMVar2->vtable)._13_StoreInitialColor.method);
  this->_percentLastTimeBarWasUpdated = this->BarProgress;
  if (this->SetInitialFillValueOnStart != false) {
    (*(__this->klass->vtable)._9_SetBar01.methodPtr)
              (__this,this->InitialFillValue,(__this->klass->vtable)._9_SetBar01.method);
  }
  return;
}


// RVA 0x2033410


void MoreMountains_Tools_MMProgressBar__StoreInitialColor
               (MoreMountains_Tools_MMProgressBar_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char cVar5;
  undefined8 *puVar6;
  undefined1 auStack_18 [16];
  
  cVar5 = (*(__this->klass->vtable)._4_get_Bumping.methodPtr)
                    (__this,(__this->klass->vtable)._4_get_Bumping.method);
  if ((cVar5 == '\0') && (this->_isForegroundImageNotNull != false)) {
    pUVar1 = this->_foregroundImage;
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    puVar6 = (undefined8 *)
             (*(pUVar1->klass->vtable)._22_get_color.methodPtr)
                       (auStack_18,pUVar1,(pUVar1->klass->vtable)._22_get_color.method);
    uVar3 = *puVar6;
    uVar4 = puVar6[1];
    this->_initialColor.fields.r = (float)(int)uVar3;
    this->_initialColor.fields.g = (float)(int)((ulonglong)uVar3 >> 0x20);
    this->_initialColor.fields.b = (float)(int)uVar4;
    this->_initialColor.fields.a = (float)(int)((ulonglong)uVar4 >> 0x20);
  }
  return;
}


// RVA 0x2032860


void MoreMountains_Tools_MMProgressBar__DebugUpdateBar
               (MoreMountains_Tools_MMProgressBar_o *__this,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._6_UpdateBar01.methodPtr)
            (__this,this->DebugNewTargetValue,
             (__this->klass->vtable)._6_UpdateBar01.method);
  return;
}


// RVA 0x2032840


void MoreMountains_Tools_MMProgressBar__DebugSetBar
               (MoreMountains_Tools_MMProgressBar_o *__this,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._9_SetBar01.methodPtr)
            (__this,this->DebugNewTargetValue,(__this->klass->vtable)._9_SetBar01.method)
  ;
  return;
}


// RVA 0x2032d30


void MoreMountains_Tools_MMProgressBar__Plus10Percent
               (MoreMountains_Tools_MMProgressBar_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = this->BarTarget + 0.1;
  fVar2 = 0.0;
  if ((0.0 <= fVar1) && (fVar2 = 1.0, fVar1 <= 1.0)) {
    fVar2 = fVar1;
  }
                                          (*(__this->klass->vtable)._6_UpdateBar01.methodPtr)
            (fVar1,fVar2,(__this->klass->vtable)._6_UpdateBar01.method);
  return;
}


// RVA 0x2032c90


void MoreMountains_Tools_MMProgressBar__Minus10Percent
               (MoreMountains_Tools_MMProgressBar_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = this->BarTarget - 0.1;
  fVar2 = 0.0;
  if ((0.0 <= fVar1) && (fVar2 = 1.0, fVar1 <= 1.0)) {
    fVar2 = fVar1;
  }
                                          (*(__this->klass->vtable)._6_UpdateBar01.methodPtr)
            (fVar1,fVar2,(__this->klass->vtable)._6_UpdateBar01.method);
  return;
}


// RVA 0x2032d70


void MoreMountains_Tools_MMProgressBar__Plus20Percent
               (MoreMountains_Tools_MMProgressBar_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = this->BarTarget + 0.2;
  fVar2 = 0.0;
  if ((0.0 <= fVar1) && (fVar2 = 1.0, fVar1 <= 1.0)) {
    fVar2 = fVar1;
  }
                                          (*(__this->klass->vtable)._6_UpdateBar01.methodPtr)
            (fVar1,fVar2,(__this->klass->vtable)._6_UpdateBar01.method);
  return;
}


// RVA 0x2032cd0


void MoreMountains_Tools_MMProgressBar__Minus20Percent
               (MoreMountains_Tools_MMProgressBar_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = this->BarTarget - 0.2;
  fVar2 = 0.0;
  if ((0.0 <= fVar1) && (fVar2 = 1.0, fVar1 <= 1.0)) {
    fVar2 = fVar1;
  }
                                          (*(__this->klass->vtable)._6_UpdateBar01.methodPtr)
            (fVar1,fVar2,(__this->klass->vtable)._6_UpdateBar01.method);
  return;
}


// RVA 0x2033ee0


void MoreMountains_Tools_MMProgressBar__UpdateText
               (MoreMountains_Tools_MMProgressBar_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  TMPro_TMP_Text_o *pTVar2;
  code *pcVar3;
  System_String_o *pSVar4;
  System_String_o *pSVar5;
  System_String_o *str2;
  float __this_00;
  
  pSVar5 = this->TextPrefix;
  pSVar4 = System_Single__ToString
                     (this->BarTarget * this->TextValueMultiplier,
                      this->TextFormat);
  pSVar5 = System_String__Concat(pSVar5,pSVar4);
  this->_updatedText = pSVar5;
  __this_00 = (float)func_0x00018044ee10(&this->_updatedText,pSVar5);
  if (this->DisplayTotal != false) {
    pSVar5 = this->TotalSeparator;
    pSVar4 = this->_updatedText;
    str2 = System_Single__ToString(__this_00,this->TextFormat);
    pSVar5 = System_String__Concat(pSVar4,pSVar5,str2);
    this->_updatedText = pSVar5;
    func_0x00018044ee10(&this->_updatedText,pSVar5);
  }
  pSVar5 = System_String__Concat
                     (this->_updatedText,this->TextSuffix);
  this->_updatedText = pSVar5;
  func_0x00018044ee10(&this->_updatedText,pSVar5);
  if (this->_isPercentageTextNotNull != false) {
    pUVar1 = this->PercentageText;
    if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) goto code_r0x000182034030;
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,this->_updatedText,(pUVar1->klass->vtable)._75_set_text.method);
  }
  if (this->_isPercentageTextMeshProNotNull != false) {
    pTVar2 = this->PercentageTextMeshPro;
    if (pTVar2 == (TMPro_TMP_Text_o *)0x0) {
code_r0x000182034030:
      /*NullRef*/ THROW();
      return;
    }
    (*(pTVar2->klass->vtable)._66_set_text.methodPtr)
              (pTVar2,this->_updatedText,(pTVar2->klass->vtable)._66_set_text.method);
  }
  return;
}


// RVA 0x20337d0


System_Collections_IEnumerator_o *
MoreMountains_Tools_MMProgressBar__UpdateBarsCo
          (MoreMountains_Tools_MMProgressBar_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(MoreMountains_Tools_MMProgressBar_<UpdateBarsCo>d__118_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x2032880


void MoreMountains_Tools_MMProgressBar__DetermineDeltaTime
               (MoreMountains_Tools_MMProgressBar_o *__this,MethodInfo *method)

{
  float fVar1;
  
  if (this->TimeScale == 1) {
    fVar1 = UnityEngine_Time__get_deltaTime();
  }
  else {
    fVar1 = UnityEngine_Time__get_unscaledDeltaTime();
  }
  this->_deltaTime = fVar1;
  if (this->TimeScale == 1) {
    fVar1 = UnityEngine_Time__get_time();
    this->_time = fVar1;
    return;
  }
  fVar1 = UnityEngine_Time__get_unscaledTime();
  this->_time = fVar1;
  return;
}


// RVA 0x20328e0


void MoreMountains_Tools_MMProgressBar__DetermineDirection
               (MoreMountains_Tools_MMProgressBar_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  int32_t iVar3;
  
  fVar2 = this->_newPercent;
  pfVar1 = &this->_percentLastTimeBarWasUpdated;
  iVar3 = -1;
  if (*pfVar1 <= fVar2 && fVar2 != *pfVar1) {
    iVar3 = 1;
  }
  this->_direction = iVar3;
  return;
}


// RVA 0x2033840


void MoreMountains_Tools_MMProgressBar__UpdateBars
               (MoreMountains_Tools_MMProgressBar_o *__this,MethodInfo *method)

{
  float *pfVar1;
  byte bVar2;
  UnityEngine_Transform_o *x;
  bool bVar3;
  UnityEngine_Events_UnityEvent_o *__this_00;
  ulonglong uVar4;
  MoreMountains_Tools_MMProgressBar_c *pMVar5;
  float fVar6;
  float afStackX_8 [2];
  float afStackX_18 [4];
  float fVar7;
  undefined8 in_stack_ffffffffffffffb0;
  uint uVar9;
  undefined4 uVar10;
  MethodInfo *pMVar8;
  
  uVar9 = (uint)((ulonglong)in_stack_ffffffffffffffb0 >> 0x20);
  uVar4 = (ulonglong)this->LerpForegroundBar;
  pMVar5 = __this->klass;
  afStackX_18[0] = 0.0;
  afStackX_8[0] = 0.0;
  if (this->_direction < 0) {
    fVar6 = (float)(*(pMVar5->vtable)._25_ComputeNewFill.methodPtr)
                             (__this,uVar4,this->LerpForegroundBarSpeedDecreasing,
                              this->LerpForegroundBarDurationDecreasing,
                              this->LerpForegroundBarCurveDecreasing,
                              (ulonglong)uVar9 << 0x20,
                              this->_percentLastTimeBarWasUpdated,afStackX_18,
                              (pMVar5->vtable)._25_ComputeNewFill.method);
    (*(__this->klass->vtable)._26_SetBarInternal.methodPtr)
              (__this,fVar6,this->ForegroundBar,this->_foregroundImage,
               this->_initialBarSize.fields,
               (__this->klass->vtable)._26_SetBarInternal.method);
    pMVar8 = (__this->klass->vtable)._26_SetBarInternal.method;
    (*(__this->klass->vtable)._26_SetBarInternal.methodPtr)
              (__this,fVar6,this->DelayedBarIncreasing,
               this->_delayedIncreasingImage,this->_initialBarSize.fields,
               pMVar8);
    fVar7 = this->_time - this->_lastUpdateTimestamp;
    this->BarProgress = fVar6;
    this->DelayedBarIncreasingProgress = fVar6;
    this->CurrentState = 1;
    pfVar1 = &this->DecreasingDelay;
    if (fVar7 < *pfVar1 || fVar7 == *pfVar1) goto code_r0x000182033c5d;
    fVar6 = (float)(*(__this->klass->vtable)._25_ComputeNewFill.methodPtr)
                             (__this,(ulonglong)this->LerpDecreasingDelayedBar,
                              this->LerpDecreasingDelayedBarSpeed,
                              this->LerpDecreasingDelayedBarDuration,
                              this->LerpDecreasingDelayedBarCurve,
                              CONCAT44((int)((ulonglong)pMVar8 >> 0x20),
                                       this->DecreasingDelay),
                              this->_delayedBarDecreasingProgress,afStackX_8,
                              (__this->klass->vtable)._25_ComputeNewFill.method);
    (*(__this->klass->vtable)._26_SetBarInternal.methodPtr)
              (__this,fVar6,this->DelayedBarDecreasing,
               this->_delayedDecreasingImage,this->_initialBarSize.fields,
               (__this->klass->vtable)._26_SetBarInternal.method);
  }
  else {
    fVar6 = (float)(*(pMVar5->vtable)._25_ComputeNewFill.methodPtr)
                             (__this,uVar4,this->LerpForegroundBarSpeedIncreasing,
                              this->LerpForegroundBarDurationIncreasing,
                              this->LerpForegroundBarCurveIncreasing,
                              (ulonglong)uVar9 << 0x20,
                              this->_delayedBarIncreasingProgress);
    pMVar8 = (__this->klass->vtable)._26_SetBarInternal.method;
    (*(__this->klass->vtable)._26_SetBarInternal.methodPtr)
              (__this,fVar6,this->DelayedBarIncreasing,
               this->_delayedIncreasingImage,this->_initialBarSize.fields,
               pMVar8);
    uVar10 = (undefined4)((ulonglong)pMVar8 >> 0x20);
    x = this->DelayedBarIncreasing;
    this->DelayedBarIncreasingProgress = fVar6;
    this->CurrentState = 2;
    bVar3 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      pMVar5 = __this->klass;
      fVar6 = this->_percentLastTimeBarWasUpdated;
      bVar2 = this->LerpForegroundBar;
      pMVar8 = (pMVar5->vtable)._25_ComputeNewFill.method;
      fVar7 = 0.0;
    }
    else {
      fVar6 = this->_time - this->_lastUpdateTimestamp;
      pfVar1 = &this->IncreasingDelay;
      if (fVar6 < *pfVar1 || fVar6 == *pfVar1) goto code_r0x000182033c5d;
      pMVar5 = __this->klass;
      fVar6 = this->_delayedBarDecreasingProgress;
      fVar7 = this->IncreasingDelay;
      bVar2 = this->LerpIncreasingDelayedBar;
      pMVar8 = (pMVar5->vtable)._25_ComputeNewFill.method;
    }
    fVar6 = (float)(*(pMVar5->vtable)._25_ComputeNewFill.methodPtr)
                             (__this,(ulonglong)bVar2,
                              this->LerpForegroundBarSpeedIncreasing,
                              this->LerpForegroundBarDurationIncreasing,
                              this->LerpForegroundBarCurveIncreasing,
                              CONCAT44(uVar10,fVar7),fVar6,afStackX_8,pMVar8);
    (*(__this->klass->vtable)._26_SetBarInternal.methodPtr)
              (__this,fVar6,this->DelayedBarDecreasing,
               this->_delayedDecreasingImage,this->_initialBarSize.fields,
               (__this->klass->vtable)._26_SetBarInternal.method);
    (*(__this->klass->vtable)._26_SetBarInternal.methodPtr)
              (__this,fVar6,this->ForegroundBar,this->_foregroundImage,
               this->_initialBarSize.fields,
               (__this->klass->vtable)._26_SetBarInternal.method);
    this->BarProgress = fVar6;
  }
  this->DelayedBarDecreasingProgress = fVar6;
  this->CurrentState = 3;
code_r0x000182033c5d:
  if ((1.0 <= afStackX_18[0]) && (1.0 <= afStackX_8[0])) {
    this->_coroutineShouldRun = false;
    if (this->_direction < 1) {
      __this_00 = this->OnBarMovementDecreasingStop;
    }
    else {
      __this_00 = this->OnBarMovementIncreasingStop;
    }
    if (__this_00 != (UnityEngine_Events_UnityEvent_o *)0x0) {
      UnityEngine_Events_UnityEvent__Invoke(__this_00);
    }
  }
  return;
}


// RVA 0x2032700


float MoreMountains_Tools_MMProgressBar__ComputeNewFill
                (MoreMountains_Tools_MMProgressBar_o *__this,bool lerpBar,float barSpeed,
                float barDuration,UnityEngine_AnimationCurve_o *barCurve,float delay,
                float lastPercent,float *t,MethodInfo *method)

{
  code *pcVar1;
  float fVar2;
  float fVar3;
  
  *t = 0.0;
  if (lerpBar) {
    if (barSpeed == 0.0) {
      barSpeed = 1.0;
    }
    if (this->BarFillMode != 1) {
      barDuration = ABS(this->_newPercent - lastPercent) / barSpeed;
    }
    fVar2 = MoreMountains_Tools_MMMaths__Remap
                      ((this->_time - this->_lastUpdateTimestamp) - delay,0.0,
                       barDuration,0.0,1.0);
    if (fVar2 < 0.0) {
      fVar2 = 0.0;
    }
    else if (1.0 < fVar2) {
      *t = 1.0;
      fVar2 = this->_newPercent;
      goto code_r0x000182032809;
    }
    *t = fVar2;
    if (fVar2 < 1.0) {
      if (barCurve == (UnityEngine_AnimationCurve_o *)0x0) {
        FUN_18044fdc0();
        pcVar1 = (code *)swi(3);
        fVar2 = (float)(*pcVar1)();
        return fVar2;
      }
      fVar2 = UnityEngine_AnimationCurve__Evaluate(barCurve,fVar2);
      fVar2 = (this->_newPercent - lastPercent) * fVar2 + lastPercent;
    }
    else {
      fVar2 = this->_newPercent;
    }
  }
  else {
    fVar2 = this->_newPercent;
  }
code_r0x000182032809:
  if (fVar2 < 0.0) {
    fVar3 = 0.0;
  }
  else {
    fVar3 = 1.0;
    if (fVar2 <= 1.0) {
      fVar3 = fVar2;
    }
  }
  return fVar3;
}


// RVA 0x2032f20


void MoreMountains_Tools_MMProgressBar__SetBarInternal
               (MoreMountains_Tools_MMProgressBar_o *__this,float newAmount,
               UnityEngine_Transform_o *bar,UnityEngine_UI_Image_o *image,
               UnityEngine_Vector2_o initialSize,MethodInfo *method)

{
  int iVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_RectTransform_o *pUVar5;
  int32_t axis;
  float fVar6;
  UnityEngine_Vector3_Fields aUStack_28 [2];
  
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)bar,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    return;
  }
  iVar1 = this->FillMode;
  if (iVar1 == 0) {
    pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
    aUStack_28[0].z = (pUVar2->oneVector).fields.z;
    fVar6 = (pUVar2->oneVector).fields.y;
    iVar1 = this->BarDirection;
    this->_targetLocalScale.fields.x = (pUVar2->oneVector).fields.x;
    this->_targetLocalScale.fields.y = fVar6;
    this->_targetLocalScale.fields.z = aUStack_28[0].z;
    if (iVar1 == 0) {
      this->_targetLocalScale.fields.x = newAmount;
    }
    else if (iVar1 == 1) {
      this->_targetLocalScale.fields.x = 1.0 - newAmount;
    }
    else if (iVar1 == 2) {
      this->_targetLocalScale.fields.y = 1.0 - newAmount;
    }
    else if (iVar1 == 3) {
      this->_targetLocalScale.fields.y = newAmount;
    }
    if (bar != (UnityEngine_Transform_o *)0x0) {
      aUStack_28[0].x = this->_targetLocalScale.fields.x;
      aUStack_28[0].y = this->_targetLocalScale.fields.y;
      UnityEngine_Transform__set_localScale
                (bar,(UnityEngine_Vector3_o *)aUStack_28);
      return;
    }
    goto code_r0x000182033382;
  }
  if (iVar1 == 1) {
    bVar4 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)image,(UnityEngine_Object_o *)0x0);
    if (bVar4) {
      return;
    }
    if (image != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_UI_Image__set_fillAmount(image,newAmount);
      return;
    }
    goto code_r0x000182033382;
  }
  if (iVar1 == 2) {
    bVar4 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)image,(UnityEngine_Object_o *)0x0);
    if (bVar4) {
      return;
    }
    fVar6 = MoreMountains_Tools_MMMaths__Remap
                      (newAmount,0.0,1.0,0.0,initialSize.fields.x);
    if ((image == (UnityEngine_UI_Image_o *)0x0) ||
       (pUVar5 = UnityEngine_UI_Graphic__get_rectTransform
                           ((UnityEngine_UI_Graphic_o *)image),
       pUVar5 == (UnityEngine_RectTransform_o *)0x0)) goto code_r0x000182033382;
    axis = 0;
code_r0x0001820331e1:
    UnityEngine_RectTransform__SetSizeWithCurrentAnchors(pUVar5,axis,fVar6);
    return;
  }
  if (iVar1 == 3) {
    bVar4 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)image,(UnityEngine_Object_o *)0x0);
    if (bVar4) {
      return;
    }
    fVar6 = MoreMountains_Tools_MMMaths__Remap
                      (newAmount,0.0,1.0,0.0,initialSize.fields.y);
    if ((image == (UnityEngine_UI_Image_o *)0x0) ||
       (pUVar5 = UnityEngine_UI_Graphic__get_rectTransform
                           ((UnityEngine_UI_Graphic_o *)image),
       pUVar5 == (UnityEngine_RectTransform_o *)0x0)) goto code_r0x000182033382;
    axis = 1;
    goto code_r0x0001820331e1;
  }
  if (iVar1 != 4) {
    return;
  }
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)image,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    return;
  }
  iVar1 = this->BarDirection;
  if (iVar1 == 0) {
    this->_anchorVector.fields = (UnityEngine_Vector2_Fields)0x0;
    if ((image == (UnityEngine_UI_Image_o *)0x0) ||
       (pUVar5 = UnityEngine_UI_Graphic__get_rectTransform
                           ((UnityEngine_UI_Graphic_o *)image),
       pUVar5 == (UnityEngine_RectTransform_o *)0x0)) goto code_r0x000182033382;
    UnityEngine_RectTransform__set_anchorMin
              (pUVar5,(UnityEngine_Vector2_o)this->_anchorVector.fields,(MethodInfo *)0x0
              );
    this->_anchorVector.fields.x = newAmount;
code_r0x0001820330b6:
    this->_anchorVector.fields.y = 1.0;
  }
  else {
    if (iVar1 == 1) {
      this->_anchorVector.fields.x = newAmount;
      this->_anchorVector.fields.y = 0.0;
code_r0x00018203306d:
      if ((image == (UnityEngine_UI_Image_o *)0x0) ||
         (pUVar5 = UnityEngine_UI_Graphic__get_rectTransform
                             ((UnityEngine_UI_Graphic_o *)image),
         pUVar5 == (UnityEngine_RectTransform_o *)0x0)) goto code_r0x000182033382;
      UnityEngine_RectTransform__set_anchorMin
                (pUVar5,(UnityEngine_Vector2_o)this->_anchorVector.fields);
      this->_anchorVector.fields.x = 1.0;
      goto code_r0x0001820330b6;
    }
    if (iVar1 == 2) {
      this->_anchorVector.fields.y = newAmount;
      this->_anchorVector.fields.x = 0.0;
      goto code_r0x00018203306d;
    }
    if (iVar1 != 3) {
      return;
    }
    this->_anchorVector.fields = (UnityEngine_Vector2_Fields)0x0;
    if ((image == (UnityEngine_UI_Image_o *)0x0) ||
       (pUVar5 = UnityEngine_UI_Graphic__get_rectTransform
                           ((UnityEngine_UI_Graphic_o *)image),
       pUVar5 == (UnityEngine_RectTransform_o *)0x0)) goto code_r0x000182033382;
    UnityEngine_RectTransform__set_anchorMin
              (pUVar5,(UnityEngine_Vector2_o)this->_anchorVector.fields,(MethodInfo *)0x0
              );
    this->_anchorVector.fields.y = newAmount;
    this->_anchorVector.fields.x = 1.0;
  }
  pUVar5 = UnityEngine_UI_Graphic__get_rectTransform
                     ((UnityEngine_UI_Graphic_o *)image);
  if (pUVar5 != (UnityEngine_RectTransform_o *)0x0) {
    UnityEngine_RectTransform__set_anchorMax
              (pUVar5,(UnityEngine_Vector2_o)this->_anchorVector.fields,(MethodInfo *)0x0
              );
    return;
  }
code_r0x000182033382:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20325b0


void MoreMountains_Tools_MMProgressBar__Bump
               (MoreMountains_Tools_MMProgressBar_o *__this,MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *__this_00;
  UnityEngine_Events_UnityEvent_o *__this_01;
  UnityEngine_Events_UnityEvent_float__o *__this_02;
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *__this_03;
  System_Collections_IEnumerator_o *routine;
  float arg0;
  
  __this_00 = this->BumpIntensityMultiplier;
  if (__this_00 != (UnityEngine_AnimationCurve_o *)0x0) {
    arg0 = UnityEngine_AnimationCurve__Evaluate
                     (__this_00,
                      this->_newPercent - this->_percentLastTimeBarWasUpdated);
    if (this->_initialized != false) {
      (*(__this->klass->vtable)._23_DetermineDirection.methodPtr)(__this);
      bVar2 = false;
      if (this->BumpOnIncrease != false) {
        bVar2 = 0 < this->_direction;
      }
      if ((this->BumpOnDecrease != false) && (this->_direction < 0)) {
        bVar2 = true;
      }
      if ((this->BumpScaleOnChange != false) || (bVar2)) {
        __this_03 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this);
        if (__this_03 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820326f0;
        bVar2 = UnityEngine_GameObject__get_activeInHierarchy(__this_03);
        if (bVar2) {
          routine = (System_Collections_IEnumerator_o *)
                    (*(__this->klass->vtable)._28_BumpCoroutine.methodPtr)(__this,arg0);
          UnityEngine_MonoBehaviour__StartCoroutine
                    ((UnityEngine_MonoBehaviour_o *)__this,routine);
        }
        __this_01 = this->OnBump;
        if (__this_01 != (UnityEngine_Events_UnityEvent_o *)0x0) {
          UnityEngine_Events_UnityEvent__Invoke(__this_01);
        }
        __this_02 = this->OnBumpIntensity;
        if (__this_02 != (UnityEngine_Events_UnityEvent_float__o *)0x0) {
          if (this->ApplyBumpIntensityMultiplier == false) {
            arg0 = 1.0;
          }
          UnityEngine_Events_UnityEvent<float>__Invoke
                    (__this_02,arg0,_Method_UnityEngine_Events_UnityEvent<float>_Invoke__);
        }
      }
    }
    return;
  }
code_r0x0001820326f0:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2032530


System_Collections_IEnumerator_o *
MoreMountains_Tools_MMProgressBar__BumpCoroutine
          (MoreMountains_Tools_MMProgressBar_o *__this,float intensityMultiplier,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(MoreMountains_Tools_MMProgressBar_<BumpCoroutine>d__125_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,method);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  *(float *)&__this_00[2].monitor = intensityMultiplier;
  return __this_00;
}


// RVA 0x2032990


void MoreMountains_Tools_MMProgressBar__HideBar
               (MoreMountains_Tools_MMProgressBar_o *__this,float delay,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *pUVar4;
  System_Collections_IEnumerator_o *routine;
  
  if (delay <= 0.0) {
    pUVar4 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_184bf30c0 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                      0,0);
        DAT_184bf30c0 = '\x01';
      }
      if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
        lVar1 = (pUVar4->fields).super.m_CachedPtr;
        if (lVar1 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)pUVar4);
        }
        if (_DAT_184bf3140 == (code *)0x0) {
          _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
        }
                                                (*_DAT_184bf3140)(lVar1,0);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  else {
    pUVar4 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
      bVar3 = UnityEngine_GameObject__get_activeInHierarchy(pUVar4);
      if (bVar3) {
        routine = (System_Collections_IEnumerator_o *)
                  (*(__this->klass->vtable)._31_HideBarCo.methodPtr)(__this,delay);
        UnityEngine_MonoBehaviour__StartCoroutine
                  ((UnityEngine_MonoBehaviour_o *)__this,routine);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2032910


System_Collections_IEnumerator_o *
MoreMountains_Tools_MMProgressBar__HideBarCo
          (MoreMountains_Tools_MMProgressBar_o *__this,float delay,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(MoreMountains_Tools_MMProgressBar_<HideBarCo>d__128_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,method);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].monitor = __this;
  func_0x00018044ee10(&__this_00[2].monitor,__this);
  *(float *)&__this_00[2].klass = delay;
  return __this_00;
}


// RVA 0x2034040


void MoreMountains_Tools_MMProgressBar___ctor
               (MoreMountains_Tools_MMProgressBar_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  code *pcVar3;
  float fVar4;
  UnityEngine_AnimationCurve_o *pUVar5;
  UnityEngine_Keyframe_array *pUVar6;
  float fStack_158;
  float fStack_154;
  UnityEngine_Keyframe_Fields UStack_138;
  UnityEngine_Keyframe_Fields UStack_118;
  UnityEngine_Keyframe_Fields UStack_f8;
  UnityEngine_Keyframe_Fields UStack_d8;
  UnityEngine_Keyframe_Fields UStack_b8;
  UnityEngine_Keyframe_Fields UStack_98;
  UnityEngine_Keyframe_Fields UStack_78;
  UnityEngine_Keyframe_Fields aUStack_58 [2];
  
  this->MaximumBarFillValue = 1.0;
  this->LerpForegroundBar = true;
  this->LerpForegroundBarSpeedDecreasing = 15.0;
  this->LerpForegroundBarSpeedIncreasing = 15.0;
  this->LerpForegroundBarDurationDecreasing = 0.2;
  this->LerpForegroundBarDurationIncreasing = 0.2;
  pUVar5 = UnityEngine_AnimationCurve__EaseInOut(0.0,0.0,1.0,1.0);
  this->LerpForegroundBarCurveDecreasing = pUVar5;
  func_0x00018044ee10(&this->LerpForegroundBarCurveDecreasing,pUVar5);
  pUVar5 = UnityEngine_AnimationCurve__EaseInOut(0.0,0.0,1.0,1.0);
  this->LerpForegroundBarCurveIncreasing = pUVar5;
  func_0x00018044ee10(&this->LerpForegroundBarCurveIncreasing,pUVar5);
  this->DecreasingDelay = 1.0;
  this->LerpDecreasingDelayedBar = true;
  this->LerpDecreasingDelayedBarSpeed = 15.0;
  this->LerpDecreasingDelayedBarDuration = 0.2;
  pUVar5 = UnityEngine_AnimationCurve__EaseInOut(0.0,0.0,1.0,1.0);
  this->LerpDecreasingDelayedBarCurve = pUVar5;
  func_0x00018044ee10(&this->LerpDecreasingDelayedBarCurve,pUVar5);
  this->IncreasingDelay = 1.0;
  this->LerpIncreasingDelayedBar = true;
  this->LerpIncreasingDelayedBarSpeed = 15.0;
  this->LerpIncreasingDelayedBarDuration = 0.2;
  pUVar5 = UnityEngine_AnimationCurve__EaseInOut(0.0,0.0,1.0,1.0);
  this->LerpIncreasingDelayedBarCurve = pUVar5;
  func_0x00018044ee10(&this->LerpIncreasingDelayedBarCurve,pUVar5);
  this->BumpScaleOnChange = true;
  this->BumpDuration = 0.2;
  this->ChangeColorWhenBumping = true;
  this->StoreBarColorOnPlay = true;
  this->BumpColor.fields.r = 1.0;
  this->BumpColor.fields.g = 1.0;
  this->BumpColor.fields.b = 1.0;
  this->BumpColor.fields.a = 1.0;
  pUVar6 = (UnityEngine_Keyframe_array *)func_0x00018044ee90(UnityEngine_Keyframe___TypeInfo,3);
  UStack_138.m_Time = 0.0;
  UStack_138.m_Value = 0.0;
  UStack_138.m_InTangent = 0.0;
  UStack_138.m_OutTangent = 0.0;
  UStack_138.m_WeightedMode = 0;
  UStack_138.m_InWeight = 0.0;
  UStack_138.m_OutWeight = 0.0;
  UnityEngine_Keyframe___ctor((UnityEngine_Keyframe_o *)&UStack_138,1.0,1.0);
  if (pUVar6 != (UnityEngine_Keyframe_array *)0x0) {
    if ((int)pUVar6->max_length != 0) {
      pUVar6->m_Items[0].fields.m_Time = UStack_138.m_Time;
      pUVar6->m_Items[0].fields.m_Value = UStack_138.m_Value;
      pUVar6->m_Items[0].fields.m_InTangent = UStack_138.m_InTangent;
      pUVar6->m_Items[0].fields.m_OutTangent = UStack_138.m_OutTangent;
      pUVar6->m_Items[0].fields.m_OutTangent = UStack_138.m_OutTangent;
      pUVar6->m_Items[0].fields.m_WeightedMode = UStack_138.m_WeightedMode;
      pUVar6->m_Items[0].fields.m_InWeight = UStack_138.m_InWeight;
      pUVar6->m_Items[0].fields.m_OutWeight = UStack_138.m_OutWeight;
      UStack_118.m_Time = 0.0;
      UStack_118.m_Value = 0.0;
      UStack_118.m_InTangent = 0.0;
      UStack_118.m_OutTangent = 0.0;
      UStack_118.m_WeightedMode = 0;
      UStack_118.m_InWeight = 0.0;
      UStack_118.m_OutWeight = 0.0;
      UnityEngine_Keyframe___ctor((UnityEngine_Keyframe_o *)&UStack_118,0.3,1.05);
      if (1 < (uint)pUVar6->max_length) {
        pUVar6->m_Items[1].fields.m_Time = UStack_118.m_Time;
        pUVar6->m_Items[1].fields.m_Value = UStack_118.m_Value;
        pUVar6->m_Items[1].fields.m_InTangent = UStack_118.m_InTangent;
        pUVar6->m_Items[1].fields.m_OutTangent = UStack_118.m_OutTangent;
        pUVar6->m_Items[1].fields.m_OutTangent = UStack_118.m_OutTangent;
        pUVar6->m_Items[1].fields.m_WeightedMode = UStack_118.m_WeightedMode;
        pUVar6->m_Items[1].fields.m_InWeight = UStack_118.m_InWeight;
        pUVar6->m_Items[1].fields.m_OutWeight = UStack_118.m_OutWeight;
        UStack_f8.m_Time = 0.0;
        UStack_f8.m_Value = 0.0;
        UStack_f8.m_InTangent = 0.0;
        UStack_f8.m_OutTangent = 0.0;
        UStack_f8.m_WeightedMode = 0;
        UStack_f8.m_InWeight = 0.0;
        UStack_f8.m_OutWeight = 0.0;
        UnityEngine_Keyframe___ctor((UnityEngine_Keyframe_o *)&UStack_f8,1.0,1.0);
        if (2 < (uint)pUVar6->max_length) {
          fStack_158 = UStack_f8.m_Time;
          fStack_154 = UStack_f8.m_Value;
          pUVar6->m_Items[2].fields.m_Time = fStack_158;
          pUVar6->m_Items[2].fields.m_Value = fStack_154;
          pUVar6->m_Items[2].fields.m_InTangent = UStack_f8.m_InTangent;
          pUVar6->m_Items[2].fields.m_OutTangent = UStack_f8.m_OutTangent;
          pUVar6->m_Items[2].fields.m_OutTangent = UStack_f8.m_OutTangent;
          pUVar6->m_Items[2].fields.m_WeightedMode = UStack_f8.m_WeightedMode;
          pUVar6->m_Items[2].fields.m_InWeight = UStack_f8.m_InWeight;
          pUVar6->m_Items[2].fields.m_OutWeight = UStack_f8.m_OutWeight;
          pUVar5 = (UnityEngine_AnimationCurve_o *)
                   func_0x00018044fd60(UnityEngine_AnimationCurve_TypeInfo);
          UnityEngine_AnimationCurve___ctor(pUVar5,pUVar6);
          this->BumpScaleAnimationCurve = pUVar5;
          func_0x00018044ee10(&this->BumpScaleAnimationCurve,pUVar5);
          pUVar6 = (UnityEngine_Keyframe_array *)
                   func_0x00018044ee90(UnityEngine_Keyframe___TypeInfo,3);
          UStack_d8.m_Time = 0.0;
          UStack_d8.m_Value = 0.0;
          UStack_d8.m_InTangent = 0.0;
          UStack_d8.m_OutTangent = 0.0;
          UStack_d8.m_WeightedMode = 0;
          UStack_d8.m_InWeight = 0.0;
          UStack_d8.m_OutWeight = 0.0;
          UnityEngine_Keyframe___ctor
                    ((UnityEngine_Keyframe_o *)&UStack_d8,0.0,0.0);
          if (pUVar6 == (UnityEngine_Keyframe_array *)0x0) goto LAB_1820345ea;
          if ((int)pUVar6->max_length != 0) {
            pUVar6->m_Items[0].fields.m_Time = UStack_d8.m_Time;
            pUVar6->m_Items[0].fields.m_Value = UStack_d8.m_Value;
            pUVar6->m_Items[0].fields.m_InTangent = UStack_d8.m_InTangent;
            pUVar6->m_Items[0].fields.m_OutTangent = UStack_d8.m_OutTangent;
            pUVar6->m_Items[0].fields.m_OutTangent = UStack_d8.m_OutTangent;
            pUVar6->m_Items[0].fields.m_WeightedMode = UStack_d8.m_WeightedMode;
            pUVar6->m_Items[0].fields.m_InWeight = UStack_d8.m_InWeight;
            pUVar6->m_Items[0].fields.m_OutWeight = UStack_d8.m_OutWeight;
            UStack_b8.m_Time = 0.0;
            UStack_b8.m_Value = 0.0;
            UStack_b8.m_InTangent = 0.0;
            UStack_b8.m_OutTangent = 0.0;
            UStack_b8.m_WeightedMode = 0;
            UStack_b8.m_InWeight = 0.0;
            UStack_b8.m_OutWeight = 0.0;
            UnityEngine_Keyframe___ctor
                      ((UnityEngine_Keyframe_o *)&UStack_b8,0.3,1.0);
            if (1 < (uint)pUVar6->max_length) {
              pUVar6->m_Items[1].fields.m_Time = UStack_b8.m_Time;
              pUVar6->m_Items[1].fields.m_Value = UStack_b8.m_Value;
              pUVar6->m_Items[1].fields.m_InTangent = UStack_b8.m_InTangent;
              pUVar6->m_Items[1].fields.m_OutTangent = UStack_b8.m_OutTangent;
              pUVar6->m_Items[1].fields.m_OutTangent = UStack_b8.m_OutTangent;
              pUVar6->m_Items[1].fields.m_WeightedMode = UStack_b8.m_WeightedMode;
              pUVar6->m_Items[1].fields.m_InWeight = UStack_b8.m_InWeight;
              pUVar6->m_Items[1].fields.m_OutWeight = UStack_b8.m_OutWeight;
              UStack_98.m_Time = 0.0;
              UStack_98.m_Value = 0.0;
              UStack_98.m_InTangent = 0.0;
              UStack_98.m_OutTangent = 0.0;
              UStack_98.m_WeightedMode = 0;
              UStack_98.m_InWeight = 0.0;
              UStack_98.m_OutWeight = 0.0;
              UnityEngine_Keyframe___ctor
                        ((UnityEngine_Keyframe_o *)&UStack_98,1.0,0.0);
              if (2 < (uint)pUVar6->max_length) {
                fStack_158 = UStack_98.m_Time;
                fStack_154 = UStack_98.m_Value;
                pUVar6->m_Items[2].fields.m_Time = fStack_158;
                pUVar6->m_Items[2].fields.m_Value = fStack_154;
                pUVar6->m_Items[2].fields.m_InTangent = UStack_98.m_InTangent;
                pUVar6->m_Items[2].fields.m_OutTangent = UStack_98.m_OutTangent;
                pUVar6->m_Items[2].fields.m_OutTangent = UStack_98.m_OutTangent;
                pUVar6->m_Items[2].fields.m_WeightedMode = UStack_98.m_WeightedMode;
                pUVar6->m_Items[2].fields.m_InWeight = UStack_98.m_InWeight;
                pUVar6->m_Items[2].fields.m_OutWeight = UStack_98.m_OutWeight;
                pUVar5 = (UnityEngine_AnimationCurve_o *)
                         func_0x00018044fd60(UnityEngine_AnimationCurve_TypeInfo);
                UnityEngine_AnimationCurve___ctor(pUVar5,pUVar6);
                this->BumpColorAnimationCurve = pUVar5;
                func_0x00018044ee10(&this->BumpColorAnimationCurve,pUVar5);
                pUVar6 = (UnityEngine_Keyframe_array *)
                         func_0x00018044ee90(UnityEngine_Keyframe___TypeInfo,2);
                UStack_78.m_Time = 0.0;
                UStack_78.m_Value = 0.0;
                UStack_78.m_InTangent = 0.0;
                UStack_78.m_OutTangent = 0.0;
                UStack_78.m_WeightedMode = 0;
                UStack_78.m_InWeight = 0.0;
                UStack_78.m_OutWeight = 0.0;
                UnityEngine_Keyframe___ctor
                          ((UnityEngine_Keyframe_o *)&UStack_78,-1.0,1.0);
                if (pUVar6 == (UnityEngine_Keyframe_array *)0x0) goto LAB_1820345ea;
                if ((int)pUVar6->max_length != 0) {
                  pUVar6->m_Items[0].fields.m_Time = UStack_78.m_Time;
                  pUVar6->m_Items[0].fields.m_Value = UStack_78.m_Value;
                  pUVar6->m_Items[0].fields.m_InTangent = UStack_78.m_InTangent;
                  pUVar6->m_Items[0].fields.m_OutTangent = UStack_78.m_OutTangent;
                  pUVar6->m_Items[0].fields.m_OutTangent = UStack_78.m_OutTangent;
                  pUVar6->m_Items[0].fields.m_WeightedMode = UStack_78.m_WeightedMode;
                  pUVar6->m_Items[0].fields.m_InWeight = UStack_78.m_InWeight;
                  pUVar6->m_Items[0].fields.m_OutWeight = UStack_78.m_OutWeight;
                  aUStack_58[0].m_Time = 0.0;
                  aUStack_58[0].m_Value = 0.0;
                  aUStack_58[0].m_InTangent = 0.0;
                  aUStack_58[0].m_OutTangent = 0.0;
                  aUStack_58[0].m_WeightedMode = 0;
                  aUStack_58[0].m_InWeight = 0.0;
                  aUStack_58[0].m_OutWeight = 0.0;
                  UnityEngine_Keyframe___ctor
                            ((UnityEngine_Keyframe_o *)aUStack_58,1.0,1.0);
                  if (1 < (uint)pUVar6->max_length) {
                    fStack_158 = (float)aUStack_58[0]._0_8_;
                    fStack_154 = SUB84(aUStack_58[0]._0_8_,4);
                    pUVar6->m_Items[1].fields.m_Time = fStack_158;
                    pUVar6->m_Items[1].fields.m_Value = fStack_154;
                    pUVar6->m_Items[1].fields.m_InTangent = aUStack_58[0].m_InTangent;
                    pUVar6->m_Items[1].fields.m_OutTangent = aUStack_58[0].m_OutTangent;
                    pUVar6->m_Items[1].fields.m_OutTangent = aUStack_58[0].m_OutTangent;
                    pUVar6->m_Items[1].fields.m_WeightedMode = aUStack_58[0].m_WeightedMode;
                    pUVar6->m_Items[1].fields.m_InWeight = aUStack_58[0].m_InWeight;
                    pUVar6->m_Items[1].fields.m_OutWeight = aUStack_58[0].m_OutWeight;
                    pUVar5 = (UnityEngine_AnimationCurve_o *)
                             func_0x00018044fd60(UnityEngine_AnimationCurve_TypeInfo);
                    UnityEngine_AnimationCurve___ctor(pUVar5,pUVar6);
                    this->BumpIntensityMultiplier = pUVar5;
                    func_0x00018044ee10(&this->BumpIntensityMultiplier,pUVar5);
                    this->TextValueMultiplier = 1.0;
                    this->TextFormat = _Str__000_;
                    func_0x00018044ee10(&this->TextFormat,_Str__000_);
                    this->TotalSeparator = _Str____;
                    func_0x00018044ee10(&this->TotalSeparator);
                    pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
                    fVar4 = (pUVar2->oneVector).fields.y;
                    fVar1 = (pUVar2->oneVector).fields.z;
                    this->_targetLocalScale.fields.x = (pUVar2->oneVector).fields.x;
                    this->_targetLocalScale.fields.y = fVar4;
                    this->_targetLocalScale.fields.z = fVar1;
                    ExampleSceneManagerController___ctor
                              ((Unity_Services_Core_Components_ServicesBehaviour_o *)__this);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
    /*IndexOutOfRange*/ THROW();
    return;
  }
LAB_1820345ea:
  /*NullRef*/ THROW();
  return;
}


