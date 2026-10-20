// RVA 0x717260


void World_Characters_ResizeToCharacterSize__Start
               (World_Characters_ResizeToCharacterSize_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_o *source;
  code *pcVar1;
  Il2CppObject *pIVar2;
  UnityEngine_RectTransform_o *pUVar3;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_Vector2_o UVar5;
  longlong lVar6;
  System_Action_o *listener;
  float fStackX_c;
  UnityEngine_Vector3_o UStack_18;
  
  pIVar2 = UnityEngine_Component__GetComponentInParent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponentInParent<IStatCharacter>__);
  this->_statCharacter = (World_Characters_IStatCharacter_o *)pIVar2;
  func_0x00018044ee10(&this->_statCharacter,pIVar2);
  pUVar3 = (UnityEngine_RectTransform_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<RectTransform>__);
  this->_rectTransform = pUVar3;
  func_0x00018044ee10(&this->_rectTransform,pUVar3);
  pUVar3 = this->_rectTransform;
  if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
    pUVar4 = UnityEngine_Transform__get_localPosition
                       (&UStack_18,(UnityEngine_Transform_o *)pUVar3);
    this->_defaultYOffset = (pUVar4->fields).y;
    pUVar3 = this->_rectTransform;
    if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
      UVar5 = UnityEngine_RectTransform__get_sizeDelta(pUVar3);
      fStackX_c = UVar5.fields.y;
      this->_defaultHeight = fStackX_c;
      World_Characters_ResizeToCharacterSize__ResetSize(__this);
      if (this->_statCharacter != (World_Characters_IStatCharacter_o *)0x0) {
        __this_00 = this->_eventBinder;
        lVar6 = FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo);
        if ((lVar6 != 0) && (*(longlong *)(lVar6 + 0xe8) != 0)) {
          source = *(Helpers_Events_Event_o **)(*(longlong *)(lVar6 + 0xe8) + 0x20);
          listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
          Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
          if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
            Helpers_Events_EventBinder__Bind(__this_00,source,listener,false,1000)
            ;
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x717020


void World_Characters_ResizeToCharacterSize__OnDestroy
               (World_Characters_ResizeToCharacterSize_o *__this,MethodInfo *method)

{
  World_Characters_IStatCharacter_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  Helpers_Events_EventBinder_o *__this_00;
  code *pcVar4;
  ulonglong uVar5;
  bool bVar6;
  
  __this_00 = this->_eventBinder;
  if (__this_00 == (Helpers_Events_EventBinder_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  Helpers_Events_EventBinder__UnBind(__this_00);
  ppWVar1 = &this->_statCharacter;
  this->_statCharacter = (World_Characters_IStatCharacter_o *)0x0;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppWVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppWVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x717060


void World_Characters_ResizeToCharacterSize__ResetSize
               (World_Characters_ResizeToCharacterSize_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_AnimationCurve_o *pUVar2;
  UnityEngine_Vector3_StaticFields *pUVar3;
  UnityEngine_RectTransform_o *pUVar4;
  code *pcVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Vector3_o *pUVar7;
  UnityEngine_Vector2_o UVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if ((this->_statCharacter == (World_Characters_IStatCharacter_o *)0x0) ||
     (pUVar6 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo),
     pUVar6 == (UnityEngine_Transform_o *)0x0)) goto code_r0x00018071725a;
  pUVar7 = UnityEngine_Transform__get_localScale(aUStack_48,pUVar6);
  fVar10 = (pUVar7->fields).x;
  if (this->_adjustScale != false) {
    pUVar2 = this->_characterSizeToStatusSizeModifier;
    if (pUVar2 == (UnityEngine_AnimationCurve_o *)0x0) goto code_r0x00018071725a;
    fVar9 = UnityEngine_AnimationCurve__Evaluate(pUVar2,fVar10);
    fVar9 = fVar10 / fVar9;
    pUVar6 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
    if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018071725a;
    aUStack_48[0].fields.x = (pUVar3->oneVector).fields.x / fVar9;
    aUStack_48[0].fields.y = (pUVar3->oneVector).fields.y / fVar9;
    aUStack_48[0].fields.z = (pUVar3->oneVector).fields.z / fVar9;
    UnityEngine_Transform__set_localScale(pUVar6,aUStack_48);
  }
  if (this->_adjustYOffset != false) {
    pUVar2 = this->_characterSizeToDefaultYOffsetModifier;
    if (pUVar2 == (UnityEngine_AnimationCurve_o *)0x0) goto code_r0x00018071725a;
    fVar9 = UnityEngine_AnimationCurve__Evaluate(pUVar2,fVar10);
    pUVar4 = this->_rectTransform;
    if (pUVar4 == (UnityEngine_RectTransform_o *)0x0) goto code_r0x00018071725a;
    fVar1 = this->_defaultYOffset;
    pUVar7 = UnityEngine_Transform__get_localPosition
                       (aUStack_48,(UnityEngine_Transform_o *)pUVar4);
    pUVar4 = this->_rectTransform;
    if (pUVar4 == (UnityEngine_RectTransform_o *)0x0) goto code_r0x00018071725a;
    aUStack_48[0].fields.y = fVar1 * fVar9;
    aUStack_48[0].fields.x = (pUVar7->fields).x;
    aUStack_48[0].fields.z = (pUVar7->fields).z;
    UnityEngine_Transform__set_localPosition
              ((UnityEngine_Transform_o *)pUVar4,aUStack_48);
  }
  if (this->_adjustHeight == false) {
    return;
  }
  pUVar2 = this->_characterSizeToDefaultHeightModifier;
  if (pUVar2 != (UnityEngine_AnimationCurve_o *)0x0) {
    fVar10 = UnityEngine_AnimationCurve__Evaluate(pUVar2,fVar10);
    pUVar4 = this->_rectTransform;
    if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
      fVar9 = this->_defaultHeight;
      UVar8 = UnityEngine_RectTransform__get_sizeDelta(pUVar4);
      pUVar4 = this->_rectTransform;
      if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
        UVar8.fields.y = fVar9 * fVar10;
        UnityEngine_RectTransform__set_sizeDelta(pUVar4,UVar8);
        return;
      }
    }
  }
code_r0x00018071725a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7173f0


void World_Characters_ResizeToCharacterSize___ctor
               (World_Characters_ResizeToCharacterSize_o *__this,MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *pUVar1;
  Helpers_Events_EventBinder_o *__this_00;
  
  this->_adjustScale = true;
  pUVar1 = UnityEngine_AnimationCurve__Linear(0.5,0.7,2.0,1.5);
  this->_characterSizeToStatusSizeModifier = pUVar1;
  func_0x00018044ee10(&this->_characterSizeToStatusSizeModifier,pUVar1);
  pUVar1 = UnityEngine_AnimationCurve__Linear(0.5,1.2,2.0,0.5);
  this->_characterSizeToDefaultYOffsetModifier = pUVar1;
  func_0x00018044ee10(&this->_characterSizeToDefaultYOffsetModifier,pUVar1);
  pUVar1 = UnityEngine_AnimationCurve__Linear(0.5,1.2,2.0,0.5);
  this->_characterSizeToDefaultHeightModifier = pUVar1;
  func_0x00018044ee10(&this->_characterSizeToDefaultHeightModifier);
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  return;
}


