// RVA 0x7affb0


uint32_t <PrivateImplementationDetails>__ComputeStringHash(System_String_o *s,MethodInfo *method)

{
  uint16_t uVar1;
  uint32_t uVar2;
  int index;
  
  uVar2 = 0;
  if (s != (System_String_o *)0x0) {
    uVar2 = 0x811c9dc5;
    for (index = 0; index < (s->fields)._stringLength; index = index + 1) {
      uVar1 = System_String__get_Chars(s,index);
      uVar2 = (uVar1 ^ uVar2) * 0x1000193;
    }
  }
  return uVar2;
}


