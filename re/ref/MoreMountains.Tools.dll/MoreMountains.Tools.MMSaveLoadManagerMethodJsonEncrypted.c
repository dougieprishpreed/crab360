// RVA 0x2069c10


void MoreMountains_Tools_MMSaveLoadManagerMethodJsonEncrypted__Save
               (MoreMountains_Tools_MMSaveLoadManagerMethodJsonEncrypted_o *__this,
               Il2CppObject *objectToSave,System_IO_FileStream_o *saveFile,MethodInfo *method)

{
  code *pcVar1;
  System_String_o *pSVar2;
  System_IO_MemoryStream_o *pSVar3;
  System_IO_StreamWriter_o *__this_00;
  undefined8 uVar4;
  System_IO_MemoryStream_o *pSStackX_10;
  System_IO_FileStream_o *pSStackX_18;
  System_IO_StreamWriter_o *apSStack_68 [3];
  undefined8 uStack_50;
  System_IO_StreamWriter_o **ppSStack_48;
  undefined8 uStack_40;
  System_IO_MemoryStream_o **ppSStack_38;
  
  pSStackX_18 = saveFile;
  pSStackX_10 = (System_IO_MemoryStream_o *)0x0;
  apSStack_68[0] = (System_IO_StreamWriter_o *)0x0;
  pSVar2 = UnityEngine_JsonUtility__ToJson(objectToSave);
  pSVar3 = (System_IO_MemoryStream_o *)func_0x00018044fd60(System_IO_MemoryStream_TypeInfo);
  System_IO_MemoryStream___ctor(pSVar3);
  uStack_40 = 0;
  ppSStack_38 = &pSStackX_10;
  pSStackX_10 = pSVar3;
  __this_00 = (System_IO_StreamWriter_o *)func_0x00018044fd60(System_IO_StreamWriter_TypeInfo);
  System_IO_StreamWriter___ctor(__this_00,(System_IO_Stream_o *)pSVar3);
  uStack_50 = 0;
  ppSStack_48 = apSStack_68;
  apSStack_68[0] = __this_00;
  if (__this_00 != (System_IO_StreamWriter_o *)0x0) {
    (*(__this_00->klass->vtable)._17_Write.methodPtr)
              (__this_00,pSVar2,(__this_00->klass->vtable)._17_Write.method);
    if (apSStack_68[0] != (System_IO_StreamWriter_o *)0x0) {
      (*(apSStack_68[0]->klass->vtable)._10_Flush.methodPtr)
                (apSStack_68[0],(apSStack_68[0]->klass->vtable)._10_Flush.method);
      if (pSStackX_10 != (System_IO_MemoryStream_o *)0x0) {
        (*(pSStackX_10->klass->vtable)._13_set_Position.methodPtr)
                  (pSStackX_10,0,(pSStackX_10->klass->vtable)._13_set_Position.method);
        pSVar3 = pSStackX_10;
        uVar4 = (*(__this->klass->vtable)._4_get_Key.methodPtr)
                          (__this,(__this->klass->vtable)._4_get_Key.method);
        (*(__this->klass->vtable)._6_Encrypt.methodPtr)
                  (__this,pSVar3,saveFile,uVar4,(__this->klass->vtable)._6_Encrypt.method);
        if (apSStack_68[0] != (System_IO_StreamWriter_o *)0x0) {
          FUN_180002010(0,System_IDisposable_TypeInfo);
        }
        if (pSStackX_10 != (System_IO_MemoryStream_o *)0x0) {
          FUN_180002010(0,System_IDisposable_TypeInfo);
        }
        if (saveFile != (System_IO_FileStream_o *)0x0) {
          (*(saveFile->klass->vtable)._20_Close.methodPtr)
                    (saveFile,(saveFile->klass->vtable)._20_Close.method);
          return;
        }
        FUN_18044fdc0();
      }
      FUN_18044fdc0();
    }
    FUN_18044fdc0();
  }
  FUN_18044fdc0();
  FUN_18044bb50();
  FUN_18044bb50();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x2069930


Il2CppObject *
MoreMountains_Tools_MMSaveLoadManagerMethodJsonEncrypted__Load
          (MoreMountains_Tools_MMSaveLoadManagerMethodJsonEncrypted_o *__this,
          System_Type_o *objectType,System_IO_FileStream_o *saveFile,MethodInfo *method)

{
  code *pcVar1;
  System_IO_MemoryStream_o *pSVar2;
  System_IO_StreamReader_o *__this_00;
  undefined8 uVar3;
  System_String_o *json;
  Il2CppObject *pIVar4;
  System_IO_MemoryStream_o *pSStack_a8;
  System_IO_StreamReader_o *pSStack_a0;
  Il2CppObject *pIStack_98;
  undefined8 uStack_88;
  System_IO_StreamReader_o **ppSStack_80;
  undefined8 uStack_78;
  System_IO_MemoryStream_o **ppSStack_70;
  
  pSStack_a8 = (System_IO_MemoryStream_o *)0x0;
  pSStack_a0 = (System_IO_StreamReader_o *)0x0;
  pIStack_98 = (Il2CppObject *)0x0;
  pSVar2 = (System_IO_MemoryStream_o *)func_0x00018044fd60(System_IO_MemoryStream_TypeInfo);
  System_IO_MemoryStream___ctor(pSVar2);
  uStack_78 = 0;
  ppSStack_70 = &pSStack_a8;
  pSStack_a8 = pSVar2;
  __this_00 = (System_IO_StreamReader_o *)func_0x00018044fd60(System_IO_StreamReader_TypeInfo);
  System_IO_StreamReader___ctor(__this_00,(System_IO_Stream_o *)pSVar2);
  pSVar2 = pSStack_a8;
  uStack_88 = 0;
  ppSStack_80 = &pSStack_a0;
  pSStack_a0 = __this_00;
  uVar3 = (*(__this->klass->vtable)._4_get_Key.methodPtr)
                    (__this,(__this->klass->vtable)._4_get_Key.method);
  (*(__this->klass->vtable)._7_Decrypt.methodPtr)
            (__this,saveFile,pSVar2,uVar3,(__this->klass->vtable)._7_Decrypt.method);
  if (pSStack_a8 != (System_IO_MemoryStream_o *)0x0) {
    (*(pSStack_a8->klass->vtable)._13_set_Position.methodPtr)(pSStack_a8,0);
    if (pSStack_a0 != (System_IO_StreamReader_o *)0x0) {
      json = (System_String_o *)
             (*(pSStack_a0->klass->vtable)._13_ReadToEnd.methodPtr)
                       (pSStack_a0,(pSStack_a0->klass->vtable)._13_ReadToEnd.method);
      pIVar4 = UnityEngine_JsonUtility__FromJson(json,objectType);
      pIStack_98 = pIVar4;
      if (pSStack_a0 != (System_IO_StreamReader_o *)0x0) {
        FUN_180002010(0,System_IDisposable_TypeInfo);
      }
      if (pSStack_a8 != (System_IO_MemoryStream_o *)0x0) {
        FUN_180002010(0,System_IDisposable_TypeInfo);
      }
      if (saveFile != (System_IO_FileStream_o *)0x0) {
        (*(saveFile->klass->vtable)._20_Close.methodPtr)
                  (saveFile,(saveFile->klass->vtable)._20_Close.method);
        return pIVar4;
      }
      FUN_18044fdc0();
    }
    FUN_18044fdc0();
  }
  FUN_18044fdc0();
  FUN_18044fdc0();
  FUN_18044bb50();
  FUN_18044bb50();
  pcVar1 = (code *)swi(3);
  pIVar4 = (Il2CppObject *)(*pcVar1)();
  return pIVar4;
}


