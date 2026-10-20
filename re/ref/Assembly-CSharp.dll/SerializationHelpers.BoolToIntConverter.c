// RVA 0x7b75a0


bool SerializationHelpers_BoolToIntConverter__ReadJson
               (SerializationHelpers_BoolToIntConverter_o *__this,
               Newtonsoft_Json_JsonReader_o *reader,System_Type_o *objectType,bool existingValue,
               bool hasExistingValue,Newtonsoft_Json_JsonSerializer_o *serializer,MethodInfo *method
               )

{
  Newtonsoft_Json_JsonReader_c *pNVar1;
  code *pcVar2;
  System_IConvertible_c *pSVar3;
  System_IConvertible_c *pSVar4;
  bool bVar5;
  undefined1 uVar6;
  ushort uVar7;
  int iVar8;
  undefined8 *puVar9;
  longlong *plVar10;
  System_String_o *pSVar11;
  longlong lVar12;
  System_ByReference_T__Fields SVar13;
  System_ArgumentNullException_o *__this_00;
  undefined8 uVar14;
  System_FormatException_o *__this_01;
  longlong lVar15;
  undefined7 in_register_00000089;
  System_ReadOnlySpan_char__o aSStack_28 [2];
  
  if (cRam0000000184bdf06e == '\0') {
    il2cpp_init_metadata(&System_Convert_TypeInfo,reader,objectType,
                  CONCAT71(in_register_00000089,existingValue));
    cRam0000000184bdf06e = '\x01';
  }
  if (reader != (Newtonsoft_Json_JsonReader_o *)0x0) {
    iVar8 = (*(reader->klass->vtable)._16_get_TokenType.methodPtr)
                      (reader,(reader->klass->vtable)._16_get_TokenType.method);
    pNVar1 = reader->klass;
    if (iVar8 == 7) {
      lVar12 = (*(pNVar1->vtable)._17_get_Value.methodPtr)
                         (reader,(pNVar1->vtable)._17_get_Value.method);
      pSVar3 = System_IConvertible_TypeInfo;
      if (lVar12 == 0) {
        return false;
      }
      lVar15 = func_0x00018044ee30(lVar12,System_IConvertible_TypeInfo);
      pSVar4 = System_IConvertible_TypeInfo;
      if (lVar15 == 0) {
        FUN_18044ee50(lVar12,pSVar3);
        pcVar2 = (code *)swi(3);
        uVar6 = (*pcVar2)();
        return (bool)uVar6;
      }
      plVar10 = (longlong *)func_0x00018044ee30(lVar12,System_IConvertible_TypeInfo);
      if (plVar10 == (longlong *)0x0) {
        FUN_18044ee50(lVar12,pSVar4);
        pcVar2 = (code *)swi(3);
        uVar6 = (*pcVar2)();
        return (bool)uVar6;
      }
      uVar7 = 0;
      lVar12 = *plVar10;
      if (*(ushort *)(lVar12 + 0x12e) != 0) {
        do {
          if (*(System_IConvertible_c **)(*(longlong *)(lVar12 + 0xb0) + (ulonglong)uVar7 * 0x10) ==
              System_IConvertible_TypeInfo) {
            puVar9 = (undefined8 *)
                     ((longlong)
                      (*(int *)(*(longlong *)(lVar12 + 0xb0) + 8 + (ulonglong)uVar7 * 0x10) + 1) *
                      0x10 + 0x138 + lVar12);
            goto LAB_180004410;
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < *(ushort *)(lVar12 + 0x12e));
      }
      puVar9 = (undefined8 *)FUN_18044cf50(plVar10);
LAB_180004410:
                                              uVar6 = (*(code *)*puVar9)(plVar10,0,puVar9[1]);
      return (bool)uVar6;
    }
    plVar10 = (longlong *)(*(pNVar1->vtable)._17_get_Value.methodPtr)();
    if (plVar10 != (longlong *)0x0) {
      pSVar11 = (System_String_o *)(**(code **)(*plVar10 + 0x168))(plVar10);
      if (*(int *)(_DAT_184bf8b18 + 0xe4) == 0) {
        func_0x00018044fe60();
      }
      if (pSVar11 != (System_String_o *)0x0) {
        aSStack_28[0].fields._12_4_ = 0;
        SVar13._value = (intptr_t)System_String__GetRawStringData(pSVar11);
        aSStack_28[0].fields._length = (pSVar11->fields)._stringLength;
        uVar14 = aSStack_28[0].fields._8_8_;
        aSStack_28[0].fields._pointer.fields._value =
             (System_ByReference_T__Fields)(System_ByReference_T__Fields)SVar13._value;
        if (*(int *)(_DAT_184bf8b18 + 0xe4) == 0) {
          func_0x00018044fe60();
        }
        if (*(int *)(_DAT_184bf8b18 + 0xe4) == 0) {
          func_0x00018044fe60();
        }
        aSStack_28[0].fields._pointer.fields._value =
             (System_ByReference_T__Fields)(System_ByReference_T__Fields)SVar13._value;
        aSStack_28[0].fields._8_8_ = uVar14;
        bVar5 = System_Boolean__TryParse(aSStack_28,(bool *)&stack0x00000008);
        if (bVar5) {
          return false;
        }
        uVar14 = func_0x00018044faf0(&System_FormatException_TypeInfo);
        __this_01 = (System_FormatException_o *)func_0x00018044fd60(uVar14);
        pSVar11 = (System_String_o *)
                  func_0x00018044faf0(&Str_String_was_not_recognized_as_a_valid_Boolean_);
        System_FormatException___ctor(__this_01,pSVar11);
        uVar14 = func_0x00018044faf0(&Method_System_Boolean_Parse__);
        FUN_18044fd80(__this_01,uVar14);
        pcVar2 = (code *)swi(3);
        uVar6 = (*pcVar2)();
        return (bool)uVar6;
      }
      uVar14 = func_0x00018044faf0(&System_ArgumentNullException_TypeInfo);
      __this_00 = (System_ArgumentNullException_o *)func_0x00018044fd60(uVar14);
      pSVar11 = (System_String_o *)func_0x00018044faf0(&Str_value);
      System_ArgumentNullException___ctor(__this_00,pSVar11);
      uVar14 = func_0x00018044faf0(&Method_System_Boolean_Parse__);
      FUN_18044fd80(__this_00,uVar14);
      pcVar2 = (code *)swi(3);
      uVar6 = (*pcVar2)();
      return (bool)uVar6;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar6;
}


// RVA 0x7b7670


void SerializationHelpers_BoolToIntConverter__WriteJson
               (SerializationHelpers_BoolToIntConverter_o *__this,
               Newtonsoft_Json_JsonWriter_o *writer,bool value,
               Newtonsoft_Json_JsonSerializer_o *serializer,MethodInfo *method)

{
  code *pcVar1;
  undefined7 in_register_00000081;
  
  if (writer != (Newtonsoft_Json_JsonWriter_o *)0x0) {
                                            (*(writer->klass->vtable)._87_WriteValue.methodPtr)
              (writer,value,(writer->klass->vtable)._87_WriteValue.method);
    return;
  }
  FUN_18044fdc0(__this,0,CONCAT71(in_register_00000081,value));
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x7b76a0


void SerializationHelpers_BoolToIntConverter___ctor
               (SerializationHelpers_BoolToIntConverter_o *__this,MethodInfo *method)

{
  return;
}


