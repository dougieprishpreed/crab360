// RVA 0x756870


System_String_o *
CI_HttpClient_Helpers_AuthHelper__CreateBasicAuthHeader
          (System_String_o *username,System_String_o *password,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  System_Text_Encoding_o *pSVar3;
  System_String_o *pSVar4;
  System_Byte_array *inArray;
  System_String_o *pSVar5;
  System_String_o *pSVar6;
  undefined8 uVar7;
  System_IndexOutOfRangeException_o *pSVar8;
  
  pSVar3 = System_Text_Encoding__GetEncoding(_Str_ISO_8859_1);
  pSVar4 = System_String__Concat(username,_Str__,password);
  if (pSVar3 == (System_Text_Encoding_o *)0x0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    pSVar4 = (System_String_o *)(*pcVar2)();
    return pSVar4;
  }
  inArray = (System_Byte_array *)
            (*(pSVar3->klass->vtable)._19_GetBytes.methodPtr)
                      (pSVar3,pSVar4,(pSVar3->klass->vtable)._19_GetBytes.method);
  pSVar5 = System_Convert__ToBase64String(inArray);
  pSVar4 = _Str_Basic_;
  if ((_Str_Basic_ != (System_String_o *)0x0) && ((_Str_Basic_->fields)._stringLength != 0)) {
    if ((pSVar5 == (System_String_o *)0x0) || ((pSVar5->fields)._stringLength == 0)) {
      return _Str_Basic_;
    }
    iVar1 = (_Str_Basic_->fields)._stringLength;
    pSVar6 = (System_String_o *)func_0x000180474550((pSVar5->fields)._stringLength + iVar1,pSVar5,0)
    ;
    if (pSVar6 == (System_String_o *)0x0) {
      FUN_18044fdc0();
      pcVar2 = (code *)swi(3);
      pSVar4 = (System_String_o *)(*pcVar2)();
      return pSVar4;
    }
    if ((pSVar4->fields)._stringLength <= (pSVar6->fields)._stringLength) {
      System_Buffer__Memmove
                ((uint8_t *)&(pSVar6->fields)._firstChar,(uint8_t *)&(pSVar4->fields)._firstChar,
                 (pSVar4->fields)._stringLength * 2);
      if ((pSVar5->fields)._stringLength <= (pSVar6->fields)._stringLength - iVar1) {
        System_Buffer__Memmove
                  ((uint8_t *)(&(pSVar6->fields)._firstChar + iVar1),
                   (uint8_t *)&(pSVar5->fields)._firstChar,(pSVar5->fields)._stringLength * 2);
        return pSVar6;
      }
      uVar7 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
      pSVar8 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar7);
      System_IndexOutOfRangeException___ctor(pSVar8);
      uVar7 = func_0x00018044faf0(&Method_System_String_FillStringChecked__);
      FUN_18044fd80(pSVar8,uVar7);
      pcVar2 = (code *)swi(3);
      pSVar4 = (System_String_o *)(*pcVar2)();
      return pSVar4;
    }
    uVar7 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
    pSVar8 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar7);
    System_IndexOutOfRangeException___ctor(pSVar8);
    uVar7 = func_0x00018044faf0(&Method_System_String_FillStringChecked__);
    FUN_18044fd80(pSVar8,uVar7);
    pcVar2 = (code *)swi(3);
    pSVar4 = (System_String_o *)(*pcVar2)();
    return pSVar4;
  }
  if ((pSVar5 != (System_String_o *)0x0) && ((pSVar5->fields)._stringLength != 0)) {
    return pSVar5;
  }
  return (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
}


// RVA 0x756950


System_String_o *
CI_HttpClient_Helpers_AuthHelper__CreateOAuth2Header(System_String_o *token,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  System_String_o *pSVar3;
  undefined8 uVar4;
  System_IndexOutOfRangeException_o *pSVar5;
  System_String_o *pSVar6;
  
  pSVar6 = _Str_Bearer_;
  if ((_Str_Bearer_ == (System_String_o *)0x0) || ((_Str_Bearer_->fields)._stringLength == 0)) {
    if ((token != (System_String_o *)0x0) && ((token->fields)._stringLength != 0)) {
      return token;
    }
    return (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  }
  if ((token == (System_String_o *)0x0) || ((token->fields)._stringLength == 0)) {
    return _Str_Bearer_;
  }
  iVar1 = (_Str_Bearer_->fields)._stringLength;
  pSVar3 = (System_String_o *)func_0x000180474550((token->fields)._stringLength + iVar1,token,0);
  if (pSVar3 == (System_String_o *)0x0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    pSVar6 = (System_String_o *)(*pcVar2)();
    return pSVar6;
  }
  if ((pSVar6->fields)._stringLength <= (pSVar3->fields)._stringLength) {
    System_Buffer__Memmove
              ((uint8_t *)&(pSVar3->fields)._firstChar,(uint8_t *)&(pSVar6->fields)._firstChar,
               (pSVar6->fields)._stringLength * 2);
    if ((token->fields)._stringLength <= (pSVar3->fields)._stringLength - iVar1) {
      System_Buffer__Memmove
                ((uint8_t *)(&(pSVar3->fields)._firstChar + iVar1),
                 (uint8_t *)&(token->fields)._firstChar,(token->fields)._stringLength * 2);
      return pSVar3;
    }
    uVar4 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
    pSVar5 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar4);
    System_IndexOutOfRangeException___ctor(pSVar5);
    uVar4 = func_0x00018044faf0(&Method_System_String_FillStringChecked__);
    FUN_18044fd80(pSVar5,uVar4);
    pcVar2 = (code *)swi(3);
    pSVar6 = (System_String_o *)(*pcVar2)();
    return pSVar6;
  }
  uVar4 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
  pSVar5 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar4);
  System_IndexOutOfRangeException___ctor(pSVar5);
  uVar4 = func_0x00018044faf0(&Method_System_String_FillStringChecked__);
  FUN_18044fd80(pSVar5,uVar4);
  pcVar2 = (code *)swi(3);
  pSVar6 = (System_String_o *)(*pcVar2)();
  return pSVar6;
}


