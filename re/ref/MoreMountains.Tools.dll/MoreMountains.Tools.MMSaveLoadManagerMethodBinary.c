// RVA 0x20698a0


void MoreMountains_Tools_MMSaveLoadManagerMethodBinary__Save
               (MoreMountains_Tools_MMSaveLoadManagerMethodBinary_o *__this,
               Il2CppObject *objectToSave,System_IO_FileStream_o *saveFile,MethodInfo *method)

{
  code *pcVar1;
  System_Runtime_Serialization_Formatters_Binary_BinaryFormatter_o *__this_00;
  
  __this_00 = (System_Runtime_Serialization_Formatters_Binary_BinaryFormatter_o *)
              func_0x00018044fd60(
                                 System_Runtime_Serialization_Formatters_Binary_BinaryFormatter_TypeInfo
                                 );
  System_Runtime_Serialization_Formatters_Binary_BinaryFormatter___ctor(__this_00)
  ;
  if (__this_00 != (System_Runtime_Serialization_Formatters_Binary_BinaryFormatter_o *)0x0) {
    System_Runtime_Serialization_Formatters_Binary_BinaryFormatter__Serialize
              (__this_00,(System_IO_Stream_o *)saveFile,objectToSave);
    if (saveFile != (System_IO_FileStream_o *)0x0) {
                                              (*(saveFile->klass->vtable)._20_Close.methodPtr)
                (saveFile,(saveFile->klass->vtable)._20_Close.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2069810


Il2CppObject *
MoreMountains_Tools_MMSaveLoadManagerMethodBinary__Load
          (MoreMountains_Tools_MMSaveLoadManagerMethodBinary_o *__this,System_Type_o *objectType,
          System_IO_FileStream_o *saveFile,MethodInfo *method)

{
  code *pcVar1;
  System_Runtime_Serialization_Formatters_Binary_BinaryFormatter_o *__this_00;
  Il2CppObject *pIVar2;
  
  __this_00 = (System_Runtime_Serialization_Formatters_Binary_BinaryFormatter_o *)
              func_0x00018044fd60(
                                 System_Runtime_Serialization_Formatters_Binary_BinaryFormatter_TypeInfo
                                 );
  System_Runtime_Serialization_Formatters_Binary_BinaryFormatter___ctor(__this_00)
  ;
  if (__this_00 != (System_Runtime_Serialization_Formatters_Binary_BinaryFormatter_o *)0x0) {
    pIVar2 = System_Runtime_Serialization_Formatters_Binary_BinaryFormatter__Deserialize
                       (__this_00,(System_IO_Stream_o *)saveFile);
    if (saveFile != (System_IO_FileStream_o *)0x0) {
      (*(saveFile->klass->vtable)._20_Close.methodPtr)
                (saveFile,(saveFile->klass->vtable)._20_Close.method);
      return pIVar2;
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pIVar2 = (Il2CppObject *)(*pcVar1)();
  return pIVar2;
}


