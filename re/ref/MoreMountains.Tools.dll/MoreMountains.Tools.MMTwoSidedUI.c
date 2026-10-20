// RVA 0x2034ea0


void MoreMountains_Tools_MMTwoSidedUI__Initialization
               (MoreMountains_Tools_MMTwoSidedUI_o *__this,MethodInfo *method)

{
  float fVar1;
  bool bVar2;
  MoreMountains_Tools_MMTwoSidedUI_c *pMVar3;
  longlong lVar4;
  code *pcVar5;
  UnityEngine_GameObject_o *pUVar6;
  UnityEngine_RectTransform_o *pUVar7;
  float fVar8;
  
  pUVar6 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
    pUVar7 = (UnityEngine_RectTransform_o *)
             UnityEngine_GameObject__GetComponent<object>
                       (pUVar6,_Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
    this->_rectTransform = pUVar7;
    func_0x00018044ee10(&this->_rectTransform,pUVar7);
    pMVar3 = __this->klass;
    this->_initialized = true;
    fVar8 = (float)(*(pMVar3->vtable)._8_GetScaleValue.methodPtr)
                             (__this,(pMVar3->vtable)._8_GetScaleValue.method);
    fVar1 = this->ScaleThreshold;
    pUVar6 = this->Front;
    this->BackVisible = fVar8 < fVar1;
    if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar6,fVar1 <= fVar8);
      pUVar6 = this->Back;
      if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
        bVar2 = this->BackVisible;
        if (DAT_184bf30c0 == '\0') {
          il2cpp_init_metadata(&
                        Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                        ,bVar2,0);
          DAT_184bf30c0 = '\x01';
        }
        if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
          lVar4 = (pUVar6->fields).super.m_CachedPtr;
          if (lVar4 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)pUVar6);
          }
          if (_DAT_184bf3140 == (code *)0x0) {
            _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
          }
                                                  (*_DAT_184bf3140)(lVar4,bVar2);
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


// RVA 0x2034f50


void MoreMountains_Tools_MMTwoSidedUI__Update
               (MoreMountains_Tools_MMTwoSidedUI_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_Events_UnityEvent_o *__this_00;
  code *pcVar2;
  float fVar3;
  
  fVar3 = (float)(*(__this->klass->vtable)._8_GetScaleValue.methodPtr)
                           (__this,(__this->klass->vtable)._8_GetScaleValue.method);
  if (fVar3 < this->ScaleThreshold == this->BackVisible) {
code_r0x000182034fc3:
    this->BackVisible = fVar3 < this->ScaleThreshold;
    return;
  }
  pUVar1 = this->Front;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(pUVar1,this->BackVisible);
    pUVar1 = this->Back;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive
                (pUVar1,this->BackVisible == false);
      __this_00 = this->OnFlip;
      if (__this_00 != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__Invoke(__this_00);
      }
      goto code_r0x000182034fc3;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2034d40


void MoreMountains_Tools_MMTwoSidedUI__IfEditor
               (MoreMountains_Tools_MMTwoSidedUI_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  code *pcVar3;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_RectTransform_o *pUVar5;
  UnityEngine_RectTransform_o *__this_00;
  UnityEngine_Vector3_o UStack_38;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (this->_initialized == false) {
    (*(__this->klass->vtable)._5_Initialization.methodPtr)
              (__this,(__this->klass->vtable)._5_Initialization.method);
  }
  if (this->DebugMode == false) {
    return;
  }
  iVar2 = this->FlipAxis;
  if (iVar2 == 0) {
    __this_00 = this->_rectTransform;
    if (__this_00 == (UnityEngine_RectTransform_o *)0x0) {
DAT_182034e93:
      /*NullRef*/ THROW();
      return;
    }
    fVar1 = this->ScaleValue;
    pUVar4 = UnityEngine_Transform__get_localScale
                       (aUStack_28,(UnityEngine_Transform_o *)__this_00);
    pUVar5 = this->_rectTransform;
    if (pUVar5 == (UnityEngine_RectTransform_o *)0x0) goto DAT_182034e93;
    UStack_38.fields.y = (pUVar4->fields).y;
    UStack_38.fields.x = fVar1;
  }
  else {
    if (iVar2 != 1) {
      if (iVar2 != 2) {
        return;
      }
      __this_00 = this->_rectTransform;
      if (__this_00 == (UnityEngine_RectTransform_o *)0x0) goto DAT_182034e93;
      pUVar4 = UnityEngine_Transform__get_localScale
                         (&UStack_38,(UnityEngine_Transform_o *)__this_00);
      pUVar5 = this->_rectTransform;
      if (pUVar5 == (UnityEngine_RectTransform_o *)0x0) goto DAT_182034e93;
      fVar1 = (pUVar4->fields).x;
      pUVar4 = UnityEngine_Transform__get_localScale
                         (&UStack_38,(UnityEngine_Transform_o *)pUVar5);
      UStack_38.fields.y = (pUVar4->fields).y;
      UStack_38.fields.z = this->ScaleValue;
      UStack_38.fields.x = fVar1;
      goto code_r0x000182034e6d;
    }
    __this_00 = this->_rectTransform;
    if (__this_00 == (UnityEngine_RectTransform_o *)0x0) goto DAT_182034e93;
    pUVar4 = UnityEngine_Transform__get_localScale
                       (&UStack_38,(UnityEngine_Transform_o *)__this_00);
    pUVar5 = this->_rectTransform;
    if (pUVar5 == (UnityEngine_RectTransform_o *)0x0) goto DAT_182034e93;
    UStack_38.fields.y = this->ScaleValue;
    UStack_38.fields.x = (pUVar4->fields).x;
  }
  pUVar4 = UnityEngine_Transform__get_localScale
                     (aUStack_28,(UnityEngine_Transform_o *)pUVar5);
  UStack_38.fields.z = (pUVar4->fields).z;
code_r0x000182034e6d:
  UnityEngine_Transform__set_localScale
            ((UnityEngine_Transform_o *)__this_00,&UStack_38);
  return;
}


// RVA 0x2034cb0


float MoreMountains_Tools_MMTwoSidedUI__GetScaleValue
                (MoreMountains_Tools_MMTwoSidedUI_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_RectTransform_o *pUVar2;
  code *pcVar3;
  UnityEngine_Vector3_o *pUVar4;
  float fVar5;
  UnityEngine_Vector3_o aUStack_18 [2];
  
  iVar1 = this->FlipAxis;
  if (iVar1 == 0) {
    pUVar2 = this->_rectTransform;
    if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
      pUVar4 = UnityEngine_Transform__get_localScale
                         (aUStack_18,(UnityEngine_Transform_o *)pUVar2);
      return (pUVar4->fields).x;
    }
  }
  else if (iVar1 == 1) {
    pUVar2 = this->_rectTransform;
    if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
      pUVar4 = UnityEngine_Transform__get_localScale
                         (aUStack_18,(UnityEngine_Transform_o *)pUVar2);
      return (pUVar4->fields).y;
    }
  }
  else {
    if (iVar1 != 2) {
      return 0.0;
    }
    pUVar2 = this->_rectTransform;
    if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
      pUVar4 = UnityEngine_Transform__get_localScale
                         (aUStack_18,(UnityEngine_Transform_o *)pUVar2);
      return (pUVar4->fields).z;
    }
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  fVar5 = (float)(*pcVar3)();
  return fVar5;
}


