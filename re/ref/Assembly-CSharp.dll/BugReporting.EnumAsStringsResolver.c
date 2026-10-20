// RVA 0x7fb2d0


Newtonsoft_Json_Serialization_JsonProperty_o *
BugReporting_EnumAsStringsResolver__CreateProperty
          (BugReporting_EnumAsStringsResolver_o *__this,System_Reflection_MemberInfo_o *member,
          int32_t memberSerialization,MethodInfo *method)

{
  System_Xml_Linq_XNamespace_o *left;
  System_Type_o *pSVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  Newtonsoft_Json_Serialization_JsonProperty_o *pNVar5;
  Newtonsoft_Json_Converters_StringEnumConverter_o *__this_00;
  
  pNVar5 = Newtonsoft_Json_Serialization_DefaultContractResolver__CreateProperty
                     ((Newtonsoft_Json_Serialization_DefaultContractResolver_o *)__this,member,
                      memberSerialization);
  if (pNVar5 != (Newtonsoft_Json_Serialization_JsonProperty_o *)0x0) {
    left = (System_Xml_Linq_XNamespace_o *)(pNVar5->fields)._propertyType;
    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    bVar3 = System_TimeSpan__op_Inequality
                      (left,(System_Xml_Linq_XNamespace_o *)0x0);
    if (bVar3) {
      pSVar1 = (pNVar5->fields)._propertyType;
      if (pSVar1 == (System_Type_o *)0x0) goto code_r0x0001807fb3a4;
      cVar4 = (*(pSVar1->klass->vtable)._73_get_IsEnum.methodPtr)();
      if (cVar4 != '\0') {
        __this_00 = (Newtonsoft_Json_Converters_StringEnumConverter_o *)
                    func_0x00018044fd60(Newtonsoft_Json_Converters_StringEnumConverter_TypeInfo);
        Newtonsoft_Json_Converters_StringEnumConverter___ctor(__this_00);
        (pNVar5->fields)._Converter_k__BackingField = (Newtonsoft_Json_JsonConverter_o *)__this_00;
        func_0x00018044ee10(&(pNVar5->fields)._Converter_k__BackingField,__this_00);
      }
    }
    return pNVar5;
  }
code_r0x0001807fb3a4:
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pNVar5 = (Newtonsoft_Json_Serialization_JsonProperty_o *)(*pcVar2)();
  return pNVar5;
}


// RVA 0x7fb3b0


void BugReporting_EnumAsStringsResolver___ctor
               (BugReporting_EnumAsStringsResolver_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  Newtonsoft_Json_DefaultJsonNameTable_o *__this_00;
  ulonglong uVar3;
  bool bVar4;
  
  if (*(int *)&(Newtonsoft_Json_Serialization_DefaultContractResolver_TypeInfo->_2).field_0x1c == 0)
  {
    func_0x00018044fe60();
  }
  __this_00 = (Newtonsoft_Json_DefaultJsonNameTable_o *)
              func_0x00018044fd60(Newtonsoft_Json_DefaultJsonNameTable_TypeInfo);
  Newtonsoft_Json_DefaultJsonNameTable___ctor(__this_00);
  this->super._nameTable = __this_00;
  if (_DAT_184bfa5b8 != 0) {
    uVar3 = (ulonglong)((uint)((ulonglong)&__this->fields >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar3 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar3 * 8 + 0x184c42760);
      LOCK();
      bVar4 = uVar2 == *puVar1;
      if (bVar4) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)&__this->fields >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar4);
  }
  return;
}


