// RVA 0x7df5b0


System_Collections_IEnumerator_o * Marketing_MarketingContent__GenerateSnapshot(MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this;
  MethodInfo *in_R8;
  
  __this = (System_Collections_IEnumerator_o *)
           func_0x00018044fd60(Marketing_MarketingContent_<GenerateSnapshot>d__4_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  *(undefined4 *)&__this[1].klass = 0;
  return __this;
}


// RVA 0x7df600


void Marketing_MarketingContent__PrepareScreenshotFolder(System_String_o *path,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  System_String_o *pSVar3;
  System_IO_DirectoryInfo_o *__this;
  System_ArgumentNullException_o *__this_00;
  undefined8 uVar4;
  System_ArgumentException_o *__this_01;
  System_String_o *message;
  
  bVar2 = System_IO_Directory__Exists(path);
  if (bVar2) {
    return;
  }
  if (path != (System_String_o *)0x0) {
    if ((path->fields)._stringLength != 0) {
      pSVar3 = System_IO_Path__GetFullPath(path);
      System_IO_FileSystem__CreateDirectory(pSVar3);
      __this = (System_IO_DirectoryInfo_o *)func_0x00018044fd60(System_IO_DirectoryInfo_TypeInfo);
      System_IO_DirectoryInfo___ctor
                (__this,pSVar3,(System_String_o *)0x0,(System_String_o *)0x0,false,(MethodInfo *)0x0
                );
      return;
    }
    uVar4 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
    __this_01 = (System_ArgumentException_o *)func_0x00018044fd60(uVar4);
    pSVar3 = (System_String_o *)func_0x00018044faf0(&Str_path);
    message = (System_String_o *)
              func_0x00018044faf0(&Str_Path_cannot_be_the_empty_string_or_all_whitespace_);
    System_ArgumentException___ctor(__this_01,message,pSVar3);
    uVar4 = func_0x00018044faf0(&Method_System_IO_Directory_CreateDirectory__);
    FUN_18044fd80(__this_01,uVar4);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  uVar4 = func_0x00018044faf0(&System_ArgumentNullException_TypeInfo);
  __this_00 = (System_ArgumentNullException_o *)func_0x00018044fd60(uVar4);
  pSVar3 = (System_String_o *)func_0x00018044faf0(&Str_path);
  System_ArgumentNullException___ctor(__this_00,pSVar3);
  uVar4 = func_0x00018044faf0(&Method_System_IO_Directory_CreateDirectory__);
  FUN_18044fd80(__this_00,uVar4);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


