// RVA 0x2046500


System_String_o *
MoreMountains_Tools_MMString__UppercaseFirst(System_String_o *s,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  uint16_t c;
  System_String_o *pSVar3;
  System_String_o *str1;
  MethodInfo *method_00;
  uint16_t auStackX_8 [4];
  
  auStackX_8[0] = 0;
  bVar2 = System_String__IsNullOrEmpty(s);
  if (bVar2) {
    return (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  }
  if (s != (System_String_o *)0x0) {
    method_00 = (MethodInfo *)0x0;
    c = System_String__get_Chars(s,0);
    if (*(int *)(_DAT_184bf8b78 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    auStackX_8[0] = System_Char__ToUpper(c);
    pSVar3 = System_Char__ToString((uint16_t)auStackX_8,(System_IFormatProvider_o *)0x0,method_00);
    str1 = System_String__Substring(s,1);
    pSVar3 = System_String__Concat(pSVar3,str1);
    return pSVar3;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar1)();
  return pSVar3;
}


// RVA 0x2046390


int32_t MoreMountains_Tools_MMString__RichTextLength(System_String_o *richText,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  uint16_t uVar3;
  int32_t iVar4;
  System_String_o *__this;
  int index;
  int iVar5;
  
  if (richText != (System_String_o *)0x0) {
    iVar5 = 0;
    bVar2 = false;
    __this = System_String__Replace(richText,_Str_<br>,_Str__);
    index = 0;
    if (__this != (System_String_o *)0x0) {
code_r0x000182046400:
      do {
        while( true ) {
          if (this->_stringLength <= index) {
            return iVar5;
          }
          uVar3 = System_String__get_Chars(__this,index);
          if (uVar3 != 0x3c) break;
          bVar2 = true;
code_r0x000182046437:
          index = index + 1;
        }
        if (uVar3 != 0x3e) {
          if (bVar2) goto code_r0x000182046437;
          iVar5 = iVar5 + 1;
          index = index + 1;
          goto code_r0x000182046400;
        }
        bVar2 = false;
        index = index + 1;
      } while( true );
    }
  }
  /*NullRef*/ THROW();
  return iVar4;
}


// RVA 0x2046460


System_String_o *
MoreMountains_Tools_MMString__ToTitleCase(System_String_o *title,MethodInfo *method)

{
  code *pcVar1;
  int startIndex;
  System_String_o *pSVar2;
  bool bVar3;
  uint16_t uVar4;
  int32_t uc;
  int32_t iVar5;
  uint uVar6;
  System_Globalization_CultureInfo_o *pSVar7;
  System_Globalization_TextInfo_o *__this;
  System_String_o *pSVar8;
  System_Text_StringBuilder_o *__this_00;
  System_String_o *pSVar9;
  undefined8 uVar10;
  System_ArgumentNullException_o *__this_01;
  int index;
  System_String_o *apSStackX_10 [2];
  int32_t aiStackX_20 [2];
  System_Text_StringBuilder_o *apSStack_48 [2];
  
  pSVar7 = System_Globalization_CultureInfo__get_CurrentCulture();
  if (((pSVar7 == (System_Globalization_CultureInfo_o *)0x0) ||
      (__this = (System_Globalization_TextInfo_o *)
                (*(pSVar7->klass->vtable)._10_get_TextInfo.methodPtr)(pSVar7),
      title == (System_String_o *)0x0)) ||
     (pSVar8 = System_String__ToLower(title),
     __this == (System_Globalization_TextInfo_o *)0x0)) {
    FUN_18044fdc0();
    pcVar1 = (code *)swi(3);
    pSVar8 = (System_String_o *)(*pcVar1)();
    return pSVar8;
  }
  apSStackX_10[0] = pSVar8;
  aiStackX_20[0] = 0;
  if (pSVar8 == (System_String_o *)0x0) {
    uVar10 = func_0x00018044faf0(&System_ArgumentNullException_TypeInfo);
    __this_01 = (System_ArgumentNullException_o *)func_0x00018044fd60(uVar10);
    pSVar8 = (System_String_o *)func_0x00018044faf0(&Str_str);
    System_ArgumentNullException___ctor(__this_01,pSVar8);
    uVar10 = func_0x00018044faf0(&Method_System_Globalization_TextInfo_ToTitleCase__);
    FUN_18044fd80(__this_01,uVar10);
    pcVar1 = (code *)swi(3);
    pSVar8 = (System_String_o *)(*pcVar1)();
    return pSVar8;
  }
  if ((pSVar8->fields)._stringLength == 0) {
    return pSVar8;
  }
  __this_00 = (System_Text_StringBuilder_o *)func_0x00018044fd60(System_Text_StringBuilder_TypeInfo)
  ;
  System_Text_StringBuilder___ctor(__this_00);
  pSVar9 = (System_String_o *)0x0;
  index = 0;
  apSStack_48[0] = __this_00;
  do {
    if (pSVar8 == (System_String_o *)0x0) {
DAT_1822709f2:
      FUN_18044fdc0();
      pcVar1 = (code *)swi(3);
      pSVar8 = (System_String_o *)(*pcVar1)();
      return pSVar8;
    }
    if ((pSVar8->fields)._stringLength <= index) {
      if (__this_00 != (System_Text_StringBuilder_o *)0x0) {
        pSVar8 = (System_String_o *)
                 (*(__this_00->klass->vtable)._3_ToString.methodPtr)
                           (__this_00,(__this_00->klass->vtable)._3_ToString.method);
        return pSVar8;
      }
      goto DAT_1822709f2;
    }
    uc = System_Globalization_CharUnicodeInfo__InternalGetUnicodeCategory
                   (pSVar8,index,aiStackX_20);
    if (*(int *)(_DAT_184bf8b78 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    bVar3 = System_Char__CheckLetter(uc);
    if (bVar3) {
      iVar5 = System_Globalization_TextInfo__AddTitlecaseLetter
                        (__this,apSStack_48,apSStackX_10,index,aiStackX_20[0]);
      __this_00 = apSStack_48[0];
      pSVar8 = apSStackX_10[0];
      bVar3 = uc == 1;
      index = iVar5 + 1;
      startIndex = index;
      if (apSStackX_10[0] == (System_String_o *)0x0) goto DAT_1822709f2;
      while (index < (pSVar8->fields)._stringLength) {
        uVar6 = System_Globalization_CharUnicodeInfo__InternalGetUnicodeCategory
                          (pSVar8,index,aiStackX_20);
        if (uVar6 < 3) {
          if (uVar6 == 1) {
            bVar3 = true;
          }
code_r0x00018227084a:
          index = index + aiStackX_20[0];
        }
        else {
          if ((uVar6 == 3) || (uVar6 == 4)) goto code_r0x00018227084a;
          if (pSVar8 == (System_String_o *)0x0) goto DAT_1822709f2;
          uVar4 = System_String__get_Chars(pSVar8,index);
          if (uVar4 == 0x27) {
            index = index + 1;
            pSVar2 = pSVar8;
            if ((bVar3) && (pSVar2 = pSVar9, pSVar9 == (System_String_o *)0x0)) {
              pSVar9 = (System_String_o *)
                       (*(__this->klass->vtable)._8_ToLower.methodPtr)
                                 (__this,pSVar8,(__this->klass->vtable)._8_ToLower.method);
              pSVar2 = pSVar9;
            }
            if (__this_00 == (System_Text_StringBuilder_o *)0x0) goto DAT_1822709f2;
            System_Text_StringBuilder__Append
                      (__this_00,pSVar2,startIndex,index - startIndex);
            bVar3 = true;
            startIndex = index;
          }
          else {
            if ((1 << ((byte)uVar6 & 0x1f) & 0x1ffcf800U) != 0) break;
            index = index + aiStackX_20[0];
          }
        }
      }
      if (0 < index - startIndex) {
        pSVar2 = pSVar8;
        if ((bVar3) && (pSVar2 = pSVar9, pSVar9 == (System_String_o *)0x0)) {
          pSVar9 = (System_String_o *)
                   (*(__this->klass->vtable)._8_ToLower.methodPtr)
                             (__this,pSVar8,(__this->klass->vtable)._8_ToLower.method);
          pSVar2 = pSVar9;
        }
        if (__this_00 == (System_Text_StringBuilder_o *)0x0) goto DAT_1822709f2;
        System_Text_StringBuilder__Append
                  (__this_00,pSVar2,startIndex,index - startIndex);
      }
      if (pSVar8 == (System_String_o *)0x0) goto DAT_1822709f2;
      if (index < (pSVar8->fields)._stringLength) {
        if (aiStackX_20[0] == 2) goto code_r0x0001822708eb;
        goto code_r0x0001822708d0;
      }
    }
    else {
      if (aiStackX_20[0] == 2) {
code_r0x0001822708eb:
        if (((pSVar8 == (System_String_o *)0x0) ||
            (uVar4 = System_String__get_Chars(pSVar8,index),
            __this_00 == (System_Text_StringBuilder_o *)0x0)) ||
           (System_Text_StringBuilder__Append(__this_00,uVar4),
           pSVar8 == (System_String_o *)0x0)) goto DAT_1822709f2;
        index = index + 1;
        uVar4 = System_String__get_Chars(pSVar8,index);
      }
      else {
        if (pSVar8 == (System_String_o *)0x0) goto DAT_1822709f2;
code_r0x0001822708d0:
        uVar4 = System_String__get_Chars(pSVar8,index);
      }
      if (__this_00 == (System_Text_StringBuilder_o *)0x0) goto DAT_1822709f2;
      System_Text_StringBuilder__Append(__this_00,uVar4);
    }
    index = index + 1;
  } while( true );
}


// RVA 0x2046320


System_String_o *
MoreMountains_Tools_MMString__RemoveExtraSpaces(System_String_o *s,MethodInfo *method)

{
  System_TimeSpan_o matchTimeout;
  code *pcVar1;
  System_String_o *pattern;
  System_Text_RegularExpressions_Regex_o *__this;
  System_Text_RegularExpressions_RegexReplacement_o *__this_00;
  System_String_o *pSVar2;
  undefined8 uVar3;
  System_ArgumentNullException_o *pSVar4;
  int32_t startat;
  
  pattern = _Str__s_;
  pSVar2 = _Str__;
  matchTimeout.fields._ticks =
       (System_TimeSpan_Fields)
       (System_Text_RegularExpressions_Regex_TypeInfo->static_fields->s_defaultMatchTimeout).fields.
       _ticks;
  __this = (System_Text_RegularExpressions_Regex_o *)
           func_0x00018044fd60(System_Text_RegularExpressions_Regex_TypeInfo);
  System_Text_RegularExpressions_Regex___ctor(__this,pattern,0,matchTimeout,true);
  if (__this != (System_Text_RegularExpressions_Regex_o *)0x0) {
    if (s == (System_String_o *)0x0) {
      uVar3 = func_0x00018044faf0(&System_ArgumentNullException_TypeInfo);
      pSVar4 = (System_ArgumentNullException_o *)func_0x00018044fd60(uVar3);
      pSVar2 = (System_String_o *)func_0x00018044faf0(&Str_input);
      System_ArgumentNullException___ctor(pSVar4,pSVar2);
      uVar3 = func_0x00018044faf0(&Method_System_Text_RegularExpressions_Regex_Replace__);
      FUN_18044fd80(pSVar4,uVar3);
      pcVar1 = (code *)swi(3);
      pSVar2 = (System_String_o *)(*pcVar1)();
      return pSVar2;
    }
    if ((this->roptions & 0x40) == 0) {
      startat = 0;
    }
    else {
      startat = (s->fields)._stringLength;
    }
    if (pSVar2 == (System_String_o *)0x0) {
      uVar3 = func_0x00018044faf0(&System_ArgumentNullException_TypeInfo);
      pSVar4 = (System_ArgumentNullException_o *)func_0x00018044fd60(uVar3);
      pSVar2 = (System_String_o *)func_0x00018044faf0(&Str_replacement);
      System_ArgumentNullException___ctor(pSVar4,pSVar2);
      uVar3 = func_0x00018044faf0(&Method_System_Text_RegularExpressions_Regex_Replace__);
      FUN_18044fd80(pSVar4,uVar3);
      pcVar1 = (code *)swi(3);
      pSVar2 = (System_String_o *)(*pcVar1)();
      return pSVar2;
    }
    __this_00 = System_Text_RegularExpressions_RegexReplacement__GetOrCreate
                          (this->_replref,pSVar2,this->caps,
                           this->capsize,this->capnames,
                           this->roptions);
    if (__this_00 != (System_Text_RegularExpressions_RegexReplacement_o *)0x0) {
      pSVar2 = System_Text_RegularExpressions_RegexReplacement__Replace
                         (__this_00,__this,s,-1,startat);
      return pSVar2;
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_String_o *)(*pcVar1)();
  return pSVar2;
}


