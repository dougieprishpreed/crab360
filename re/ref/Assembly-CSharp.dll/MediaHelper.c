// RVA 0x5c6790


System_IO_DirectoryInfo_o * MediaHelper__get_FALLBACK_FOLDER_PATH(MethodInfo *method)

{
  System_String_o *pSVar1;
  System_IO_DirectoryInfo_o *__this;
  
  pSVar1 = UnityEngine_Application__get_temporaryCachePath();
  pSVar1 = System_IO_Path__Combine(pSVar1,_Str_Media);
  __this = (System_IO_DirectoryInfo_o *)func_0x00018044fd60(System_IO_DirectoryInfo_TypeInfo);
  System_IO_DirectoryInfo___ctor(__this,pSVar1);
  return __this;
}


// RVA 0x5c65b0


System_IO_DirectoryInfo_o * MediaHelper__GetDefaultPicturesDirectory(MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  char cVar3;
  System_String_o *pSVar4;
  System_IO_DirectoryInfo_o *pSVar5;
  
  pSVar4 = System_Environment__GetFolderPath(0x27);
  bVar2 = Sirenix_Serialization_Utilities_StringExtensions__IsNullOrWhitespace
                    (pSVar4);
  if (bVar2) {
MediaHelper__get_FALLBACK_FOLDER_PATH:
    pSVar4 = UnityEngine_Application__get_temporaryCachePath();
    pSVar4 = System_IO_Path__Combine(pSVar4,_Str_Media);
    pSVar5 = (System_IO_DirectoryInfo_o *)func_0x00018044fd60(System_IO_DirectoryInfo_TypeInfo);
    System_IO_DirectoryInfo___ctor(pSVar5,pSVar4);
    return pSVar5;
  }
  pSVar5 = (System_IO_DirectoryInfo_o *)func_0x00018044fd60(System_IO_DirectoryInfo_TypeInfo);
  System_IO_DirectoryInfo___ctor(pSVar5,pSVar4);
  if (pSVar5 != (System_IO_DirectoryInfo_o *)0x0) {
    cVar3 = (*(pSVar5->klass->vtable)._10_get_Exists.methodPtr)
                      (pSVar5,(pSVar5->klass->vtable)._10_get_Exists.method);
    if (cVar3 == '\0') goto MediaHelper__get_FALLBACK_FOLDER_PATH;
    pSVar4 = (System_String_o *)
             (*(pSVar5->klass->vtable)._8_get_FullName.methodPtr)
                       (pSVar5,(pSVar5->klass->vtable)._8_get_FullName.method);
    pSVar4 = System_IO_Path__Combine(pSVar4,_Str_Everything_is_Crab);
    pSVar5 = (System_IO_DirectoryInfo_o *)func_0x00018044fd60(System_IO_DirectoryInfo_TypeInfo);
    System_IO_DirectoryInfo___ctor(pSVar5,pSVar4);
    if (pSVar5 != (System_IO_DirectoryInfo_o *)0x0) {
      cVar3 = (*(pSVar5->klass->vtable)._10_get_Exists.methodPtr)(pSVar5);
      if (cVar3 == '\0') {
        System_IO_DirectoryInfo__Create(pSVar5);
      }
      return pSVar5;
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar5 = (System_IO_DirectoryInfo_o *)(*pcVar1)();
  return pSVar5;
}


// RVA 0x5c6710


System_Collections_IEnumerator_o *
MediaHelper__WaitForFileToExist(System_String_o *filePath,float timeout,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this;
  
  __this = (System_Collections_IEnumerator_o *)
           func_0x00018044fd60(MediaHelper_<WaitForFileToExist>d__3_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method);
  *(undefined4 *)&__this[1].klass = 0;
  __this[2].monitor = filePath;
  func_0x00018044ee10(&__this[2].monitor,filePath);
  *(float *)&__this[2].klass = timeout;
  return __this;
}


