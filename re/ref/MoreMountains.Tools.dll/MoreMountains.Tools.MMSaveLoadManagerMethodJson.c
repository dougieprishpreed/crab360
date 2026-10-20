// RVA 0x2069f30


void MoreMountains_Tools_MMSaveLoadManagerMethodJson__Save
               (MoreMountains_Tools_MMSaveLoadManagerMethodJson_o *__this,Il2CppObject *objectToSave
               ,System_IO_FileStream_o *saveFile,MethodInfo *method)

{
  code *pcVar1;
  System_String_o *pSVar2;
  System_IO_StreamWriter_o *__this_00;
  
  pSVar2 = UnityEngine_JsonUtility__ToJson(objectToSave);
  __this_00 = (System_IO_StreamWriter_o *)func_0x00018044fd60(System_IO_StreamWriter_TypeInfo);
  System_IO_StreamWriter___ctor(__this_00,(System_IO_Stream_o *)saveFile);
  if (__this_00 != (System_IO_StreamWriter_o *)0x0) {
    (*(__this_00->klass->vtable)._17_Write.methodPtr)
              (__this_00,pSVar2,(__this_00->klass->vtable)._17_Write.method);
    (*(__this_00->klass->vtable)._8_Close.methodPtr)
              (__this_00,(__this_00->klass->vtable)._8_Close.method);
    if (saveFile != (System_IO_FileStream_o *)0x0) {
                                              (*(saveFile->klass->vtable)._20_Close.methodPtr)
                (saveFile,(saveFile->klass->vtable)._20_Close.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2069e70


Il2CppObject *
MoreMountains_Tools_MMSaveLoadManagerMethodJson__Load
          (MoreMountains_Tools_MMSaveLoadManagerMethodJson_o *__this,System_Type_o *objectType,
          System_IO_FileStream_o *saveFile,MethodInfo *method)

{
  code *pcVar1;
  System_Text_Encoding_o *encoding;
  System_IO_StreamReader_o *__this_00;
  System_String_o *json;
  Il2CppObject *pIVar2;
  
  encoding = System_Text_Encoding__get_UTF8();
  __this_00 = (System_IO_StreamReader_o *)func_0x00018044fd60(System_IO_StreamReader_TypeInfo);
  System_IO_StreamReader___ctor(__this_00,(System_IO_Stream_o *)saveFile,encoding)
  ;
  if (__this_00 != (System_IO_StreamReader_o *)0x0) {
    json = (System_String_o *)
           (*(__this_00->klass->vtable)._13_ReadToEnd.methodPtr)
                     (__this_00,(__this_00->klass->vtable)._13_ReadToEnd.method);
    pIVar2 = UnityEngine_JsonUtility__FromJson(json,objectType);
    (*(__this_00->klass->vtable)._7_Close.methodPtr)
              (__this_00,(__this_00->klass->vtable)._7_Close.method);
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


