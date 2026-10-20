// RVA 0x2028eb0


void MoreMountains_Tools_MMDebugOnScreenConsole__Toggle
               (MoreMountains_Tools_MMDebugOnScreenConsole_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  UnityEngine_UI_Image_o *pUVar2;
  UnityEngine_Component_Fields UVar3;
  code *pcVar4;
  bool bVar5;
  UnityEngine_RectTransform_o *pUVar6;
  UnityEngine_Vector2_o UVar7;
  float fVar8;
  float fVar9;
  
  pUVar1 = this->ConsoleText;
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    bVar5 = UnityEngine_Behaviour__get_enabled((UnityEngine_Behaviour_o *)pUVar1);
    pUVar2 = this->BackgroundImage;
    if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
      if (bVar5) {
        pUVar6 = UnityEngine_UI_Graphic__get_rectTransform
                           ((UnityEngine_UI_Graphic_o *)pUVar2);
        if (pUVar6 == (UnityEngine_RectTransform_o *)0x0) goto code_r0x000182028f91;
        UVar7 = UnityEngine_RectTransform__get_sizeDelta(pUVar6);
        pUVar2 = this->BackgroundImage;
        this->_openBackgroundWidth.fields.y = UVar7.fields.y;
        this->_openBackgroundWidth.fields.x = UVar7.fields.x;
        if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto code_r0x000182028f91;
        pUVar6 = UnityEngine_UI_Graphic__get_rectTransform
                           ((UnityEngine_UI_Graphic_o *)pUVar2);
        if (pUVar6 == (UnityEngine_RectTransform_o *)0x0) goto code_r0x000182028f91;
        fVar8 = this->_closedSize.fields.y;
        fVar9 = this->_closedSize.fields.x;
      }
      else {
        pUVar6 = UnityEngine_UI_Graphic__get_rectTransform
                           ((UnityEngine_UI_Graphic_o *)pUVar2);
        if (pUVar6 == (UnityEngine_RectTransform_o *)0x0) goto code_r0x000182028f91;
        fVar8 = this->_openBackgroundWidth.fields.y;
        fVar9 = this->_openBackgroundWidth.fields.x;
      }
      UVar7.fields.y = fVar8;
      UVar7.fields.x = fVar9;
      UnityEngine_RectTransform__set_sizeDelta(pUVar6,UVar7);
      pUVar1 = this->ConsoleText;
      if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
        bVar5 = UnityEngine_Behaviour__get_isActiveAndEnabled
                          ((UnityEngine_Behaviour_o *)pUVar1);
        if (DAT_184bf303b == '\0') {
          il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__
                        ,!bVar5,0);
          DAT_184bf303b = '\x01';
        }
        if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
          UVar3.super.m_CachedPtr = (pUVar1->fields).super.super.super.super.super.super.super;
          if (UVar3.super.m_CachedPtr == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)pUVar1);
          }
          if (_DAT_184bf3048 == (code *)0x0) {
            _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
          }
                                                  (*_DAT_184bf3048)(UVar3.super.m_CachedPtr,!bVar5);
          return;
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
code_r0x000182028f91:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2028ad0


void MoreMountains_Tools_MMDebugOnScreenConsole__Initialization
               (MoreMountains_Tools_MMDebugOnScreenConsole_o *__this,MethodInfo *method)

{
  System_Text_StringBuilder_o **ppSVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  UnityEngine_UI_Text_o *pUVar4;
  code *pcVar5;
  System_Text_StringBuilder_o *__this_00;
  ulonglong uVar6;
  bool bVar7;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  pUVar4 = this->ConsoleText;
  if (pUVar4 == (UnityEngine_UI_Text_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  fStack_18 = this->LabelColor.fields.r;
  fStack_14 = this->LabelColor.fields.g;
  fStack_10 = this->LabelColor.fields.b;
  fStack_c = this->LabelColor.fields.a;
  (*(pUVar4->klass->vtable)._23_set_color.methodPtr)
            (pUVar4,&fStack_18,(pUVar4->klass->vtable)._23_set_color.method);
  __this_00 = (System_Text_StringBuilder_o *)func_0x00018044fd60(System_Text_StringBuilder_TypeInfo)
  ;
  System_Text_StringBuilder___ctor(__this_00);
  ppSVar1 = &this->_stringBuilder;
  this->_stringBuilder = __this_00;
  if (_DAT_184bfa5b8 != 0) {
    uVar6 = (ulonglong)((uint)((ulonglong)ppSVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
      LOCK();
      bVar7 = uVar3 == *puVar2;
      if (bVar7) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppSVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar7);
  }
  return;
}


// RVA 0x2028c30


void MoreMountains_Tools_MMDebugOnScreenConsole__SetFontSize
               (MoreMountains_Tools_MMDebugOnScreenConsole_o *__this,int32_t fontSize,
               MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  code *pcVar2;
  int32_t iVar3;
  System_String_array *values;
  System_String_o *pSVar4;
  
  pUVar1 = this->ConsoleText;
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    iVar3 = UnityEngine_UI_Text__get_fontSize(pUVar1);
    if (fontSize == iVar3) {
      return;
    }
    pUVar1 = this->ConsoleText;
    if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
      UnityEngine_UI_Text__set_fontSize(pUVar1,fontSize);
      values = (System_String_array *)func_0x00018044ee90(string___TypeInfo,5);
      if (values != (System_String_array *)0x0) {
        if ((int)values->max_length != 0) {
          values->m_Items[0] = _Str_<color_;
          func_0x00018044ee10(values->m_Items);
          if (1 < (uint)values->max_length) {
            values->m_Items[1] = this->ValueColor;
            func_0x00018044ee10(values->m_Items + 1);
            if (2 < (uint)values->max_length) {
              values->m_Items[2] = _Str_><size_;
              func_0x00018044ee10(values->m_Items + 2);
              pUVar1 = this->ConsoleText;
              if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) goto code_r0x000182028db1;
              iVar3 = UnityEngine_UI_Text__get_fontSize(pUVar1);
              pSVar4 = System_Single__ToString
                                 ((float)iVar3 * this->ValueSizeRatio);
              if (3 < (uint)values->max_length) {
                values->m_Items[3] = pSVar4;
                func_0x00018044ee10(values->m_Items + 3,pSVar4);
                if (4 < (uint)values->max_length) {
                  values->m_Items[4] = _Str_>;
                  func_0x00018044ee10(values->m_Items + 4);
                  pSVar4 = System_String__Concat(values);
                  this->_valueTagStart = pSVar4;
                  func_0x00018044ee10(&this->_valueTagStart,pSVar4);
                  return;
                }
              }
            }
          }
        }
        /*IndexOutOfRange*/ THROW();
        return;
      }
    }
  }
code_r0x000182028db1:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2028bd0


void MoreMountains_Tools_MMDebugOnScreenConsole__LateUpdate
               (MoreMountains_Tools_MMDebugOnScreenConsole_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *__this_00;
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *__this_01;
  
  this->_messageStackHasBeenDisplayed = true;
  if (this->_newMessageThisFrame == false) {
    __this_00 = this->ConsoleText;
    if (__this_00 == (UnityEngine_UI_Text_o *)0x0) {
code_r0x000182028c1d:
      /*NullRef*/ THROW();
      return;
    }
    bVar2 = UnityEngine_Behaviour__get_isActiveAndEnabled
                      ((UnityEngine_Behaviour_o *)__this_00);
    if (bVar2) {
      __this_01 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this);
      if (__this_01 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000182028c1d;
      UnityEngine_GameObject__SetActive(__this_01,false);
    }
  }
  this->_newMessageThisFrame = false;
  return;
}


// RVA 0x2028e20


void MoreMountains_Tools_MMDebugOnScreenConsole__SetScreenOffset
               (MoreMountains_Tools_MMDebugOnScreenConsole_o *__this,int32_t top,int32_t left,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  UnityEngine_RectTransform_o *pUVar3;
  longlong lVar4;
  code *pcVar5;
  UnityEngine_Vector2_o UVar6;
  float fVar7;
  float fVar8;
  float fStackX_c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined *puStack_50;
  
  pUVar3 = this->Container;
  if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
    puStack_50 = &UNK_182028e44;
    UVar6 = UnityEngine_RectTransform__get_offsetMax(pUVar3);
    puStack_50 = &UNK_182028e6a;
    UnityEngine_RectTransform__set_offsetMax
              (pUVar3,(UnityEngine_Vector2_o)
                      (CONCAT44((float)top,UVar6.fields.x) ^ 0x8000000000000000));
    pUVar3 = this->Container;
    if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
      puStack_50 = &UNK_182028e7d;
      UVar6 = UnityEngine_RectTransform__get_offsetMin(pUVar3);
      fStackX_c = UVar6.fields.y;
      uStack_60 = CONCAT44(fStackX_c,(float)left);
      if (DAT_184bf37cf == '\0') {
        il2cpp_init_metadata(&
                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<RectTransform>__
                      ,uStack_60,0);
        DAT_184bf37cf = '\x01';
      }
      if (pUVar3 == (UnityEngine_RectTransform_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      lVar4 = (pUVar3->fields).super.super.super.m_CachedPtr;
      if (lVar4 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)pUVar3);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      if (_DAT_184bf3808 == (code *)0x0) {
        _DAT_184bf3808 = (code *)FUN_18044fe30(&UNK_183ad35d0);
      }
      (*_DAT_184bf3808)(lVar4);
      if (DAT_184bf37d1 == '\0') {
        il2cpp_init_metadata(&
                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<RectTransform>__
                     );
        DAT_184bf37d1 = '\x01';
      }
      uStack_68 = 0;
      lVar4 = (pUVar3->fields).super.super.super.m_CachedPtr;
      if (lVar4 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)pUVar3);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      if (_DAT_184bf3818 == (code *)0x0) {
        _DAT_184bf3818 = (code *)FUN_18044fe30(&UNK_183ad3690);
      }
      (*_DAT_184bf3818)(lVar4);
      if (DAT_184bf37d3 == '\0') {
        il2cpp_init_metadata(&
                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<RectTransform>__
                     );
        DAT_184bf37d3 = '\x01';
      }
      lVar4 = (pUVar3->fields).super.super.super.m_CachedPtr;
      if (lVar4 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)pUVar3);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      fVar8 = uStack_60._4_4_;
      if (_DAT_184bf3828 == (code *)0x0) {
        _DAT_184bf3828 = (code *)FUN_18044fe30(&UNK_183ad3750);
      }
      (*_DAT_184bf3828)(lVar4);
      fVar7 = (float)left - (0.0 - (float)uStack_68 * 0.0);
      fVar8 = fVar8 - (0.0 - uStack_68._4_4_ * 0.0);
      if (DAT_184bf37d1 == '\0') {
        il2cpp_init_metadata(&
                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<RectTransform>__
                     );
        DAT_184bf37d1 = '\x01';
      }
      lVar4 = (pUVar3->fields).super.super.super.m_CachedPtr;
      if (lVar4 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)pUVar3);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      if (_DAT_184bf3818 == (code *)0x0) {
        _DAT_184bf3818 = (code *)FUN_18044fe30(&UNK_183ad3690);
      }
      (*_DAT_184bf3818)(lVar4);
      uStack_68 = CONCAT44(0.0 - fVar8,0.0 - fVar7);
      if (DAT_184bf37d2 == '\0') {
        il2cpp_init_metadata(&
                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<RectTransform>__
                     );
        DAT_184bf37d2 = '\x01';
      }
      lVar4 = (pUVar3->fields).super.super.super.m_CachedPtr;
      if (lVar4 != 0) {
        if (_DAT_184bf3820 == (code *)0x0) {
          _DAT_184bf3820 = (code *)FUN_18044fe30(&UNK_183ad36f0);
        }
        (*_DAT_184bf3820)(lVar4);
        if (DAT_184bf37cf == '\0') {
          il2cpp_init_metadata(&
                        Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<RectTransform>__
                       );
          DAT_184bf37cf = '\x01';
        }
        lVar4 = (pUVar3->fields).super.super.super.m_CachedPtr;
        if (lVar4 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)pUVar3);
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
        if (_DAT_184bf3808 == (code *)0x0) {
          _DAT_184bf3808 = (code *)FUN_18044fe30(&UNK_183ad35d0);
        }
        (*_DAT_184bf3808)(lVar4);
        fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.x;
        fVar2 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.y;
        if (DAT_184bf37d3 == '\0') {
          il2cpp_init_metadata(&
                        Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<RectTransform>__
                       );
          DAT_184bf37d3 = '\x01';
        }
        lVar4 = (pUVar3->fields).super.super.super.m_CachedPtr;
        if (lVar4 != 0) {
          if (_DAT_184bf3828 == (code *)0x0) {
            _DAT_184bf3828 = (code *)FUN_18044fe30(&UNK_183ad3750);
          }
          (*_DAT_184bf3828)(lVar4);
          uStack_68 = CONCAT44((fVar2 - 0.0) * fVar8 + 0.0,(fVar1 - 0.0) * fVar7 + 0.0);
          if (DAT_184bf37d0 == '\0') {
            il2cpp_init_metadata(&
                          Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<RectTransform>__
                         );
            DAT_184bf37d0 = '\x01';
          }
          lVar4 = (pUVar3->fields).super.super.super.m_CachedPtr;
          if (lVar4 != 0) {
            if (_DAT_184bf3810 == (code *)0x0) {
              _DAT_184bf3810 = (code *)FUN_18044fe30(&UNK_183ad3630);
            }
            (*_DAT_184bf3810)(lVar4,&uStack_68);
            return;
          }
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)pUVar3);
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)pUVar3);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)pUVar3);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
  }
  puStack_50 = &UNK_182028eaf;
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2028dc0


void MoreMountains_Tools_MMDebugOnScreenConsole__SetMessage
               (MoreMountains_Tools_MMDebugOnScreenConsole_o *__this,System_String_o *newMessage,
               MethodInfo *method)

{
  (*(__this->klass->vtable)._11_AddMessage.methodPtr)
            (__this,newMessage,_Str_,0x1e,(__this->klass->vtable)._11_AddMessage.method);
  return;
}


// RVA 0x20288b0


void MoreMountains_Tools_MMDebugOnScreenConsole__AddMessage
               (MoreMountains_Tools_MMDebugOnScreenConsole_o *__this,System_String_o *label,
               Il2CppObject *value,int32_t fontSize,MethodInfo *method)

{
  int32_t *piVar1;
  UnityEngine_UI_Text_o *pUVar2;
  MoreMountains_Tools_MMDebugOnScreenConsole_c *pMVar3;
  System_Text_StringBuilder_o *pSVar4;
  System_Runtime_Serialization_ObjectHolder_o *__this_00;
  code *pcVar5;
  bool bVar6;
  int32_t iVar7;
  UnityEngine_GameObject_o *pUVar8;
  System_String_o *pSVar9;
  undefined8 uVar10;
  
  pUVar8 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
    bVar6 = UnityEngine_GameObject__get_activeInHierarchy(pUVar8);
    if (!bVar6) {
      pUVar8 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
      if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000182028abe;
      UnityEngine_GameObject__SetActive(pUVar8,true);
    }
    iVar7 = UnityEngine_Time__get_frameCount();
    pUVar2 = this->ConsoleText;
    if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
      bVar6 = UnityEngine_Behaviour__get_isActiveAndEnabled
                        ((UnityEngine_Behaviour_o *)pUVar2);
      if (!bVar6) {
        return;
      }
      pMVar3 = __this->klass;
      this->_newMessageThisFrame = true;
      (*(pMVar3->vtable)._7_SetFontSize.methodPtr)();
      if (this->_last_append_at_frame != iVar7) {
        pSVar4 = this->_stringBuilder;
        if (pSVar4 == (System_Text_StringBuilder_o *)0x0) goto code_r0x000182028abe;
        System_Text_StringBuilder__Clear(pSVar4);
        this->_messageStackHasBeenDisplayed = false;
        this->_numberOfMessages = 0;
        this->_largestMessageLength = 0;
      }
      iVar7 = UnityEngine_Time__get_frameCount();
      __this_00 = (System_Runtime_Serialization_ObjectHolder_o *)this->_stringBuilder;
      this->_last_append_at_frame = iVar7;
      if (__this_00 != (System_Runtime_Serialization_ObjectHolder_o *)0x0) {
        iVar7 = System_Text_StringBuilder__get_Length(__this_00);
        if (iVar7 != 0) {
          pSVar4 = this->_stringBuilder;
          pSVar9 = System_Environment__get_NewLine();
          if (pSVar4 == (System_Text_StringBuilder_o *)0x0) goto code_r0x000182028abe;
          System_Text_StringBuilder__Append(pSVar4,pSVar9);
        }
        if (label != (System_String_o *)0x0) {
          pSVar4 = this->_stringBuilder;
          pSVar9 = System_String__ToUpper(label);
          if (pSVar4 != (System_Text_StringBuilder_o *)0x0) {
            System_Text_StringBuilder__Append(pSVar4,pSVar9);
            pSVar4 = this->_stringBuilder;
            if (pSVar4 != (System_Text_StringBuilder_o *)0x0) {
              System_Text_StringBuilder__Append(pSVar4,_Str__);
              pSVar4 = this->_stringBuilder;
              if (pSVar4 != (System_Text_StringBuilder_o *)0x0) {
                System_Text_StringBuilder__Append
                          (pSVar4,this->_valueTagStart);
                pSVar4 = this->_stringBuilder;
                if (pSVar4 != (System_Text_StringBuilder_o *)0x0) {
                  System_Text_StringBuilder__Append(pSVar4,value);
                  pSVar4 = this->_stringBuilder;
                  if (pSVar4 != (System_Text_StringBuilder_o *)0x0) {
                    System_Text_StringBuilder__Append
                              (pSVar4,this->_valueTagEnd);
                    if (this->_largestMessageLength < (label->fields)._stringLength) {
                      this->_largestMessageLength = (label->fields)._stringLength;
                    }
                    piVar1 = &this->_numberOfMessages;
                    *piVar1 = *piVar1 + 1;
                    pSVar4 = this->_stringBuilder;
                    if (pSVar4 != (System_Text_StringBuilder_o *)0x0) {
                      pUVar2 = this->ConsoleText;
                      uVar10 = (*(pSVar4->klass->vtable)._3_ToString.methodPtr)
                                         (pSVar4,(pSVar4->klass->vtable)._3_ToString.method);
                      if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                        (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                                  (pUVar2,uVar10,(pUVar2->klass->vtable)._75_set_text.method);
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x000182028abe:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2028fa0


void MoreMountains_Tools_MMDebugOnScreenConsole___ctor
               (MoreMountains_Tools_MMDebugOnScreenConsole_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->LabelColor.fields.r = 1.0;
  this->LabelColor.fields.g = 1.0;
  this->LabelColor.fields.b = 1.0;
  this->LabelColor.fields.a = 1.0;
  this->ValueColor = _Str__FFC400;
  func_0x00018044ee10(&this->ValueColor,_Str__FFC400);
  this->ValueSizeRatio = 1.35;
  this->_closedSize.fields.x = 60.0;
  this->_closedSize.fields.y = 80.0;
  this->_last_append_at_frame = -1;
  return;
}


