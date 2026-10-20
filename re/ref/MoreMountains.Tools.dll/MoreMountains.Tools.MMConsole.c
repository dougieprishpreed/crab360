// RVA 0x20382f0


void MoreMountains_Tools_MMConsole__OnGUI
               (MoreMountains_Tools_MMConsole_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  UnityEngine_Rect_o aUStack_58 [5];
  
  bVar4 = UnityEngine_Behaviour__get_isActiveAndEnabled
                    ((UnityEngine_Behaviour_o *)__this);
  if (bVar4) {
    iVar1 = this->_padding;
    iVar5 = this->_characterWidth * this->_largestMessageLength;
    iVar6 = this->_characterHeight * this->_numberOfMessages;
    iVar2 = this->_marginLeft;
    iVar3 = this->_marginTop;
    aUStack_58[0].fields.m_XMin = (float)iVar2;
    aUStack_58[0].fields.m_YMin = (float)iVar3;
    aUStack_58[0].fields.m_Width = (float)(iVar5 + iVar1 * 2);
    aUStack_58[0].fields.m_Height = (float)(iVar6 + iVar1 * 2);
    UnityEngine_GUI__Box(aUStack_58,_Str_);
    aUStack_58[0].fields.m_Width = (float)iVar5;
    aUStack_58[0].fields.m_XMin = (float)(this->_padding + this->_marginLeft);
    aUStack_58[0].fields.m_YMin = (float)(this->_padding + this->_marginTop);
    aUStack_58[0].fields.m_Height = (float)iVar6;
    UnityEngine_GUI__Label(aUStack_58,this->_messageStack);
    this->_messageStackHasBeenDisplayed = true;
  }
  return;
}


// RVA 0x2038460


void MoreMountains_Tools_MMConsole__SetFontSize
               (MoreMountains_Tools_MMConsole_o *__this,int32_t fontSize,MethodInfo *method)

{
  System_Lazy_GUIStyle__o *__this_00;
  code *pcVar1;
  UnityEngine_GUIStyle_o *__this_01;
  float fVar2;
  
  if (*(int *)&(MoreMountains_Tools_MMConsole_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMConsole_TypeInfo);
  }
  MoreMountains_Tools_MMConsole_TypeInfo->static_fields->_fontSize = fontSize;
  __this_00 = MoreMountains_Tools_MMConsole_TypeInfo->static_fields->GS_LABEL;
  if (__this_00 != (System_Lazy_GUIStyle__o *)0x0) {
    __this_01 = (UnityEngine_GUIStyle_o *)
                System_Lazy<object>__get_Value
                          ((System_Lazy_T__o *)__this_00,_Method_System_Lazy<GUIStyle>_get_Value__);
    if (__this_01 != (UnityEngine_GUIStyle_o *)0x0) {
      UnityEngine_GUIStyle__set_fontSize
                (__this_01,MoreMountains_Tools_MMConsole_TypeInfo->static_fields->_fontSize);
      fVar2 = (float)FUN_180008e40((float)fontSize * 1.6 + 0.49);
      this->_characterHeight = (int)fVar2;
      fVar2 = (float)FUN_180008e40((float)fontSize * 0.6 + 0.49);
      this->_characterWidth = (int)fVar2;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2038590


void MoreMountains_Tools_MMConsole__SetScreenOffset
               (MoreMountains_Tools_MMConsole_o *__this,int32_t top,int32_t left,MethodInfo *method)

{
  this->_marginTop = top;
  this->_marginLeft = left;
  return;
}


// RVA 0x2038560


void MoreMountains_Tools_MMConsole__SetMessage
               (MoreMountains_Tools_MMConsole_o *__this,System_String_o *newMessage,
               MethodInfo *method)

{
  this->_messageStack = newMessage;
  func_0x00018044ee10(&this->_messageStack);
  this->_numberOfMessages = 1;
  return;
}


// RVA 0x2038230


void MoreMountains_Tools_MMConsole__AddMessage
               (MoreMountains_Tools_MMConsole_o *__this,System_String_o *newMessage,
               MethodInfo *method)

{
  int32_t *piVar1;
  code *pcVar2;
  System_String_o *pSVar3;
  
  if (this->_messageStackHasBeenDisplayed != false) {
    this->_messageStack = _Str_;
    func_0x00018044ee10(&this->_messageStack,_Str_);
    this->_messageStackHasBeenDisplayed = false;
    this->_numberOfMessages = 0;
    this->_largestMessageLength = 0;
  }
  pSVar3 = System_String__Concat(this->_messageStack,newMessage,_Str__)
  ;
  this->_messageStack = pSVar3;
  func_0x00018044ee10(&this->_messageStack,pSVar3);
  if (newMessage != (System_String_o *)0x0) {
    if (this->_largestMessageLength < (newMessage->fields)._stringLength) {
      this->_largestMessageLength = (newMessage->fields)._stringLength;
    }
    piVar1 = &this->_numberOfMessages;
    *piVar1 = *piVar1 + 1;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20386c0


void MoreMountains_Tools_MMConsole___ctor
               (MoreMountains_Tools_MMConsole_o *__this,MethodInfo *method)

{
  this->_marginTop = 10;
  this->_marginLeft = 10;
  this->_padding = 10;
  this->_characterHeight = 0x10;
  this->_characterWidth = 6;
  return;
}


// RVA 0x20385a0


void MoreMountains_Tools_MMConsole___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  Il2CppObject *pIVar3;
  Unity_Burst_Intrinsics_X86_DoGetCSRTrampoline_0000012A_PostfixBurstDelegate_o *__this;
  System_Lazy_GUIStyle__o *__this_00;
  System_Lazy_GUIStyle__o **ppSVar4;
  ulonglong uVar5;
  bool bVar6;
  
  MoreMountains_Tools_MMConsole_TypeInfo->static_fields->_fontSize = 10;
  if (*(int *)&(MoreMountains_Tools_MMConsole_<>c_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMConsole_<>c_TypeInfo);
  }
  pIVar3 = (Il2CppObject *)MoreMountains_Tools_MMConsole_<>c_TypeInfo->static_fields->__9;
  __this = (Unity_Burst_Intrinsics_X86_DoGetCSRTrampoline_0000012A_PostfixBurstDelegate_o *)
           func_0x00018044fd60(System_Func<GUIStyle>_TypeInfo);
  System_Func<Nullable<bool>>___ctor
            (__this,pIVar3,_Method_MoreMountains_Tools_MMConsole_<>c_<_cctor>b__17_0__);
  __this_00 = (System_Lazy_GUIStyle__o *)func_0x00018044fd60(System_Lazy<GUIStyle>_TypeInfo);
  System_Lazy<object>___ctor
            ((System_Lazy_T__o *)__this_00,(System_Func_T__o *)__this,
             _Method_System_Lazy<GUIStyle>__ctor__);
  MoreMountains_Tools_MMConsole_TypeInfo->static_fields->GS_LABEL = __this_00;
  ppSVar4 = &MoreMountains_Tools_MMConsole_TypeInfo->static_fields->GS_LABEL;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppSVar4 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar2 == *puVar1;
      if (bVar6) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppSVar4 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


