// RVA 0x20696d0


void MoreMountains_Tools_MMSaveLoadManagerMethodBinaryEncrypted__Save
               (MoreMountains_Tools_MMSaveLoadManagerMethodBinaryEncrypted_o *__this,
               Il2CppObject *objectToSave,System_IO_FileStream_o *saveFile,MethodInfo *method)

{
  code *pcVar1;
  System_Runtime_Serialization_Formatters_Binary_BinaryFormatter_o *__this_00;
  System_IO_MemoryStream_o *__this_01;
  undefined8 uVar2;
  
  __this_00 = (System_Runtime_Serialization_Formatters_Binary_BinaryFormatter_o *)
              func_0x00018044fd60(
                                 System_Runtime_Serialization_Formatters_Binary_BinaryFormatter_TypeInfo
                                 );
  System_Runtime_Serialization_Formatters_Binary_BinaryFormatter___ctor(__this_00)
  ;
  __this_01 = (System_IO_MemoryStream_o *)func_0x00018044fd60(System_IO_MemoryStream_TypeInfo);
  System_IO_MemoryStream___ctor(__this_01);
  if (__this_00 != (System_Runtime_Serialization_Formatters_Binary_BinaryFormatter_o *)0x0) {
    System_Runtime_Serialization_Formatters_Binary_BinaryFormatter__Serialize
              (__this_00,(System_IO_Stream_o *)__this_01,objectToSave);
    if (__this_01 != (System_IO_MemoryStream_o *)0x0) {
      (*(__this_01->klass->vtable)._13_set_Position.methodPtr)
                (__this_01,0,(__this_01->klass->vtable)._13_set_Position.method);
      uVar2 = (*(__this->klass->vtable)._4_get_Key.methodPtr)
                        (__this,(__this->klass->vtable)._4_get_Key.method);
      (*(__this->klass->vtable)._6_Encrypt.methodPtr)
                (__this,__this_01,saveFile,uVar2,(__this->klass->vtable)._6_Encrypt.method);
      if (saveFile != (System_IO_FileStream_o *)0x0) {
        (*(saveFile->klass->vtable)._22_Flush.methodPtr)
                  (saveFile,(saveFile->klass->vtable)._22_Flush.method);
        (*(__this_01->klass->vtable)._20_Close.methodPtr)
                  (__this_01,(__this_01->klass->vtable)._20_Close.method);
                                                (*(saveFile->klass->vtable)._20_Close.methodPtr)
                  (saveFile,(saveFile->klass->vtable)._20_Close.method);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2069540


Il2CppObject *
MoreMountains_Tools_MMSaveLoadManagerMethodBinaryEncrypted__Load
          (MoreMountains_Tools_MMSaveLoadManagerMethodBinaryEncrypted_o *__this,
          System_Type_o *objectType,System_IO_FileStream_o *saveFile,MethodInfo *method)

{
  code *pcVar1;
  System_Runtime_Serialization_Formatters_Binary_BinaryFormatter_o *__this_00;
  System_IO_MemoryStream_o *__this_01;
  undefined8 uVar2;
  Il2CppObject *pIVar3;
  
  __this_00 = (System_Runtime_Serialization_Formatters_Binary_BinaryFormatter_o *)
              func_0x00018044fd60(
                                 System_Runtime_Serialization_Formatters_Binary_BinaryFormatter_TypeInfo
                                 );
  System_Runtime_Serialization_Formatters_Binary_BinaryFormatter___ctor(__this_00)
  ;
  __this_01 = (System_IO_MemoryStream_o *)func_0x00018044fd60(System_IO_MemoryStream_TypeInfo);
  System_IO_MemoryStream___ctor(__this_01);
  uVar2 = (*(__this->klass->vtable)._4_get_Key.methodPtr)
                    (__this,(__this->klass->vtable)._4_get_Key.method);
  (*(__this->klass->vtable)._7_Decrypt.methodPtr)
            (__this,saveFile,__this_01,uVar2,(__this->klass->vtable)._7_Decrypt.method);
  if (__this_01 != (System_IO_MemoryStream_o *)0x0) {
    (*(__this_01->klass->vtable)._13_set_Position.methodPtr)(__this_01,0);
    if (__this_00 != (System_Runtime_Serialization_Formatters_Binary_BinaryFormatter_o *)0x0) {
      pIVar3 = System_Runtime_Serialization_Formatters_Binary_BinaryFormatter__Deserialize
                         (__this_00,(System_IO_Stream_o *)__this_01);
      (*(__this_01->klass->vtable)._20_Close.methodPtr)
                (__this_01,(__this_01->klass->vtable)._20_Close.method);
      if (saveFile != (System_IO_FileStream_o *)0x0) {
        (*(saveFile->klass->vtable)._20_Close.methodPtr)
                  (saveFile,(saveFile->klass->vtable)._20_Close.method);
        return pIVar3;
      }
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pIVar3 = (Il2CppObject *)(*pcVar1)();
  return pIVar3;
}


// RVA 0x2069800


void MoreMountains_Tools_MMSaveLoadManagerMethodBinaryEncrypted___ctor
               (MoreMountains_Tools_MMSaveLoadManagerMethodJsonEncrypted_o *__this,
               MethodInfo *method)

{
  this->super._Key_k__BackingField = _Str_yourDefaultKey;
  func_0x00018044ee10(&__this->fields,_Str_yourDefaultKey);
  this->super._saltText = _Str_SaltTextGoesHere;
  func_0x00018044ee10(&this->super._saltText,_Str_SaltTextGoesHere);
  return;
}


