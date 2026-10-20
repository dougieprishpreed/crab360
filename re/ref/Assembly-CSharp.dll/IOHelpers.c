// RVA 0x5c35e0


void IOHelpers__ClearReadOnly(System_IO_DirectoryInfo_o *parentDirectory,MethodInfo *method)

{
  System_IO_FileInfo_o *__this;
  code *pcVar1;
  bool bVar2;
  uint uVar3;
  System_String_o *pSVar4;
  System_IO_FileInfo_array *pSVar5;
  System_IO_DirectoryInfo_array *pSVar6;
  uint uVar7;
  
  if (parentDirectory != (System_IO_DirectoryInfo_o *)0x0) {
    pSVar4 = (System_String_o *)(*(parentDirectory->klass->vtable)._8_get_FullName.methodPtr)();
    bVar2 = System_IO_Directory__Exists(pSVar4);
    if (bVar2) {
      System_IO_FileSystemInfo__set_Attributes
                ((System_IO_FileSystemInfo_o *)parentDirectory,0x80);
      pSVar5 = System_IO_DirectoryInfo__GetFiles(parentDirectory);
      if (pSVar5 != (System_IO_FileInfo_array *)0x0) {
        for (uVar7 = 0; (int)uVar7 < (int)pSVar5->max_length; uVar7 = uVar7 + 1) {
          if ((uint)pSVar5->max_length <= uVar7) goto LAB_1805c36fb;
          __this = pSVar5->m_Items[(int)uVar7];
          if (__this != (System_IO_FileInfo_o *)0x0) {
            pSVar4 = (System_String_o *)(*(__this->klass->vtable)._8_get_FullName.methodPtr)(__this)
            ;
            bVar2 = System_IO_File__Exists(pSVar4);
            if ((bVar2) &&
               (uVar3 = System_IO_FileSystemInfo__get_Attributes
                                  ((System_IO_FileSystemInfo_o *)__this),
               (uVar3 & 1) != 0)) {
              System_IO_FileSystemInfo__set_Attributes
                        ((System_IO_FileSystemInfo_o *)__this,uVar3 & 0xfffffffe);
            }
          }
        }
        pSVar6 = System_IO_DirectoryInfo__GetDirectories(parentDirectory);
        if (pSVar6 != (System_IO_DirectoryInfo_array *)0x0) {
          uVar7 = 0;
          while( true ) {
            if ((int)pSVar6->max_length <= (int)uVar7) {
              return;
            }
            if ((uint)pSVar6->max_length <= uVar7) break;
            IOHelpers__ClearReadOnly(pSVar6->m_Items[(int)uVar7]);
            uVar7 = uVar7 + 1;
          }
LAB_1805c36fb:
          /*IndexOutOfRange*/ THROW();
          return;
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x5c3710


void IOHelpers__CreateIfNotExist(System_IO_DirectoryInfo_o *directory,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  System_String_o *path;
  
  if (directory == (System_IO_DirectoryInfo_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  path = (System_String_o *)(*(directory->klass->vtable)._8_get_FullName.methodPtr)();
  bVar2 = System_IO_Directory__Exists(path);
  if (!bVar2) {
    System_IO_FileSystem__CreateDirectory((directory->fields).super.FullPath);
    (directory->fields).super._dataInitialized = -1;
    return;
  }
  return;
}


// RVA 0x5c3800


void IOHelpers__DeleteSafely(System_IO_DirectoryInfo_o *directory,bool recursive,MethodInfo *method)

{
  bool bVar1;
  System_String_o *pSVar2;
  
  if (directory != (System_IO_DirectoryInfo_o *)0x0) {
    pSVar2 = (System_String_o *)(*(directory->klass->vtable)._8_get_FullName.methodPtr)();
    bVar1 = System_IO_Directory__Exists(pSVar2);
    if (bVar1) {
      IOHelpers__ClearReadOnly(directory);
      pSVar2 = (System_String_o *)
               (*(directory->klass->vtable)._8_get_FullName.methodPtr)
                         (directory,(directory->klass->vtable)._8_get_FullName.method);
      System_IO_Directory__Delete(pSVar2,recursive);
    }
  }
  return;
}


// RVA 0x5c3580


bool IOHelpers__ClearReadOnly(System_IO_FileInfo_o *file,MethodInfo *method)

{
  bool bVar1;
  uint uVar2;
  System_String_o *path;
  
  if (file != (System_IO_FileInfo_o *)0x0) {
    path = (System_String_o *)(*(file->klass->vtable)._8_get_FullName.methodPtr)();
    bVar1 = System_IO_File__Exists(path);
    if (bVar1) {
      uVar2 = System_IO_FileSystemInfo__get_Attributes
                        ((System_IO_FileSystemInfo_o *)file);
      if ((uVar2 & 1) != 0) {
        System_IO_FileSystemInfo__set_Attributes
                  ((System_IO_FileSystemInfo_o *)file,uVar2 & 0xfffffffe);
        return true;
      }
    }
  }
  return false;
}


// RVA 0x5c3760


void IOHelpers__DeleteSafely(System_IO_FileInfo_o *file,MethodInfo *method)

{
  bool bVar1;
  uint uVar2;
  System_String_o *pSVar3;
  
  if (file != (System_IO_FileInfo_o *)0x0) {
    pSVar3 = (System_String_o *)(*(file->klass->vtable)._8_get_FullName.methodPtr)();
    bVar1 = System_IO_File__Exists(pSVar3);
    if (bVar1) {
      pSVar3 = (System_String_o *)(*(file->klass->vtable)._8_get_FullName.methodPtr)(file);
      bVar1 = System_IO_File__Exists(pSVar3);
      if ((bVar1) &&
         (uVar2 = System_IO_FileSystemInfo__get_Attributes
                            ((System_IO_FileSystemInfo_o *)file), (uVar2 & 1) != 0
         )) {
        System_IO_FileSystemInfo__set_Attributes
                  ((System_IO_FileSystemInfo_o *)file,uVar2 & 0xfffffffe);
      }
      pSVar3 = (System_String_o *)(*(file->klass->vtable)._8_get_FullName.methodPtr)(file);
      System_IO_File__Delete(pSVar3);
    }
  }
  return;
}


