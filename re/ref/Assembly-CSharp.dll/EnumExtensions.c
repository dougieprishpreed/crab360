// RVA 0x5bdee0


System_String_o * EnumExtensions__GetDescription(System_Enum_o *value,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  System_String_o *pSVar2;
  
  pIVar1 = EnumExtensions__GetAttribute<object>
                     (value,_Method_EnumExtensions_GetAttribute<DescriptionAttribute>__);
  if (pIVar1 == (Il2CppObject *)0x0) {
    return (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  }
                                          pSVar2 = (System_String_o *)
           (*pIVar1->klass->vtable[7].methodPtr)(pIVar1,pIVar1->klass->vtable[7].method);
  return pSVar2;
}


