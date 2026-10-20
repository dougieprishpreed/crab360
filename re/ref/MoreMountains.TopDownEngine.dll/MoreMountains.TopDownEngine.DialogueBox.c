// RVA 0x20ec090


void MoreMountains_TopDownEngine_DialogueBox__ChangeText
               (MoreMountains_TopDownEngine_DialogueBox_o *__this,System_String_o *newText,
               MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  code *pcVar2;
  
  pUVar1 = this->DialogueText;
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                                            (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,newText,(pUVar1->klass->vtable)._75_set_text.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20ebec0


void MoreMountains_TopDownEngine_DialogueBox__ButtonActive
               (MoreMountains_TopDownEngine_DialogueBox_o *__this,bool state,MethodInfo *method)

{
  UnityEngine_CanvasGroup_o *__this_00;
  longlong lVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *obj;
  
  __this_00 = this->Prompt;
  if (__this_00 != (UnityEngine_CanvasGroup_o *)0x0) {
    obj = UnityEngine_Component__get_gameObject
                    ((UnityEngine_Component_o *)__this_00);
    if (obj != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_184bf30c0 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                      state,0);
        DAT_184bf30c0 = '\x01';
      }
      if (obj != (UnityEngine_GameObject_o *)0x0) {
        lVar1 = (obj->fields).super.m_CachedPtr;
        if (lVar1 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj);
        }
        if (_DAT_184bf3140 == (code *)0x0) {
          _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
        }
                                                (*_DAT_184bf3140)(lVar1,state);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20ebf00


void MoreMountains_TopDownEngine_DialogueBox__ChangeColor
               (MoreMountains_TopDownEngine_DialogueBox_o *__this,
               UnityEngine_Color_o *backgroundColor,UnityEngine_Color_o *textColor,
               MethodInfo *method)

{
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  UnityEngine_UI_Text_o *pUVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  MethodInfo *method_00;
  undefined1 auStack_48 [8];
  float fStack_40;
  float fStack_3c;
  Il2CppObject *pIStack_38;
  undefined1 auStack_28 [8];
  void *pvStack_20;
  Il2CppObject *pIStack_18;
  
  auStack_28 = (undefined1  [8])0x0;
  pvStack_20 = (void *)0x0;
  pIStack_18 = (Il2CppObject *)0x0;
  fVar3 = (backgroundColor->fields).g;
  fVar4 = (backgroundColor->fields).b;
  fVar5 = (backgroundColor->fields).a;
  this->_backgroundColor.fields.r = (backgroundColor->fields).r;
  this->_backgroundColor.fields.g = fVar3;
  this->_backgroundColor.fields.b = fVar4;
  this->_backgroundColor.fields.a = fVar5;
  fVar3 = (textColor->fields).g;
  fVar4 = (textColor->fields).b;
  fVar5 = (textColor->fields).a;
  this->_textColor.fields.r = (textColor->fields).r;
  this->_textColor.fields.g = fVar3;
  this->_textColor.fields.b = fVar4;
  this->_textColor.fields.a = fVar5;
  __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
              this->ColorImages;
  if (__this_00 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    method_00 = _Method_System_Collections_Generic_List<Image>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_48,__this_00,
               (MethodInfo_DD9F30 *)_Method_System_Collections_Generic_List<Image>_GetEnumerator__);
    auStack_28 = (undefined1  [8])CONCAT44(auStack_48._4_4_,auStack_48._0_4_);
    pvStack_20 = (void *)CONCAT44(fStack_3c,fStack_40);
    pIStack_18 = pIStack_38;
    while( true ) {
      bVar6 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_28,
                         _Method_System_Collections_Generic_List_Enumerator<Image>_MoveNext__);
      if (!bVar6) break;
      if (pIStack_18 == (Il2CppObject *)0x0) goto code_r0x0001820ec07d;
      auStack_48._0_4_ = this->_backgroundColor.fields.r;
      auStack_48._4_4_ = this->_backgroundColor.fields.g;
      fStack_40 = this->_backgroundColor.fields.b;
      fStack_3c = this->_backgroundColor.fields.a;
      method_00 = pIStack_18->klass->vtable[0x17].method;
      (*pIStack_18->klass->vtable[0x17].methodPtr)(pIStack_18,auStack_48);
    }
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
               _Method_System_Collections_Generic_List_Enumerator<Image>_Dispose__,method_00);
    pUVar1 = this->DialogueText;
    if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
      auStack_48._0_4_ = this->_textColor.fields.r;
      auStack_48._4_4_ = this->_textColor.fields.g;
      fStack_40 = this->_textColor.fields.b;
      fStack_3c = this->_textColor.fields.a;
      (*(pUVar1->klass->vtable)._23_set_color.methodPtr)
                (pUVar1,auStack_48,(pUVar1->klass->vtable)._23_set_color.method);
      return;
    }
  }
  FUN_18044fdc0();
code_r0x0001820ec07d:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


// RVA 0x20ec0c0


void MoreMountains_TopDownEngine_DialogueBox__FadeIn
               (MoreMountains_TopDownEngine_DialogueBox_o *__this,float duration,MethodInfo *method)

{
  UnityEngine_CanvasGroup_o *pUVar1;
  UnityEngine_UI_Text_o *x;
  bool bVar2;
  System_Collections_IEnumerator_o *pSVar3;
  UnityEngine_Color_Fields aUStack_28 [2];
  
  pUVar1 = this->TextPanelCanvasGroup;
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    pSVar3 = MoreMountains_Tools_MMFade__FadeCanvasGroup
                       (this->TextPanelCanvasGroup,duration,1.0,true);
    UnityEngine_MonoBehaviour__StartCoroutine
              ((UnityEngine_MonoBehaviour_o *)__this,pSVar3);
  }
  x = this->DialogueText;
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    aUStack_28[0].r = this->_textColor.fields.r;
    aUStack_28[0].g = this->_textColor.fields.g;
    aUStack_28[0].b = this->_textColor.fields.b;
    aUStack_28[0].a = this->_textColor.fields.a;
    pSVar3 = MoreMountains_Tools_MMFade__FadeText
                       (this->DialogueText,duration,(UnityEngine_Color_o *)aUStack_28);
    UnityEngine_MonoBehaviour__StartCoroutine
              ((UnityEngine_MonoBehaviour_o *)__this,pSVar3);
  }
  pUVar1 = this->Prompt;
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    pSVar3 = MoreMountains_Tools_MMFade__FadeCanvasGroup
                       (this->Prompt,duration,1.0,true);
    UnityEngine_MonoBehaviour__StartCoroutine
              ((UnityEngine_MonoBehaviour_o *)__this,pSVar3);
  }
  return;
}


// RVA 0x20ec210


void MoreMountains_TopDownEngine_DialogueBox__FadeOut
               (MoreMountains_TopDownEngine_DialogueBox_o *__this,float duration,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  longlong lVar4;
  code *pcVar5;
  char cVar6;
  System_Collections_IEnumerator_o *pSVar7;
  System_NullReferenceException_o *__this_00;
  undefined8 uVar8;
  System_ArgumentException_o *__this_01;
  System_String_o *pSVar9;
  UnityEngine_Color_o aUStack_58 [2];
  undefined1 *puStack_30;
  
  fVar1 = this->_textColor.fields.r;
  fVar2 = this->_textColor.fields.g;
  fVar3 = this->_textColor.fields.b;
  pSVar7 = MoreMountains_Tools_MMFade__FadeCanvasGroup
                     (this->TextPanelCanvasGroup,duration,0.0,true);
  UnityEngine_MonoBehaviour__StartCoroutine
            ((UnityEngine_MonoBehaviour_o *)__this,pSVar7);
  aUStack_58[0].fields.a = 0.0;
  aUStack_58[0].fields.r = fVar1;
  aUStack_58[0].fields.g = fVar2;
  aUStack_58[0].fields.b = fVar3;
  pSVar7 = MoreMountains_Tools_MMFade__FadeText
                     (this->DialogueText,duration,aUStack_58);
  UnityEngine_MonoBehaviour__StartCoroutine
            ((UnityEngine_MonoBehaviour_o *)__this,pSVar7);
  pSVar7 = MoreMountains_Tools_MMFade__FadeCanvasGroup
                     (this->Prompt,duration,0.0,true);
  if (pSVar7 == (System_Collections_IEnumerator_o *)0x0) {
    puStack_30 = (undefined1 *)0x183477a08;
    uVar8 = func_0x00018044faf0(&System_NullReferenceException_TypeInfo);
    puStack_30 = (undefined1 *)0x183477a10;
    __this_00 = (System_NullReferenceException_o *)func_0x00018044fd60(uVar8);
    puStack_30 = (undefined1 *)0x183477a1f;
    pSVar9 = (System_String_o *)func_0x00018044faf0(&Str_routine_is_null);
    puStack_30 = (undefined1 *)0x183477a2d;
    System_NullReferenceException___ctor(__this_00,pSVar9);
    puStack_30 = (undefined1 *)0x183477a39;
    uVar8 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    puStack_30 = (undefined1 *)0x183477a44;
    FUN_18044fd80(__this_00,uVar8);
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  if (DAT_184bf31d5 == '\0') {
    puStack_30 = (undefined1 *)0x18347792e;
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Object>__);
    puStack_30 = (undefined1 *)0x18347793a;
    il2cpp_init_metadata();
    DAT_184bf31d5 = '\x01';
  }
  if (__this != (MoreMountains_TopDownEngine_DialogueBox_o *)0x0) {
    lVar4 = this->super.super.super.super.super.m_CachedPtr;
    if (lVar4 == 0) {
      puStack_30 = &LAB_18347796a;
      UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                ((Il2CppObject *)__this,_Str_obj);
    }
    if (_DAT_184bf3238 == (code *)0x0) {
      puStack_30 = (undefined1 *)0x183477982;
      _DAT_184bf3238 = (code *)FUN_18044fe30(&UNK_183ad0390);
    }
    puStack_30 = (undefined1 *)0x18347798e;
    cVar6 = (*_DAT_184bf3238)(lVar4);
    if (cVar6 != '\0') {
      if (DAT_184bf31d7 == '\0') {
        puStack_30 = (undefined1 *)0x1834779ab;
        il2cpp_init_metadata(&
                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
                     );
        DAT_184bf31d7 = '\x01';
      }
      lVar4 = this->super.super.super.super.super.m_CachedPtr;
      if (lVar4 == 0) {
        puStack_30 = &LAB_1834779c5;
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)__this);
      }
      if (_DAT_184bf3248 == (code *)0x0) {
        puStack_30 = (undefined1 *)0x1834779dd;
        _DAT_184bf3248 = (code *)FUN_18044fe30(&UNK_183ad0460);
      }
                                              (*_DAT_184bf3248)(lVar4,pSVar7);
      return;
    }
    puStack_30 = (undefined1 *)0x183477a68;
    uVar8 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
    puStack_30 = (undefined1 *)0x183477a70;
    __this_01 = (System_ArgumentException_o *)func_0x00018044fd60(uVar8);
    puStack_30 = (undefined1 *)0x183477a7f;
    pSVar9 = (System_String_o *)
             func_0x00018044faf0(&Str_Coroutines_can_only_be_stopped_on_a_MonoBehaviour);
    puStack_30 = (undefined1 *)0x183477a8d;
    System_ArgumentException___ctor(__this_01,pSVar9);
    puStack_30 = (undefined1 *)0x183477a99;
    uVar8 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    puStack_30 = (undefined1 *)0x183477aa4;
    FUN_18044fd80(__this_01,uVar8);
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  puStack_30 = (undefined1 *)0x183477a56;
  UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
            ((Il2CppObject *)0x0,_Str_obj);
  puStack_30 = (undefined1 *)0x183477a5b;
  /*NullRef*/ THROW();
  return;
}


