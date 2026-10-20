// RVA 0x5baa00


void ExampleSceneManagerController_<>c___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ExampleSceneManagerController___c_StaticFields *pEVar3;
  System_Configuration_ConfigurationCollectionAttribute_o *__this;
  ulonglong uVar4;
  MethodInfo *in_R8;
  bool bVar5;
  
  __this = (System_Configuration_ConfigurationCollectionAttribute_o *)
           func_0x00018044fd60(ExampleSceneManagerController_<>c_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this,(System_Type_o *)0x0,in_R8);
  ExampleSceneManagerController_<>c_TypeInfo->static_fields->__9 =
       (ExampleSceneManagerController___c_o *)__this;
  pEVar3 = ExampleSceneManagerController_<>c_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pEVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pEVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x516650


void ExampleSceneManagerController_<>c___ctor
               (Unity_Services_Core_Environments_Internal_Environments_o *__this,MethodInfo *method)

{
  return;
}


// RVA 0x5ba9a0


void ExampleSceneManagerController_<>c__<Delete>b__6_0
               (ExampleSceneManagerController___c_o *__this,CI_HttpClient_HttpResponseMessage_o *r,
               MethodInfo *method)

{
  code *pcVar1;
  System_Text_Encoding_o *pSVar2;
  
  if (r == (CI_HttpClient_HttpResponseMessage_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pSVar2 = System_Text_Encoding__get_UTF8();
  if (pSVar2 != (System_Text_Encoding_o *)0x0) {
                                            (*(pSVar2->klass->vtable)._35_GetString.methodPtr)
              (pSVar2,(r->fields)._responseData,(pSVar2->klass->vtable)._35_GetString.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5ba9c0


void ExampleSceneManagerController_<>c__<Get>b__7_0
               (World_Biomes_Mirage_FakePersistentData_o *__this,World_Biomes_Mirage_o *mapElement,
               MethodInfo *method)

{
  code *pcVar1;
  
  if (mapElement != (World_Biomes_Mirage_o *)0x0) {
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5ba9e0


void ExampleSceneManagerController_<>c__<Patch>b__8_0
               (ExampleSceneManagerController___c_o *__this,CI_HttpClient_HttpResponseMessage_o *r,
               MethodInfo *method)

{
  System_Byte_array *buffer;
  code *pcVar1;
  System_IO_MemoryStream_o *__this_00;
  
  if (r != (CI_HttpClient_HttpResponseMessage_o *)0x0) {
    buffer = (r->fields)._responseData;
    __this_00 = (System_IO_MemoryStream_o *)func_0x00018044fd60(System_IO_MemoryStream_TypeInfo);
    System_IO_MemoryStream___ctor(__this_00,buffer);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


