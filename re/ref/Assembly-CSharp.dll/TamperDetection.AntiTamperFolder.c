// RVA 0x7b6770


bool TamperDetection_AntiTamperFolder__CreateAntiTamperFolder
               (System_IO_DirectoryInfo_o *rootPath,ILogger_o *logger,MethodInfo *method)

{
  Il2CppMethodPointer pIVar1;
  code *pcVar2;
  char cVar3;
  bool bVar4;
  undefined1 uVar5;
  System_String_o *pSVar6;
  System_IO_FileInfo_o *__this;
  undefined8 uVar7;
  System_String_o *pSStackX_8;
  
  pSStackX_8 = (System_String_o *)0x0;
  if (rootPath != (System_IO_DirectoryInfo_o *)0x0) {
    cVar3 = (*(rootPath->klass->vtable)._10_get_Exists.methodPtr)
                      (rootPath,(rootPath->klass->vtable)._10_get_Exists.method);
    pIVar1 = (rootPath->klass->vtable)._8_get_FullName.methodPtr;
    if (cVar3 == '\0') {
      pSVar6 = (System_String_o *)
               (*pIVar1)(rootPath,(rootPath->klass->vtable)._8_get_FullName.method);
      pSVar6 = System_String__Concat
                         (_Str__AntiTamper__Unable_to_create_AntiTamper_file_for_missing_di,pSVar6);
      uVar7 = FUN_180003f00(_Method_System_Array_Empty<object>__);
      if (logger == (ILogger_o *)0x0) goto code_r0x0001807b695f;
      FUN_180004330(2,ILogger_TypeInfo,logger,pSVar6,uVar7);
    }
    else {
      pSVar6 = (System_String_o *)(*pIVar1)();
      pSVar6 = System_IO_Path__Combine(pSVar6,_Str_AntiTamper_txt);
      __this = (System_IO_FileInfo_o *)func_0x00018044fd60(System_IO_FileInfo_TypeInfo);
      System_IO_FileInfo___ctor(__this,pSVar6);
      if (__this == (System_IO_FileInfo_o *)0x0) goto code_r0x0001807b695f;
      cVar3 = (*(__this->klass->vtable)._10_get_Exists.methodPtr)
                        (__this,(__this->klass->vtable)._10_get_Exists.method);
      if (cVar3 != '\0') {
        (*(__this->klass->vtable)._11_Delete.methodPtr)
                  (__this,(__this->klass->vtable)._11_Delete.method);
      }
      bVar4 = TamperDetection_AntiTamperFolder__TryGenerateAntiTamperHashForDirectory
                        (rootPath,logger,&pSStackX_8);
      if (bVar4) {
        pSVar6 = (System_String_o *)
                 (*(__this->klass->vtable)._8_get_FullName.methodPtr)
                           (__this,(__this->klass->vtable)._8_get_FullName.method);
        System_IO_File__WriteAllText(pSVar6,pSStackX_8);
        return true;
      }
    }
    return false;
  }
code_r0x0001807b695f:
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x7b6970


System_String_o *
TamperDetection_AntiTamperFolder__GenerateEncryptionForDataBlob
          (System_String_o *data,System_String_o *salt,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  uint16_t c;
  System_Text_StringBuilder_o *__this;
  System_String_o *pSVar3;
  int index;
  
  TamperDetection_AntiTamperFolder__ComputeStringHashAsLong
            (data,_Str_Crabalic1ousSalt3r,salt);
  __this = (System_Text_StringBuilder_o *)func_0x00018044fd60(System_Text_StringBuilder_TypeInfo);
  System_Text_StringBuilder___ctor(__this);
  pSVar3 = System_Int64__ToString((int64_t)&stack0x00000008);
  index = 0;
  if (pSVar3 != (System_String_o *)0x0) {
    while (index < (pSVar3->fields)._stringLength) {
      c = System_String__get_Chars(pSVar3,index);
      if (c == 0x2d) {
LAB_1807b6cbf:
        index = index + 1;
      }
      else {
        if (*(int *)(_DAT_184bf8b78 + 0xe4) == 0) {
          func_0x00018044fe60();
        }
        bVar2 = System_Char__IsDigit(c);
        if (__this == (System_Text_StringBuilder_o *)0x0) goto LAB_1807b6cf2;
        if (bVar2) {
          System_Text_StringBuilder__Append(__this,c + 0x11);
          goto LAB_1807b6cbf;
        }
        System_Text_StringBuilder__Append(__this,c);
        index = index + 1;
      }
    }
    if (__this != (System_Text_StringBuilder_o *)0x0) {
      pSVar3 = (System_String_o *)
               (*(__this->klass->vtable)._3_ToString.methodPtr)
                         (__this,(__this->klass->vtable)._3_ToString.method);
      return pSVar3;
    }
  }
LAB_1807b6cf2:
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar1)();
  return pSVar3;
}


// RVA 0x7b69f0


bool TamperDetection_AntiTamperFolder__TryGenerateAntiTamperHashForDirectory
               (System_IO_DirectoryInfo_o *rootPath,ILogger_o *logger,
               System_String_o **antiTamperHashResult,MethodInfo *method)

{
  System_IO_FileInfo_o *fileInfo;
  code *pcVar1;
  char cVar2;
  bool bVar3;
  undefined1 uVar4;
  uint uVar5;
  System_IO_FileInfo_array *pSVar6;
  undefined8 uVar7;
  int64_t iVar8;
  System_String_o *pSVar9;
  ulonglong uVar10;
  ulonglong hash;
  
  if (rootPath != (System_IO_DirectoryInfo_o *)0x0) {
    pSVar6 = System_IO_DirectoryInfo__GetFiles(rootPath,_Str__,1);
    if ((pSVar6 == (System_IO_FileInfo_array *)0x0) || (pSVar6->max_length == 0)) {
      pSVar9 = (System_String_o *)
               (*(rootPath->klass->vtable)._8_get_FullName.methodPtr)
                         (rootPath,(rootPath->klass->vtable)._8_get_FullName.method);
      pSVar9 = System_String__Concat
                         (_Str__AntiTamper__Unable_to_create_AntiTamper_file_as_directory_h,pSVar9);
      uVar7 = FUN_180003f00(_Method_System_Array_Empty<object>__);
      if (logger == (ILogger_o *)0x0) goto code_r0x0001807b6be2;
      FUN_180004330(2,ILogger_TypeInfo,logger,pSVar9,uVar7);
      *antiTamperHashResult = (System_String_o *)0x0;
      func_0x00018044ee10(antiTamperHashResult,0);
      bVar3 = false;
    }
    else {
      uVar10 = 0;
      hash = uVar10;
      while (uVar5 = (uint)uVar10, (int)uVar5 < (int)pSVar6->max_length) {
        if ((uint)pSVar6->max_length <= uVar5) {
          /*IndexOutOfRange*/ THROW();
          return (bool)uVar4;
        }
        fileInfo = pSVar6->m_Items[(int)uVar5];
        if (fileInfo == (System_IO_FileInfo_o *)0x0) goto code_r0x0001807b6be2;
        uVar7 = (*(fileInfo->klass->vtable)._9_get_Name.methodPtr)
                          (fileInfo,(fileInfo->klass->vtable)._9_get_Name.method);
        cVar2 = func_0x000182133030(uVar7);
        if (cVar2 == '\0') {
          iVar8 = TamperDetection_AntiTamperFolder__ComputeFileHashAsLong
                            (fileInfo,_Str_Crabalic1ousSalt3r);
          hash = hash + iVar8;
        }
        uVar10 = (ulonglong)(uVar5 + 1);
      }
      pSVar9 = TamperDetection_AntiTamperFolder__TurnHashToReadableString(hash);
      *antiTamperHashResult = pSVar9;
      func_0x00018044ee10(antiTamperHashResult,pSVar9);
      bVar3 = true;
    }
    return bVar3;
  }
code_r0x0001807b6be2:
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x7b5ca0


int64_t TamperDetection_AntiTamperFolder__ComputeFileHashAsLong
                  (System_IO_FileInfo_o *fileInfo,System_String_o *key,MethodInfo *method)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  code *pcVar9;
  char cVar10;
  int inputCount;
  System_Text_Encoding_o *pSVar11;
  undefined8 uVar12;
  System_Byte_array *pSVar13;
  System_Byte_array *key_00;
  System_Security_Cryptography_HMACMD5_o *__this;
  System_String_o *pSVar14;
  System_IO_FileStream_o *pSVar15;
  longlong lVar16;
  System_InvalidOperationException_o *__this_00;
  int64_t iVar17;
  System_ArgumentNullException_o *__this_01;
  System_IO_FileNotFoundException_o *__this_02;
  System_String_o *message;
  
  if (fileInfo == (System_IO_FileInfo_o *)0x0) {
code_r0x0001807b60e6:
    FUN_18044fdc0();
code_r0x0001807b60ec:
    FUN_18044fdc0();
  }
  else {
    cVar10 = (*(fileInfo->klass->vtable)._10_get_Exists.methodPtr)
                       (fileInfo,(fileInfo->klass->vtable)._10_get_Exists.method);
    if (cVar10 == '\0') {
      FUN_1800020b0(fileInfo);
      pSVar14 = (System_String_o *)func_0x000180001ff0(8,fileInfo);
      uVar12 = func_0x00018044faf0(&System_IO_FileNotFoundException_TypeInfo);
      __this_02 = (System_IO_FileNotFoundException_o *)func_0x00018044fd60(uVar12);
      message = (System_String_o *)func_0x00018044faf0(&Str_File_not_found);
      System_IO_FileNotFoundException___ctor(__this_02,message,pSVar14);
      uVar12 = func_0x00018044faf0(&Method_TamperDetection_AntiTamperFolder_ComputeFileHashAsLong__)
      ;
      FUN_18044fd80(__this_02,uVar12);
      pcVar9 = (code *)swi(3);
      iVar17 = (*pcVar9)();
      return iVar17;
    }
    if (key == (System_String_o *)0x0) {
      uVar12 = func_0x00018044faf0(&System_ArgumentNullException_TypeInfo);
      __this_01 = (System_ArgumentNullException_o *)func_0x00018044fd60(uVar12);
      pSVar14 = (System_String_o *)func_0x00018044faf0(&Str_key);
      System_ArgumentNullException___ctor(__this_01,pSVar14);
      uVar12 = func_0x00018044faf0(&Method_TamperDetection_AntiTamperFolder_ComputeFileHashAsLong__)
      ;
      FUN_18044fd80(__this_01,uVar12);
      pcVar9 = (code *)swi(3);
      iVar17 = (*pcVar9)();
      return iVar17;
    }
    pSVar11 = System_Text_Encoding__get_UTF8();
    uVar12 = (*(fileInfo->klass->vtable)._9_get_Name.methodPtr)
                       (fileInfo,(fileInfo->klass->vtable)._9_get_Name.method);
    if (pSVar11 == (System_Text_Encoding_o *)0x0) goto code_r0x0001807b60e6;
    pSVar13 = (System_Byte_array *)
              (*(pSVar11->klass->vtable)._19_GetBytes.methodPtr)(pSVar11,uVar12);
    pSVar11 = System_Text_Encoding__get_UTF8();
    if (pSVar11 == (System_Text_Encoding_o *)0x0) goto code_r0x0001807b60e6;
    key_00 = (System_Byte_array *)(*(pSVar11->klass->vtable)._19_GetBytes.methodPtr)(pSVar11,key);
    __this = (System_Security_Cryptography_HMACMD5_o *)
             func_0x00018044fd60(System_Security_Cryptography_HMACMD5_TypeInfo);
    System_Security_Cryptography_HMACMD5___ctor(__this,key_00);
    if (pSVar13 == (System_Byte_array *)0x0) goto code_r0x0001807b6181;
    if (pSVar13->max_length != 0) {
      if (__this != (System_Security_Cryptography_HMACMD5_o *)0x0) {
        System_Security_Cryptography_HashAlgorithm__TransformBlock
                  ((System_Security_Cryptography_HashAlgorithm_o *)__this,pSVar13,0,
                   (int32_t)pSVar13->max_length,(System_Byte_array *)0x0,0);
        goto code_r0x0001807b5e1f;
      }
      goto code_r0x0001807b60ec;
    }
code_r0x0001807b5e1f:
    pSVar14 = (System_String_o *)(*(fileInfo->klass->vtable)._8_get_FullName.methodPtr)(fileInfo);
    pSVar15 = System_IO_File__OpenRead(pSVar14);
    while( true ) {
      if (*(int *)&(TamperDetection_AntiTamperFolder_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(TamperDetection_AntiTamperFolder_TypeInfo);
      }
      pSVar13 = TamperDetection_AntiTamperFolder_TypeInfo->static_fields->BUFFER;
      if (pSVar13 == (System_Byte_array *)0x0) goto code_r0x0001807b60fc;
      if (pSVar15 == (System_IO_FileStream_o *)0x0) goto code_r0x0001807b60f7;
      inputCount = (*(pSVar15->klass->vtable)._34_Read.methodPtr)
                             (pSVar15,pSVar13,0,(ulonglong)(uint)pSVar13->max_length,
                              (pSVar15->klass->vtable)._34_Read.method);
      if (inputCount < 1) {
        if (pSVar15 != (System_IO_FileStream_o *)0x0) {
          FUN_180002010(0,System_IDisposable_TypeInfo);
        }
        pSVar13 = (System_Byte_array *)FUN_180003f00(_Method_System_Array_Empty<byte>__);
        if (__this == (System_Security_Cryptography_HMACMD5_o *)0x0) goto code_r0x0001807b617c;
        System_Security_Cryptography_HashAlgorithm__TransformFinalBlock
                  ((System_Security_Cryptography_HashAlgorithm_o *)__this,pSVar13,0,0);
        if (__this == (System_Security_Cryptography_HMACMD5_o *)0x0) goto code_r0x0001807b6177;
        lVar16 = (*(__this->klass->vtable)._11_get_Hash.methodPtr)
                           (__this,(__this->klass->vtable)._11_get_Hash.method);
        if ((lVar16 == 0) || (*(int *)(lVar16 + 0x18) < 8)) goto code_r0x0001807b612f;
        if (*(int *)(lVar16 + 0x18) == 0) goto code_r0x0001807b6107;
        if (*(uint *)(lVar16 + 0x18) < 2) goto code_r0x0001807b610c;
        if (*(uint *)(lVar16 + 0x18) < 3) goto code_r0x0001807b6111;
        if (*(uint *)(lVar16 + 0x18) < 4) goto code_r0x0001807b6116;
        if (*(uint *)(lVar16 + 0x18) < 5) goto code_r0x0001807b611b;
        if (*(uint *)(lVar16 + 0x18) < 6) goto code_r0x0001807b6120;
        if (*(uint *)(lVar16 + 0x18) < 7) goto code_r0x0001807b6125;
        if (7 < *(uint *)(lVar16 + 0x18)) {
          uVar1 = *(undefined1 *)(lVar16 + 0x20);
          uVar2 = *(undefined1 *)(lVar16 + 0x21);
          uVar3 = *(undefined1 *)(lVar16 + 0x22);
          uVar4 = *(undefined1 *)(lVar16 + 0x23);
          uVar5 = *(undefined1 *)(lVar16 + 0x24);
          uVar6 = *(undefined1 *)(lVar16 + 0x25);
          uVar7 = *(undefined1 *)(lVar16 + 0x26);
          uVar8 = *(undefined1 *)(lVar16 + 0x27);
          if (__this != (System_Security_Cryptography_HMACMD5_o *)0x0) {
            FUN_180002010(0,System_IDisposable_TypeInfo,__this);
          }
          return CONCAT71(CONCAT61(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(uVar1,uVar2),uVar3),
                                                              uVar4),uVar5),uVar6),uVar7),uVar8);
        }
        goto code_r0x0001807b612a;
      }
      if (*(int *)&(TamperDetection_AntiTamperFolder_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(TamperDetection_AntiTamperFolder_TypeInfo);
      }
      if (__this == (System_Security_Cryptography_HMACMD5_o *)0x0) break;
      System_Security_Cryptography_HashAlgorithm__TransformBlock
                ((System_Security_Cryptography_HashAlgorithm_o *)__this,
                 TamperDetection_AntiTamperFolder_TypeInfo->static_fields->BUFFER,0,inputCount,
                 (System_Byte_array *)0x0,0);
    }
  }
  FUN_18044fdc0();
code_r0x0001807b60f7:
  FUN_18044fdc0();
code_r0x0001807b60fc:
  FUN_18044fdc0();
  FUN_18044bb50();
code_r0x0001807b6107:
  FUN_18044fdb0();
code_r0x0001807b610c:
  FUN_18044fdb0();
code_r0x0001807b6111:
  FUN_18044fdb0();
code_r0x0001807b6116:
  FUN_18044fdb0();
code_r0x0001807b611b:
  FUN_18044fdb0();
code_r0x0001807b6120:
  FUN_18044fdb0();
code_r0x0001807b6125:
  FUN_18044fdb0();
code_r0x0001807b612a:
  FUN_18044fdb0();
code_r0x0001807b612f:
  uVar12 = func_0x00018044faf0(&System_InvalidOperationException_TypeInfo);
  __this_00 = (System_InvalidOperationException_o *)func_0x00018044fd60(uVar12);
  pSVar14 = (System_String_o *)func_0x00018044faf0(&Str_Unexpected_HMAC_length_);
  System_InvalidOperationException___ctor(__this_00,pSVar14);
  uVar12 = func_0x00018044faf0(&Method_TamperDetection_AntiTamperFolder_ComputeFileHashAsLong__);
  FUN_18044fd80(__this_00,uVar12);
code_r0x0001807b6177:
  FUN_18044fdc0();
code_r0x0001807b617c:
  FUN_18044fdc0();
code_r0x0001807b6181:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar9 = (code *)swi(3);
  iVar17 = (*pcVar9)();
  return iVar17;
}


// RVA 0x7b6240


int64_t TamperDetection_AntiTamperFolder__ComputeStringHashAsLong
                  (System_String_o *data,System_String_o *key,System_String_o *salt,
                  MethodInfo *method)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  int iVar9;
  code *pcVar10;
  uint inputCount;
  System_Text_Encoding_o *pSVar11;
  System_Byte_array *pSVar12;
  System_Byte_array *key_00;
  System_Security_Cryptography_HMACMD5_o *__this;
  longlong lVar13;
  undefined8 uVar14;
  System_InvalidOperationException_o *__this_00;
  System_String_o *pSVar15;
  int64_t iVar16;
  System_ArgumentNullException_o *pSVar17;
  int iVar18;
  ulonglong uVar19;
  
  uVar19 = 0;
  if (data == (System_String_o *)0x0) {
    uVar14 = func_0x00018044faf0(&System_ArgumentNullException_TypeInfo);
    pSVar17 = (System_ArgumentNullException_o *)func_0x00018044fd60(uVar14);
    pSVar15 = (System_String_o *)func_0x00018044faf0(&Str_data);
    System_ArgumentNullException___ctor(pSVar17,pSVar15);
    uVar14 = func_0x00018044faf0(&Method_TamperDetection_AntiTamperFolder_ComputeStringHashAsLong__)
    ;
    FUN_18044fd80(pSVar17,uVar14);
LAB_1807b6641:
    FUN_18044fdc0();
LAB_1807b6647:
    FUN_18044fdc0();
LAB_1807b664c:
    FUN_18044fdc0();
LAB_1807b6651:
    FUN_18044fdb0();
LAB_1807b6656:
    FUN_18044fdb0();
LAB_1807b665b:
    FUN_18044fdb0();
LAB_1807b6660:
    FUN_18044fdb0();
LAB_1807b6665:
    FUN_18044fdb0();
LAB_1807b666a:
    FUN_18044fdb0();
LAB_1807b666f:
    FUN_18044fdb0();
LAB_1807b6674:
    FUN_18044fdb0();
LAB_1807b6679:
    uVar14 = func_0x00018044faf0(&System_InvalidOperationException_TypeInfo);
    __this_00 = (System_InvalidOperationException_o *)func_0x00018044fd60(uVar14);
    pSVar15 = (System_String_o *)func_0x00018044faf0(&Str_Unexpected_HMAC_length_);
    System_InvalidOperationException___ctor(__this_00,pSVar15);
    uVar14 = func_0x00018044faf0(&Method_TamperDetection_AntiTamperFolder_ComputeStringHashAsLong__)
    ;
    FUN_18044fd80(__this_00,uVar14);
LAB_1807b66c1:
    FUN_18044fdc0();
  }
  else {
    if (key == (System_String_o *)0x0) {
      uVar14 = func_0x00018044faf0(&System_ArgumentNullException_TypeInfo);
      pSVar17 = (System_ArgumentNullException_o *)func_0x00018044fd60(uVar14);
      pSVar15 = (System_String_o *)func_0x00018044faf0(&Str_key);
      System_ArgumentNullException___ctor(pSVar17,pSVar15);
      uVar14 = func_0x00018044faf0(&
                                   Method_TamperDetection_AntiTamperFolder_ComputeStringHashAsLong__
                                  );
      FUN_18044fd80(pSVar17,uVar14);
      pcVar10 = (code *)swi(3);
      iVar16 = (*pcVar10)();
      return iVar16;
    }
    if (salt == (System_String_o *)0x0) {
      uVar14 = func_0x00018044faf0(&System_ArgumentNullException_TypeInfo);
      pSVar17 = (System_ArgumentNullException_o *)func_0x00018044fd60(uVar14);
      pSVar15 = (System_String_o *)func_0x00018044faf0(&Str_salt);
      System_ArgumentNullException___ctor(pSVar17,pSVar15);
      uVar14 = func_0x00018044faf0(&
                                   Method_TamperDetection_AntiTamperFolder_ComputeStringHashAsLong__
                                  );
      FUN_18044fd80(pSVar17,uVar14);
      pcVar10 = (code *)swi(3);
      iVar16 = (*pcVar10)();
      return iVar16;
    }
    pSVar11 = System_Text_Encoding__get_UTF8();
    if (pSVar11 == (System_Text_Encoding_o *)0x0) {
LAB_1807b66d7:
      /*NullRef*/ THROW();
      return iVar16;
    }
    pSVar12 = (System_Byte_array *)
              (*(pSVar11->klass->vtable)._19_GetBytes.methodPtr)
                        (pSVar11,salt,(pSVar11->klass->vtable)._19_GetBytes.method);
    pSVar11 = System_Text_Encoding__get_UTF8();
    if (pSVar11 == (System_Text_Encoding_o *)0x0) goto LAB_1807b66d7;
    key_00 = (System_Byte_array *)(*(pSVar11->klass->vtable)._19_GetBytes.methodPtr)(pSVar11,key);
    __this = (System_Security_Cryptography_HMACMD5_o *)
             func_0x00018044fd60(System_Security_Cryptography_HMACMD5_TypeInfo);
    System_Security_Cryptography_HMACMD5___ctor(__this,key_00);
    if (pSVar12 == (System_Byte_array *)0x0) goto LAB_1807b66cb;
    if (pSVar12->max_length != 0) {
      if (__this == (System_Security_Cryptography_HMACMD5_o *)0x0) goto LAB_1807b6641;
      System_Security_Cryptography_HashAlgorithm__TransformBlock
                ((System_Security_Cryptography_HashAlgorithm_o *)__this,pSVar12,0,
                 (int32_t)pSVar12->max_length,(System_Byte_array *)0x0,0);
    }
    iVar9 = (data->fields)._stringLength;
    while (iVar18 = (int)uVar19, iVar18 < iVar9) {
      inputCount = System_Math__Min(iVar9 - iVar18,120000);
      pSVar11 = System_Text_Encoding__get_UTF8();
      if (pSVar11 == (System_Text_Encoding_o *)0x0) goto LAB_1807b664c;
      (*(pSVar11->klass->vtable)._20_GetBytes.methodPtr)
                (pSVar11,data,uVar19,(ulonglong)inputCount,
                 TamperDetection_AntiTamperFolder_TypeInfo->static_fields->BUFFER,0,
                 (pSVar11->klass->vtable)._20_GetBytes.method);
      if (__this == (System_Security_Cryptography_HMACMD5_o *)0x0) goto LAB_1807b6647;
      System_Security_Cryptography_HashAlgorithm__TransformBlock
                ((System_Security_Cryptography_HashAlgorithm_o *)__this,
                 TamperDetection_AntiTamperFolder_TypeInfo->static_fields->BUFFER,0,inputCount,
                 (System_Byte_array *)0x0,0);
      uVar19 = (ulonglong)(iVar18 + inputCount);
    }
    pSVar12 = (System_Byte_array *)FUN_180003f00(_Method_System_Array_Empty<byte>__);
    if (__this != (System_Security_Cryptography_HMACMD5_o *)0x0) {
      System_Security_Cryptography_HashAlgorithm__TransformFinalBlock
                ((System_Security_Cryptography_HashAlgorithm_o *)__this,pSVar12,0,0);
      if (__this != (System_Security_Cryptography_HMACMD5_o *)0x0) {
        lVar13 = (*(__this->klass->vtable)._11_get_Hash.methodPtr)
                           (__this,(__this->klass->vtable)._11_get_Hash.method);
        if ((lVar13 != 0) && (7 < *(int *)(lVar13 + 0x18))) {
          if (*(int *)(lVar13 + 0x18) == 0) goto LAB_1807b6651;
          if (*(uint *)(lVar13 + 0x18) < 2) goto LAB_1807b6656;
          if (*(uint *)(lVar13 + 0x18) < 3) goto LAB_1807b665b;
          if (*(uint *)(lVar13 + 0x18) < 4) goto LAB_1807b6660;
          if (*(uint *)(lVar13 + 0x18) < 5) goto LAB_1807b6665;
          if (*(uint *)(lVar13 + 0x18) < 6) goto LAB_1807b666a;
          if (*(uint *)(lVar13 + 0x18) < 7) goto LAB_1807b666f;
          if (7 < *(uint *)(lVar13 + 0x18)) {
            uVar1 = *(undefined1 *)(lVar13 + 0x20);
            uVar2 = *(undefined1 *)(lVar13 + 0x21);
            uVar3 = *(undefined1 *)(lVar13 + 0x22);
            uVar4 = *(undefined1 *)(lVar13 + 0x23);
            uVar5 = *(undefined1 *)(lVar13 + 0x24);
            uVar6 = *(undefined1 *)(lVar13 + 0x25);
            uVar7 = *(undefined1 *)(lVar13 + 0x26);
            uVar8 = *(undefined1 *)(lVar13 + 0x27);
            if (__this != (System_Security_Cryptography_HMACMD5_o *)0x0) {
              FUN_180002010(0,System_IDisposable_TypeInfo,__this);
            }
            return CONCAT71(CONCAT61(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(uVar1,uVar2),uVar3
                                                                        ),uVar4),uVar5),uVar6),uVar7
                                    ),uVar8);
          }
          goto LAB_1807b6674;
        }
        goto LAB_1807b6679;
      }
      goto LAB_1807b66c1;
    }
  }
  FUN_18044fdc0();
LAB_1807b66cb:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar10 = (code *)swi(3);
  iVar16 = (*pcVar10)();
  return iVar16;
}


// RVA 0x7b6bf0


System_String_o *
TamperDetection_AntiTamperFolder__TurnHashToReadableString(int64_t hash,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  uint16_t c;
  System_Text_StringBuilder_o *__this;
  System_String_o *pSVar3;
  int index;
  int64_t iStackX_8;
  
  iStackX_8 = hash;
  __this = (System_Text_StringBuilder_o *)func_0x00018044fd60(System_Text_StringBuilder_TypeInfo);
  System_Text_StringBuilder___ctor(__this);
  pSVar3 = System_Int64__ToString((int64_t)&iStackX_8);
  index = 0;
  if (pSVar3 != (System_String_o *)0x0) {
    while (index < (pSVar3->fields)._stringLength) {
      c = System_String__get_Chars(pSVar3,index);
      if (c == 0x2d) {
LAB_1807b6cbf:
        index = index + 1;
      }
      else {
        if (*(int *)(_DAT_184bf8b78 + 0xe4) == 0) {
          func_0x00018044fe60();
        }
        bVar2 = System_Char__IsDigit(c);
        if (__this == (System_Text_StringBuilder_o *)0x0) goto LAB_1807b6cf2;
        if (bVar2) {
          System_Text_StringBuilder__Append(__this,c + 0x11);
          goto LAB_1807b6cbf;
        }
        System_Text_StringBuilder__Append(__this,c);
        index = index + 1;
      }
    }
    if (__this != (System_Text_StringBuilder_o *)0x0) {
      pSVar3 = (System_String_o *)
               (*(__this->klass->vtable)._3_ToString.methodPtr)
                         (__this,(__this->klass->vtable)._3_ToString.method);
      return pSVar3;
    }
  }
LAB_1807b6cf2:
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar1)();
  return pSVar3;
}


// RVA 0x7b6d00


void TamperDetection_AntiTamperFolder___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  TamperDetection_AntiTamperFolder_StaticFields *pTVar3;
  System_Byte_array *pSVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pSVar4 = (System_Byte_array *)func_0x00018044ee90(byte___TypeInfo,120000);
  TamperDetection_AntiTamperFolder_TypeInfo->static_fields->BUFFER = pSVar4;
  pTVar3 = TamperDetection_AntiTamperFolder_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)pTVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar2 == *puVar1;
      if (bVar6) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pTVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


