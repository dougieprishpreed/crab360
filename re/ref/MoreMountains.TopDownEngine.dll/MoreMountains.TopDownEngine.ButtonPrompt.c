// RVA 0x20ea6f0


void MoreMountains_TopDownEngine_ButtonPrompt__Initialization
               (MoreMountains_TopDownEngine_ButtonPrompt_o *__this,MethodInfo *method)

{
  UnityEngine_CanvasGroup_o *obj;
  longlong lVar1;
  code *pcVar2;
  
  obj = this->ContainerCanvasGroup;
  if (obj == (UnityEngine_CanvasGroup_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (cRam0000000184bf7ca2 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<CanvasGroup>__,0,0
                 );
    cRam0000000184bf7ca2 = '\x01';
  }
  if (obj != (UnityEngine_CanvasGroup_o *)0x0) {
    lVar1 = (obj->fields).super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (pcRam0000000184bf7cb8 == (code *)0x0) {
      pcRam0000000184bf7cb8 = (code *)FUN_18044fe30(&UNK_183af3180);
    }
                                            (*pcRam0000000184bf7cb8)(lVar1,0);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20ea7a0


void MoreMountains_TopDownEngine_ButtonPrompt__SetText
               (MoreMountains_TopDownEngine_ButtonPrompt_o *__this,System_String_o *newText,
               MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  code *pcVar2;
  
  pUVar1 = this->PromptText;
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                                            (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,newText,(pUVar1->klass->vtable)._75_set_text.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20ea720


void MoreMountains_TopDownEngine_ButtonPrompt__SetBackgroundColor
               (MoreMountains_TopDownEngine_ButtonPrompt_o *__this,UnityEngine_Color_o *newColor,
               MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  code *pcVar2;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  pUVar1 = this->Background;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    fStack_18 = (newColor->fields).r;
    fStack_14 = (newColor->fields).g;
    fStack_10 = (newColor->fields).b;
    fStack_c = (newColor->fields).a;
    (*(pUVar1->klass->vtable)._23_set_color.methodPtr)
              (pUVar1,&fStack_18,(pUVar1->klass->vtable)._23_set_color.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20ea760


void MoreMountains_TopDownEngine_ButtonPrompt__SetTextColor
               (MoreMountains_TopDownEngine_ButtonPrompt_o *__this,UnityEngine_Color_o *newColor,
               MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  code *pcVar2;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  pUVar1 = this->PromptText;
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    fStack_18 = (newColor->fields).r;
    fStack_14 = (newColor->fields).g;
    fStack_10 = (newColor->fields).b;
    fStack_c = (newColor->fields).a;
    (*(pUVar1->klass->vtable)._23_set_color.methodPtr)
              (pUVar1,&fStack_18,(pUVar1->klass->vtable)._23_set_color.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20ea7d0


void MoreMountains_TopDownEngine_ButtonPrompt__Show
               (MoreMountains_TopDownEngine_ButtonPrompt_o *__this,MethodInfo *method)

{
  UnityEngine_CanvasGroup_o *__this_00;
  longlong lVar1;
  code *pcVar2;
  char cVar3;
  UnityEngine_GameObject_o *__this_01;
  System_Collections_IEnumerator_o *pSVar4;
  System_NullReferenceException_o *__this_02;
  undefined8 uVar5;
  System_ArgumentException_o *__this_03;
  System_String_o *pSVar6;
  
  __this_01 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(__this_01,true);
    if (this->_hideCoroutine != (UnityEngine_Coroutine_o *)0x0) {
      UnityEngine_MonoBehaviour__StopCoroutine
                ((UnityEngine_MonoBehaviour_o *)__this,this->_hideCoroutine);
    }
    __this_00 = this->ContainerCanvasGroup;
    if (__this_00 != (UnityEngine_CanvasGroup_o *)0x0) {
      UnityEngine_CanvasGroup__set_alpha(__this_00,0.0);
      pSVar4 = MoreMountains_Tools_MMFade__FadeCanvasGroup
                         (this->ContainerCanvasGroup,this->FadeInDuration,1.0,
                          true);
      if (pSVar4 == (System_Collections_IEnumerator_o *)0x0) {
        uVar5 = func_0x00018044faf0(&System_NullReferenceException_TypeInfo);
        __this_02 = (System_NullReferenceException_o *)func_0x00018044fd60(uVar5);
        pSVar6 = (System_String_o *)func_0x00018044faf0(&Str_routine_is_null);
        System_NullReferenceException___ctor(__this_02,pSVar6);
        uVar5 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
        FUN_18044fd80(__this_02,uVar5);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      if (__this != (MoreMountains_TopDownEngine_ButtonPrompt_o *)0x0) {
        lVar1 = this->super.super.super.super.super.m_CachedPtr;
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
          lVar1 = this->super.super.super.super.super.m_CachedPtr;
          if (lVar1 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)__this);
          }
          if (_DAT_184bf3248 == (code *)0x0) {
            _DAT_184bf3248 = (code *)FUN_18044fe30(&UNK_183ad0460);
          }
                                                  (*_DAT_184bf3248)(lVar1,pSVar4);
          return;
        }
        uVar5 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
        __this_03 = (System_ArgumentException_o *)func_0x00018044fd60(uVar5);
        pSVar6 = (System_String_o *)
                 func_0x00018044faf0(&Str_Coroutines_can_only_be_stopped_on_a_MonoBehaviour);
        System_ArgumentException___ctor(__this_03,pSVar6);
        uVar5 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
        FUN_18044fd80(__this_03,uVar5);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                ((Il2CppObject *)0x0,_Str_obj);
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20ea680


void MoreMountains_TopDownEngine_ButtonPrompt__Hide
               (MoreMountains_TopDownEngine_ButtonPrompt_o *__this,MethodInfo *method)

{
  UnityEngine_Coroutine_o **ppUVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  bool bVar5;
  UnityEngine_GameObject_o *__this_00;
  System_Collections_IEnumerator_o *routine;
  UnityEngine_Coroutine_o *pUVar6;
  ulonglong uVar7;
  
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  bVar5 = UnityEngine_GameObject__get_activeInHierarchy(__this_00);
  if (!bVar5) {
    return;
  }
  routine = (System_Collections_IEnumerator_o *)
            (*(__this->klass->vtable)._10_HideCo.methodPtr)
                      (__this,(__this->klass->vtable)._10_HideCo.method);
  pUVar6 = UnityEngine_MonoBehaviour__StartCoroutine
                     ((UnityEngine_MonoBehaviour_o *)__this,routine);
  ppUVar1 = &this->_hideCoroutine;
  this->_hideCoroutine = pUVar6;
  if (_DAT_184bfa5b8 != 0) {
    uVar7 = (ulonglong)((uint)((ulonglong)ppUVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar2;
      if (bVar5) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppUVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x20ea610


System_Collections_IEnumerator_o *
MoreMountains_TopDownEngine_ButtonPrompt__HideCo
          (MoreMountains_TopDownEngine_ButtonPrompt_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(MoreMountains_TopDownEngine_ButtonPrompt_<HideCo>d__16_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x20ea860


void MoreMountains_TopDownEngine_ButtonPrompt___ctor
               (MoreMountains_TopDownEngine_ButtonPrompt_o *__this,MethodInfo *method)

{
  this->FadeInDuration = 0.2;
  this->FadeOutDuration = 0.2;
  this->_alphaZero.fields.r = 1.0;
  this->_alphaZero.fields.g = 1.0;
  this->_alphaZero.fields.b = 1.0;
  this->_alphaZero.fields.a = 0.0;
  this->_alphaOne.fields.r = 1.0;
  this->_alphaOne.fields.g = 1.0;
  this->_alphaOne.fields.b = 1.0;
  this->_alphaOne.fields.a = 1.0;
  return;
}


