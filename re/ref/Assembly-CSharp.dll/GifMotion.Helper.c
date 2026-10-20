// RVA 0x7a6ad0


bool GifMotion_Helper__IsImage(System_String_o *filePath,MethodInfo *method)

{
  System_String_array *pSVar1;
  code *pcVar2;
  longlong lVar3;
  bool bVar4;
  char cVar5;
  undefined1 uVar6;
  int32_t iVar7;
  System_Configuration_ConfigurationCollectionAttribute_o *__this;
  System_Configuration_ConfigurationCollectionAttribute_c *pSVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  undefined8 uVar12;
  System_String_o *pSVar13;
  System_Exception_o *pSVar14;
  MethodInfo *in_R8;
  
  if (*(int *)&(GifMotion_Helper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GifMotion_Helper_TypeInfo);
  }
  pSVar1 = GifMotion_Helper_TypeInfo->static_fields->ImageFileExtensions;
  __this = (System_Configuration_ConfigurationCollectionAttribute_o *)
           func_0x00018044fd60(GifMotion_Helper_<>c__DisplayClass2_0_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this,(System_Type_o *)0x0,in_R8);
  bVar4 = System_String__IsNullOrEmpty(filePath);
  if (bVar4) {
code_r0x0001807a6bdc:
    pSVar8 = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
  }
  else {
    if (filePath == (System_String_o *)0x0) goto code_r0x0001807a6c59;
    iVar7 = System_String__LastIndexOf(filePath,0x2e);
    if (iVar7 < 0) goto code_r0x0001807a6bdc;
    pSVar8 = (System_Configuration_ConfigurationCollectionAttribute_c *)
             System_String__Substring(filePath,iVar7 + 1);
  }
  if (__this != (System_Configuration_ConfigurationCollectionAttribute_o *)0x0) {
    __this[1].klass = pSVar8;
    func_0x00018044ee10(__this + 1);
    bVar4 = System_String__IsNullOrEmpty((System_String_o *)__this[1].klass);
    if (bVar4) {
      return false;
    }
    lVar9 = func_0x00018044fd60(System_Func<string__bool>_TypeInfo);
    System_Func<object__bool>___ctor();
    lVar3 = _Method_System_Linq_Enumerable_Any<string>__;
    if (*(longlong *)(_Method_System_Linq_Enumerable_Any<string>__ + 0x38) == 0) {
      il2cpp_init_metadata(&System_IDisposable_TypeInfo);
      il2cpp_init_metadata(&System_Collections_IEnumerator_TypeInfo);
      if (*(longlong *)(lVar3 + 0x38) == 0) {
        FUN_18044d6b0(lVar3);
      }
    }
    if (pSVar1 == (System_String_array *)0x0) {
      pSVar13 = (System_String_o *)func_0x00018044faf0(&Str_source);
      pSVar14 = System_Linq_Error__ArgumentNull(pSVar13);
      FUN_18044fd80(pSVar14,lVar3);
code_r0x000180a76187:
      FUN_18044fdc0();
    }
    else {
      if (lVar9 == 0) {
        pSVar13 = (System_String_o *)func_0x00018044faf0(&Str_predicate);
        pSVar14 = System_Linq_Error__ArgumentNull(pSVar13);
        FUN_18044fd80(pSVar14,lVar3);
        pcVar2 = (code *)swi(3);
        uVar6 = (*pcVar2)();
        return (bool)uVar6;
      }
      lVar10 = **(longlong **)(lVar3 + 0x38);
      if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
        lVar10 = FUN_18044d630(lVar10);
      }
      lVar10 = FUN_180003600(0,lVar10,pSVar1);
      while (lVar10 != 0) {
        cVar5 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
        if (cVar5 == '\0') {
          if (lVar10 != 0) {
            FUN_180002010(0,System_IDisposable_TypeInfo,lVar10);
          }
          return false;
        }
        if (lVar10 == 0) goto code_r0x000180a76187;
        lVar11 = *(longlong *)(*(longlong *)(lVar3 + 0x38) + 0x18);
        if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
          lVar11 = FUN_18044d630(lVar11);
        }
        uVar12 = FUN_180003600(0,lVar11,lVar10);
        cVar5 = (**(code **)(lVar9 + 0x18))
                          (*(undefined8 *)(lVar9 + 0x40),uVar12,*(undefined8 *)(lVar9 + 0x28));
        if (cVar5 != '\0') {
          if (lVar10 != 0) {
            FUN_180002010(0,System_IDisposable_TypeInfo,lVar10);
          }
          return true;
        }
      }
    }
    FUN_18044fdc0();
    FUN_18044bb50();
    pcVar2 = (code *)swi(3);
    uVar6 = (*pcVar2)();
    return (bool)uVar6;
  }
code_r0x0001807a6c59:
  /*NullRef*/ THROW();
  return (bool)uVar6;
}


// RVA 0x7a6810


bool GifMotion_Helper__CheckExtension
               (System_String_o *filePath,
               System_Collections_Generic_IEnumerable_string__o *extensions,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  bool bVar3;
  char cVar4;
  undefined1 uVar5;
  int32_t iVar6;
  System_Configuration_ConfigurationCollectionAttribute_o *__this;
  System_Configuration_ConfigurationCollectionAttribute_c *pSVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  undefined8 uVar11;
  System_String_o *pSVar12;
  System_Exception_o *pSVar13;
  
  __this = (System_Configuration_ConfigurationCollectionAttribute_o *)
           func_0x00018044fd60(GifMotion_Helper_<>c__DisplayClass2_0_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this,(System_Type_o *)0x0,method);
  bVar3 = System_String__IsNullOrEmpty(filePath);
  if (bVar3) {
code_r0x0001807a68da:
    pSVar7 = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
  }
  else {
    if (filePath == (System_String_o *)0x0) goto code_r0x0001807a6957;
    iVar6 = System_String__LastIndexOf(filePath,0x2e);
    if (iVar6 < 0) goto code_r0x0001807a68da;
    pSVar7 = (System_Configuration_ConfigurationCollectionAttribute_c *)
             System_String__Substring(filePath,iVar6 + 1);
  }
  if (__this != (System_Configuration_ConfigurationCollectionAttribute_o *)0x0) {
    __this[1].klass = pSVar7;
    func_0x00018044ee10(__this + 1);
    bVar3 = System_String__IsNullOrEmpty((System_String_o *)__this[1].klass);
    if (bVar3) {
      return false;
    }
    lVar8 = func_0x00018044fd60(System_Func<string__bool>_TypeInfo);
    System_Func<object__bool>___ctor();
    lVar2 = _Method_System_Linq_Enumerable_Any<string>__;
    if (*(longlong *)(_Method_System_Linq_Enumerable_Any<string>__ + 0x38) == 0) {
      il2cpp_init_metadata(&System_IDisposable_TypeInfo);
      il2cpp_init_metadata(&System_Collections_IEnumerator_TypeInfo);
      if (*(longlong *)(lVar2 + 0x38) == 0) {
        FUN_18044d6b0(lVar2);
      }
    }
    if (extensions == (System_Collections_Generic_IEnumerable_string__o *)0x0) {
      pSVar12 = (System_String_o *)func_0x00018044faf0(&Str_source);
      pSVar13 = System_Linq_Error__ArgumentNull(pSVar12);
      FUN_18044fd80(pSVar13,lVar2);
code_r0x000180a76187:
      FUN_18044fdc0();
    }
    else {
      if (lVar8 == 0) {
        pSVar12 = (System_String_o *)func_0x00018044faf0(&Str_predicate);
        pSVar13 = System_Linq_Error__ArgumentNull(pSVar12);
        FUN_18044fd80(pSVar13,lVar2);
        pcVar1 = (code *)swi(3);
        uVar5 = (*pcVar1)();
        return (bool)uVar5;
      }
      lVar9 = **(longlong **)(lVar2 + 0x38);
      if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
        lVar9 = FUN_18044d630(lVar9);
      }
      lVar9 = FUN_180003600(0,lVar9,extensions);
      while (lVar9 != 0) {
        cVar4 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
        if (cVar4 == '\0') {
          if (lVar9 != 0) {
            FUN_180002010(0,System_IDisposable_TypeInfo,lVar9);
          }
          return false;
        }
        if (lVar9 == 0) goto code_r0x000180a76187;
        lVar10 = *(longlong *)(*(longlong *)(lVar2 + 0x38) + 0x18);
        if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
          lVar10 = FUN_18044d630(lVar10);
        }
        uVar11 = FUN_180003600(0,lVar10,lVar9);
        cVar4 = (**(code **)(lVar8 + 0x18))
                          (*(undefined8 *)(lVar8 + 0x40),uVar11,*(undefined8 *)(lVar8 + 0x28));
        if (cVar4 != '\0') {
          if (lVar9 != 0) {
            FUN_180002010(0,System_IDisposable_TypeInfo,lVar9);
          }
          return true;
        }
      }
    }
    FUN_18044fdc0();
    FUN_18044bb50();
    pcVar1 = (code *)swi(3);
    uVar5 = (*pcVar1)();
    return (bool)uVar5;
  }
code_r0x0001807a6957:
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x7a6a80


System_String_o *
GifMotion_Helper__GetFilenameExtension(System_String_o *filePath,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  System_String_o *pSVar4;
  undefined8 uVar5;
  System_ArgumentOutOfRangeException_o *pSVar6;
  System_String_o *pSVar7;
  int iVar8;
  int iVar9;
  
  bVar2 = System_String__IsNullOrEmpty(filePath);
  if (!bVar2) {
    if (filePath == (System_String_o *)0x0) {
      FUN_18044fdc0();
      pcVar1 = (code *)swi(3);
      pSVar4 = (System_String_o *)(*pcVar1)();
      return pSVar4;
    }
    iVar3 = System_String__LastIndexOf(filePath,0x2e);
    if (-1 < iVar3) {
      iVar8 = iVar3 + 1;
      iVar9 = (filePath->fields)._stringLength - iVar8;
      if (iVar8 < 0) {
        uVar5 = func_0x00018044faf0(&System_ArgumentOutOfRangeException_TypeInfo);
        pSVar6 = (System_ArgumentOutOfRangeException_o *)func_0x00018044fd60(uVar5);
        pSVar4 = (System_String_o *)func_0x00018044faf0(&Str_StartIndex_cannot_be_less_than_zero_);
        pSVar7 = (System_String_o *)func_0x00018044faf0(&Str_startIndex);
        System_ArgumentOutOfRangeException___ctor(pSVar6,pSVar7,pSVar4);
        uVar5 = func_0x00018044faf0(&Method_System_String_Substring__);
        FUN_18044fd80(pSVar6,uVar5);
        pcVar1 = (code *)swi(3);
        pSVar4 = (System_String_o *)(*pcVar1)();
        return pSVar4;
      }
      if ((filePath->fields)._stringLength < iVar8) {
        uVar5 = func_0x00018044faf0(&System_ArgumentOutOfRangeException_TypeInfo);
        pSVar6 = (System_ArgumentOutOfRangeException_o *)func_0x00018044fd60(uVar5);
        pSVar4 = (System_String_o *)
                 func_0x00018044faf0(&Str_startIndex_cannot_be_larger_than_length_of_string_);
        pSVar7 = (System_String_o *)func_0x00018044faf0(&Str_startIndex);
        System_ArgumentOutOfRangeException___ctor(pSVar6,pSVar7,pSVar4);
        uVar5 = func_0x00018044faf0(&Method_System_String_Substring__);
        FUN_18044fd80(pSVar6,uVar5);
        pcVar1 = (code *)swi(3);
        pSVar4 = (System_String_o *)(*pcVar1)();
        return pSVar4;
      }
      if (iVar9 < 0) {
        uVar5 = func_0x00018044faf0(&System_ArgumentOutOfRangeException_TypeInfo);
        pSVar6 = (System_ArgumentOutOfRangeException_o *)func_0x00018044fd60(uVar5);
        pSVar4 = (System_String_o *)func_0x00018044faf0(&Str_Length_cannot_be_less_than_zero_);
        pSVar7 = (System_String_o *)func_0x00018044faf0(&Str_length);
        System_ArgumentOutOfRangeException___ctor(pSVar6,pSVar7,pSVar4);
        uVar5 = func_0x00018044faf0(&Method_System_String_Substring__);
        FUN_18044fd80(pSVar6,uVar5);
        pcVar1 = (code *)swi(3);
        pSVar4 = (System_String_o *)(*pcVar1)();
        return pSVar4;
      }
      if (iVar8 <= (filePath->fields)._stringLength - iVar9) {
        if (iVar9 == 0) {
          return (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
        }
        if ((iVar8 == 0) && (iVar9 == (filePath->fields)._stringLength)) {
          return filePath;
        }
        pSVar4 = (System_String_o *)func_0x000180474550(iVar9);
        if (pSVar4 != (System_String_o *)0x0) {
          System_Buffer__Memmove
                    ((uint8_t *)&(pSVar4->fields)._firstChar,
                     (uint8_t *)(&(filePath->fields)._firstChar + iVar8),iVar9 * 2,(MethodInfo *)0x0
                    );
          return pSVar4;
        }
        FUN_18044fdc0();
        pcVar1 = (code *)swi(3);
        pSVar4 = (System_String_o *)(*pcVar1)();
        return pSVar4;
      }
      uVar5 = func_0x00018044faf0(&System_ArgumentOutOfRangeException_TypeInfo);
      pSVar6 = (System_ArgumentOutOfRangeException_o *)func_0x00018044fd60(uVar5);
      pSVar4 = (System_String_o *)
               func_0x00018044faf0(&Str_Index_and_length_must_refer_to_a_location_within_the_string_
                                  );
      pSVar7 = (System_String_o *)func_0x00018044faf0(&Str_length);
      System_ArgumentOutOfRangeException___ctor(pSVar6,pSVar7,pSVar4);
      uVar5 = func_0x00018044faf0(&Method_System_String_Substring__);
      FUN_18044fd80(pSVar6,uVar5);
      pcVar1 = (code *)swi(3);
      pSVar4 = (System_String_o *)(*pcVar1)();
      return pSVar4;
    }
  }
  return (System_String_o *)0x0;
}


// RVA 0x7a6c60


System_Drawing_Image_o * GifMotion_Helper__LoadImage(System_String_o *filePath,MethodInfo *method)

{
  System_String_array *source;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  System_Configuration_ConfigurationCollectionAttribute_o *__this;
  System_Configuration_ConfigurationCollectionAttribute_c *pSVar4;
  System_Func_TSource__bool__o *predicate;
  System_Byte_array *buffer;
  System_IO_MemoryStream_o *__this_00;
  System_Drawing_Image_o *pSVar5;
  MethodInfo *in_R8;
  
  bVar2 = System_String__IsNullOrEmpty(filePath);
  if (bVar2) {
    return (System_Drawing_Image_o *)0x0;
  }
  source = GifMotion_Helper_TypeInfo->static_fields->ImageFileExtensions;
  __this = (System_Configuration_ConfigurationCollectionAttribute_o *)
           func_0x00018044fd60(GifMotion_Helper_<>c__DisplayClass2_0_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this,(System_Type_o *)0x0,in_R8);
  bVar2 = System_String__IsNullOrEmpty(filePath);
  if (bVar2) {
code_r0x0001807a6db3:
    pSVar4 = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
  }
  else {
    if (filePath == (System_String_o *)0x0) {
      FUN_18044fdc0();
      goto code_r0x0001807a6ec6;
    }
    iVar3 = System_String__LastIndexOf(filePath,0x2e);
    if (iVar3 < 0) goto code_r0x0001807a6db3;
    pSVar4 = (System_Configuration_ConfigurationCollectionAttribute_c *)
             System_String__Substring(filePath,iVar3 + 1);
  }
  if (__this != (System_Configuration_ConfigurationCollectionAttribute_o *)0x0) {
    __this[1].klass = pSVar4;
    func_0x00018044ee10(__this + 1);
    bVar2 = System_String__IsNullOrEmpty((System_String_o *)__this[1].klass);
    if (!bVar2) {
      predicate = (System_Func_TSource__bool__o *)
                  func_0x00018044fd60(System_Func<string__bool>_TypeInfo);
      System_Func<object__bool>___ctor();
      bVar2 = System_Linq_Enumerable__Any<object>
                        ((System_Collections_Generic_IEnumerable_TSource__o *)source,predicate,
                         _Method_System_Linq_Enumerable_Any<string>__);
      if ((bVar2) && (bVar2 = System_IO_File__Exists(filePath), bVar2)) {
        buffer = System_IO_File__ReadAllBytes(filePath);
        __this_00 = (System_IO_MemoryStream_o *)func_0x00018044fd60(System_IO_MemoryStream_TypeInfo)
        ;
        System_IO_MemoryStream___ctor(__this_00,buffer);
        pSVar5 = System_Drawing_Image__FromStream((System_IO_Stream_o *)__this_00)
        ;
        return pSVar5;
      }
    }
    return (System_Drawing_Image_o *)0x0;
  }
code_r0x0001807a6ec6:
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar5 = (System_Drawing_Image_o *)(*pcVar1)();
  return pSVar5;
}


// RVA 0x7a69f0


void GifMotion_Helper__CreateDirectoryFromFilePath(System_String_o *path,MethodInfo *method)

{
  bool bVar1;
  System_String_o *value;
  
  bVar1 = System_String__IsNullOrEmpty(path);
  if (!bVar1) {
    value = System_IO_Path__GetDirectoryName(path);
    bVar1 = System_String__IsNullOrEmpty(value);
    if (!bVar1) {
      bVar1 = System_IO_Directory__Exists(value);
      if (!bVar1) {
        System_IO_Directory__CreateDirectory(value);
      }
    }
    return;
  }
  return;
}


// RVA 0x7a6960


void GifMotion_Helper__CreateDirectoryFromDirectoryPath(System_String_o *path,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = System_String__IsNullOrEmpty(path);
  if (!bVar1) {
    bVar1 = System_IO_Directory__Exists(path);
    if (!bVar1) {
      System_IO_Directory__CreateDirectory(path);
    }
  }
  return;
}


// RVA 0x7a6ed0


void GifMotion_Helper___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  code *pcVar3;
  longlong lVar4;
  ulonglong uVar5;
  bool bVar6;
  
  lVar4 = func_0x00018044ee90(string___TypeInfo,9);
  if (lVar4 == 0) {
    /*NullRef*/ THROW();
    return;
  }
  if (*(int *)(lVar4 + 0x18) == 0) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  *(undefined8 *)(lVar4 + 0x20) = _Str_jpg;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)(lVar4 + 0x20U >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar2 == *puVar1;
      if (bVar6) {
        *puVar1 = uVar2 | 1L << ((uint)(lVar4 + 0x20U >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


