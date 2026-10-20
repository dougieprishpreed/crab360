// RVA 0x75f600


void CI_HttpClient_Core_HttpBase__SetMethod
               (CI_HttpClient_Core_HttpBase_o *__this,int32_t httpAction,MethodInfo *method)

{
  System_Net_HttpWebRequest_o *pSVar1;
  code *pcVar2;
  System_String_o *pSVar3;
  System_Enum_o SStack_28;
  int32_t iStack_18;
  
  pSVar1 = this->_request;
  SStack_28.klass = (System_Enum_c *)CI_HttpClient_HttpAction_TypeInfo;
  SStack_28.monitor = (void *)0xffffffffffffffff;
  iStack_18 = httpAction;
  pSVar3 = System_Enum__ToString(&SStack_28);
  if (pSVar3 != (System_String_o *)0x0) {
    pSVar3 = System_String__ToUpper(pSVar3);
    if (pSVar1 != (System_Net_HttpWebRequest_o *)0x0) {
      (*(pSVar1->klass->vtable)._10_set_Method.methodPtr)
                (pSVar1,pSVar3,(pSVar1->klass->vtable)._10_set_Method.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x75f4c0


void CI_HttpClient_Core_HttpBase__SetContentHeaders
               (CI_HttpClient_Core_HttpBase_o *__this,CI_HttpClient_IHttpContent_o *content,
               MethodInfo *method)

{
  ushort uVar1;
  System_Net_HttpWebRequest_o *pSVar2;
  CI_HttpClient_IHttpContent_c *pCVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  code *pcVar5;
  undefined8 uVar6;
  VirtualInvokeData *pVVar7;
  ushort uVar8;
  
  pSVar2 = this->_request;
  if (content == (CI_HttpClient_IHttpContent_o *)0x0) {
    if (pSVar2 != (System_Net_HttpWebRequest_o *)0x0) {
                                              (*(pSVar2->klass->vtable)._15_set_ContentLength.methodPtr)
                (pSVar2,0,(pSVar2->klass->vtable)._15_set_ContentLength.method);
      return;
    }
  }
  else {
    uVar6 = FUN_180003600(2,CI_HttpClient_IHttpContent_TypeInfo,content);
    if (pSVar2 != (System_Net_HttpWebRequest_o *)0x0) {
      (*(pSVar2->klass->vtable)._15_set_ContentLength.methodPtr)
                (pSVar2,uVar6,(pSVar2->klass->vtable)._15_set_ContentLength.method);
      pCVar3 = content->klass;
      pSVar2 = this->_request;
      uVar1._0_1_ = (pCVar3->_2).rank;
      uVar1._1_1_ = (pCVar3->_2).minimumAlignment;
      if (uVar1 != 0) {
        pIVar4 = (pCVar3->_1).interfaceOffsets;
        uVar8 = 0;
        do {
          if (pIVar4[uVar8].interfaceType == (Il2CppClass *)CI_HttpClient_IHttpContent_TypeInfo) {
            pVVar7 = pCVar3->vtable + (pIVar4[uVar8].offset + 3);
            goto code_r0x00018075f5a6;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar1);
      }
      pVVar7 = (VirtualInvokeData *)FUN_18044cf50(content,CI_HttpClient_IHttpContent_TypeInfo,3);
code_r0x00018075f5a6:
      uVar6 = (*pVVar7->methodPtr)(content,pVVar7->method);
      if (pSVar2 != (System_Net_HttpWebRequest_o *)0x0) {
                                                (*(pSVar2->klass->vtable)._16_set_ContentType.methodPtr)
                  (pSVar2,uVar6,(pSVar2->klass->vtable)._16_set_ContentType.method);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x75e960


void CI_HttpClient_Core_HttpBase__HandleRequestWrite
               (CI_HttpClient_Core_HttpBase_o *__this,CI_HttpClient_IHttpContent_o *content,
               System_Action_UploadStatusMessage__o *uploadStatusCallback,int32_t blockSize,
               MethodInfo *method)

{
  System_Net_HttpWebRequest_o *pSVar1;
  code *pcVar2;
  int iVar3;
  System_IO_Stream_o *stream;
  int64_t overallContentLength;
  
  if (content != (CI_HttpClient_IHttpContent_o *)0x0) {
    pSVar1 = this->_request;
    if (pSVar1 == (System_Net_HttpWebRequest_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    stream = (System_IO_Stream_o *)
             (*(pSVar1->klass->vtable)._24_GetRequestStream.methodPtr)
                       (pSVar1,(pSVar1->klass->vtable)._24_GetRequestStream.method);
    iVar3 = FUN_180003600(0,CI_HttpClient_IHttpContent_TypeInfo,content);
    if (iVar3 == 0) {
      CI_HttpClient_Core_HttpBase__WriteMultipleContent
                (__this,stream,content,uploadStatusCallback,blockSize);
      if (stream != (System_IO_Stream_o *)0x0) {
        FUN_180002010(0,System_IDisposable_TypeInfo);
      }
    }
    else {
      overallContentLength = FUN_180003600(2,CI_HttpClient_IHttpContent_TypeInfo);
      CI_HttpClient_Core_HttpBase__WriteSingleContent
                (__this,stream,content,uploadStatusCallback,blockSize,overallContentLength,0);
      if (stream != (System_IO_Stream_o *)0x0) {
        FUN_180002010(0,System_IDisposable_TypeInfo);
      }
    }
  }
  return;
}


// RVA 0x75f690


void CI_HttpClient_Core_HttpBase__WriteMultipleContent
               (CI_HttpClient_Core_HttpBase_o *__this,System_IO_Stream_o *stream,
               CI_HttpClient_IHttpContent_o *content,
               System_Action_UploadStatusMessage__o *uploadStatusCallback,int32_t blockSize,
               MethodInfo *method)

{
  byte bVar1;
  int iVar2;
  System_String_o *str2;
  CI_HttpClient_IHttpContent_c *pCVar3;
  code *pcVar4;
  char cVar5;
  bool bVar6;
  int64_t iVar7;
  CI_HttpClient_IHttpContent_o *pCVar8;
  longlong lVar9;
  undefined8 *puVar10;
  System_Text_Encoding_o *pSVar11;
  System_String_o *pSVar12;
  System_IO_Stream_o *pSVar13;
  longlong lVar14;
  undefined4 uVar17;
  undefined8 uVar15;
  MethodInfo *pMVar16;
  longlong lStack_b8;
  longlong lStack_b0;
  int64_t iStack_a8;
  System_IO_Stream_o *pSStack_a0;
  int64_t iStack_98;
  CI_HttpClient_IHttpContent_o *pCStack_90;
  undefined8 uStack_88;
  longlong *plStack_80;
  undefined8 uStack_78;
  longlong *plStack_70;
  CI_HttpClient_IHttpContent_o *pCStack_68;
  undefined1 auStack_50 [24];
  
  lVar14 = 0;
  lStack_b8 = 0;
  lStack_b0 = 0;
  if (content != (CI_HttpClient_IHttpContent_o *)0x0) {
    iVar7 = FUN_180003600(2,CI_HttpClient_IHttpContent_TypeInfo,content);
    bVar1 = (CI_HttpClient_MultipartContent_TypeInfo->_2).naturalAligment;
    iStack_a8 = iVar7;
    if ((bVar1 <= (content->klass->_2).naturalAligment) &&
       ((content->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
        (Il2CppClass *)CI_HttpClient_MultipartContent_TypeInfo)) {
      if (content[1].klass != (CI_HttpClient_IHttpContent_c *)0x0) {
        pSStack_a0 = stream;
        iStack_98 = iVar7;
        lStack_b8 = FUN_180003600(0,System_Collections_Generic_IEnumerable<IHttpContent>_TypeInfo);
        uStack_88 = 0;
        plStack_80 = &lStack_b8;
        pSVar13 = stream;
        pCStack_90 = content;
        while (lStack_b8 != 0) {
          cVar5 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
          if (cVar5 == '\0') {
            if (lStack_b8 != 0) {
              FUN_180002010(0,System_IDisposable_TypeInfo,lStack_b8);
            }
            iVar7 = iStack_a8;
            bVar6 = System_Linq_Enumerable__Any<int>
                              ((System_Collections_Generic_IEnumerable_TSource__o *)content,
                               _Method_System_Linq_Enumerable_Any<IHttpContent>__);
            if (!bVar6) {
              if ((content[2].monitor == (void *)0x0) || (stream == (System_IO_Stream_o *)0x0))
              goto code_r0x00018075fce1;
              (*(pSVar13->klass->vtable)._37_unknown.methodPtr)
                        (stream,content[2].monitor,0,
                         (ulonglong)*(uint *)((longlong)content[2].monitor + 0x18),
                         (pSVar13->klass->vtable)._37_unknown.method);
              if (content[2].monitor == (void *)0x0) goto code_r0x00018075fce1;
              lVar14 = lVar14 + *(int *)((longlong)content[2].monitor + 0x18);
            }
            if ((content[3].klass != (CI_HttpClient_IHttpContent_c *)0x0) &&
               (stream != (System_IO_Stream_o *)0x0)) {
              (*(pSVar13->klass->vtable)._37_unknown.methodPtr)
                        (stream,content[3].klass,0,
                         (ulonglong)*(uint *)&((content[3].klass)->_1).namespaze,
                         (pSVar13->klass->vtable)._37_unknown.method);
              pCVar3 = content[3].klass;
              if ((pCVar3 != (CI_HttpClient_IHttpContent_c *)0x0) &&
                 (content[3].monitor != (void *)0x0)) {
                CI_HttpClient_Core_HttpBase__RaiseUploadStatusCallback
                          (__this,uploadStatusCallback,iVar7,
                           (longlong)
                           (*(int *)&(pCVar3->_1).namespaze +
                           *(int *)((longlong)content[3].monitor + 0x18) * 2),
                           *(int *)&(pCVar3->_1).namespaze + lVar14);
                return;
              }
            }
            goto code_r0x00018075fce1;
          }
          if (lStack_b8 == 0) goto code_r0x00018075fd39;
          pCVar8 = (CI_HttpClient_IHttpContent_o *)
                   FUN_180003600(0,System_Collections_Generic_IEnumerator<IHttpContent>_TypeInfo);
          pCStack_68 = pCVar8;
          if (content[2].monitor == (void *)0x0) goto code_r0x00018075fd34;
          if (stream == (System_IO_Stream_o *)0x0) goto code_r0x00018075fd2f;
          pMVar16 = (pSVar13->klass->vtable)._37_unknown.method;
          (*(pSVar13->klass->vtable)._37_unknown.methodPtr)
                    (stream,content[2].monitor,0,
                     (ulonglong)*(uint *)((longlong)content[2].monitor + 0x18),pMVar16);
          if (content[2].monitor == (void *)0x0) goto code_r0x00018075fd2a;
          lVar14 = lVar14 + *(int *)((longlong)content[2].monitor + 0x18);
          if (pCVar8 == (CI_HttpClient_IHttpContent_o *)0x0) goto code_r0x00018075fd25;
          lVar9 = FUN_180003600(1,CI_HttpClient_IHttpContent_TypeInfo,pCVar8);
          if (lVar9 == 0) goto code_r0x00018075fd20;
          lStack_b0 = FUN_180003600(0,
                                    System_Collections_Generic_IEnumerable<KeyValuePair<string__string>>_TypeInfo
                                    ,lVar9);
          uStack_78 = 0;
          plStack_70 = &lStack_b0;
          while( true ) {
            uVar17 = (undefined4)((ulonglong)pMVar16 >> 0x20);
            if (lStack_b0 == 0) goto code_r0x00018075fd01;
            cVar5 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
            if (cVar5 == '\0') break;
            if (lStack_b0 == 0) goto code_r0x00018075fcfc;
            puVar10 = (undefined8 *)
                      FUN_1800088f0(auStack_50,0,
                                    System_Collections_Generic_IEnumerator<KeyValuePair<string__string>>_TypeInfo
                                   );
            pSVar12 = (System_String_o *)*puVar10;
            str2 = (System_String_o *)puVar10[1];
            pSVar11 = System_Text_Encoding__get_UTF8();
            pSVar12 = System_String__Concat(pSVar12,_Str___,str2);
            if (pSVar11 == (System_Text_Encoding_o *)0x0) goto code_r0x00018075fcf7;
            lVar9 = (*(pSVar11->klass->vtable)._19_GetBytes.methodPtr)
                              (pSVar11,pSVar12,(pSVar11->klass->vtable)._19_GetBytes.method);
            if (lVar9 == 0) goto code_r0x00018075fcf2;
            uVar15 = CONCAT44(uVar17,*(undefined4 *)(lVar9 + 0x18));
            FUN_180004450(0x25,stream,lVar9,0,uVar15);
            iVar2 = *(int *)(lVar9 + 0x18);
            if (content[3].monitor == (void *)0x0) goto code_r0x00018075fced;
            pMVar16 = (MethodInfo *)
                      CONCAT44((int)((ulonglong)uVar15 >> 0x20),
                               *(undefined4 *)((longlong)content[3].monitor + 0x18));
            FUN_180004450(0x25,stream,content[3].monitor,0,pMVar16);
            if (content[3].monitor == (void *)0x0) goto code_r0x00018075fce7;
            lVar14 = (longlong)*(int *)((longlong)content[3].monitor + 0x18) + lVar14 + iVar2;
          }
          if (lStack_b0 != 0) {
            FUN_180002010(0,System_IDisposable_TypeInfo,lStack_b0);
          }
          iVar7 = iStack_a8;
          if (content[3].monitor == (void *)0x0) goto code_r0x00018075fd1b;
          (*(pSStack_a0->klass->vtable)._37_unknown.methodPtr)
                    (stream,content[3].monitor,0,
                     (ulonglong)*(uint *)((longlong)content[3].monitor + 0x18),
                     (pSStack_a0->klass->vtable)._37_unknown.method);
          if (content[3].monitor == (void *)0x0) goto code_r0x00018075fd16;
          lVar14 = lVar14 + *(int *)((longlong)content[3].monitor + 0x18);
          iVar7 = CI_HttpClient_Core_HttpBase__WriteSingleContent
                            (__this,stream,pCStack_68,uploadStatusCallback,blockSize,iVar7,lVar14);
          if (content[3].monitor == (void *)0x0) goto code_r0x00018075fd11;
          FUN_180004450(0x25,stream,content[3].monitor,0,
                        *(undefined4 *)((longlong)content[3].monitor + 0x18));
          if (content[3].monitor == (void *)0x0) goto code_r0x00018075fd0c;
          lVar14 = (longlong)*(int *)((longlong)content[3].monitor + 0x18) + iVar7 + lVar14;
          pSVar13 = pSStack_a0;
        }
        goto code_r0x00018075fd3e;
      }
    }
  }
code_r0x00018075fce1:
  FUN_18044fdc0();
code_r0x00018075fce7:
  FUN_18044fdc0();
code_r0x00018075fced:
  FUN_18044fdc0();
code_r0x00018075fcf2:
  FUN_18044fdc0();
code_r0x00018075fcf7:
  FUN_18044fdc0();
code_r0x00018075fcfc:
  FUN_18044fdc0();
code_r0x00018075fd01:
  FUN_18044fdc0();
  FUN_18044bb50();
code_r0x00018075fd0c:
  FUN_18044fdc0();
code_r0x00018075fd11:
  FUN_18044fdc0();
code_r0x00018075fd16:
  FUN_18044fdc0();
code_r0x00018075fd1b:
  FUN_18044fdc0();
code_r0x00018075fd20:
  FUN_18044fdc0();
code_r0x00018075fd25:
  FUN_18044fdc0();
code_r0x00018075fd2a:
  FUN_18044fdc0();
code_r0x00018075fd2f:
  FUN_18044fdc0();
code_r0x00018075fd34:
  FUN_18044fdc0();
code_r0x00018075fd39:
  FUN_18044fdc0();
code_r0x00018075fd3e:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}


// RVA 0x75fd50


int64_t CI_HttpClient_Core_HttpBase__WriteSingleContent
                  (CI_HttpClient_Core_HttpBase_o *__this,System_IO_Stream_o *stream,
                  CI_HttpClient_IHttpContent_o *content,
                  System_Action_UploadStatusMessage__o *uploadStatusCallback,int32_t blockSize,
                  int64_t overallContentLength,int64_t totalContentUploadedOverall,
                  MethodInfo *method)

{
  ushort uVar1;
  CI_HttpClient_IHttpContent_c *pCVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  code *pcVar4;
  int iVar5;
  longlong lVar6;
  undefined8 uVar7;
  VirtualInvokeData *pVVar8;
  longlong lVar9;
  int64_t iVar10;
  ushort uVar11;
  int iVar12;
  int iVar13;
  
  if (content == (CI_HttpClient_IHttpContent_o *)0x0) {
DAT_18075ff52:
    /*NullRef*/ THROW();
    return iVar10;
  }
  lVar6 = FUN_180003600(2,CI_HttpClient_IHttpContent_TypeInfo,content);
  iVar13 = 0;
  uVar7 = func_0x00018044ee90();
  pCVar2 = content->klass;
  uVar1._0_1_ = (pCVar2->_2).rank;
  uVar1._1_1_ = (pCVar2->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar3 = (pCVar2->_1).interfaceOffsets;
    uVar11 = 0;
    do {
      if (pIVar3[uVar11].interfaceType == (Il2CppClass *)CI_HttpClient_IHttpContent_TypeInfo) {
        pVVar8 = pCVar2->vtable + (pIVar3[uVar11].offset + 4);
        goto code_r0x00018075fe46;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < uVar1);
  }
  pVVar8 = (VirtualInvokeData *)FUN_18044cf50(content,CI_HttpClient_IHttpContent_TypeInfo,4);
code_r0x00018075fe46:
  lVar9 = (*pVVar8->methodPtr)(content);
  if (lVar6 != 0) {
    do {
      if (lVar9 == 0) goto DAT_18075ff52;
      iVar12 = 0;
      iVar5 = 0;
      while( true ) {
        iVar5 = FUN_180004450(0x22,lVar9,uVar7,iVar5,blockSize - iVar5);
        if (iVar5 < 1) break;
        iVar12 = iVar12 + iVar5;
      }
      if (0 < iVar12) {
        if (stream == (System_IO_Stream_o *)0x0) goto DAT_18075ff52;
        FUN_180004450(0x25,stream,uVar7,0,iVar12);
      }
      iVar13 = iVar13 + iVar12;
      totalContentUploadedOverall = totalContentUploadedOverall + iVar12;
      CI_HttpClient_Core_HttpBase__RaiseUploadStatusCallback
                (__this,uploadStatusCallback,overallContentLength,(longlong)iVar12,
                 totalContentUploadedOverall);
    } while (iVar13 != lVar6);
  }
  return (longlong)iVar13;
}


// RVA 0x75eae0


void CI_HttpClient_Core_HttpBase__HandleResponseRead
               (CI_HttpClient_Core_HttpBase_o *__this,
               System_Action_HttpResponseMessage__o *responseCallback,int32_t completionOption,
               int32_t blockSize,MethodInfo *method)

{
  byte bVar1;
  System_Net_HttpWebRequest_o *pSVar2;
  System_Net_HttpWebResponse_c *pSVar3;
  CI_HttpClient_Core_IDispatcher_o *pCVar4;
  code *pcVar5;
  int iVar6;
  System_Net_HttpWebResponse_o *pSVar7;
  Unity_Cinemachine_TargetPositionCache_CacheEntry_RecordingItem_array *collection;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_00;
  undefined8 uVar8;
  System_Exception_o *__this_01;
  System_String_o *message;
  uint length;
  MethodInfo *method_00;
  System_Configuration_ConfigurationCollectionAttribute_c *pSVar9;
  System_Configuration_ConfigurationCollectionAttribute_c *pSStackX_8;
  longlong *plStack_78;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *pSStack_70;
  System_Array_o *pSStack_68;
  undefined8 uStack_48;
  longlong **pplStack_40;
  
  plStack_78 = (longlong *)0x0;
  pSVar2 = this->_request;
  if (pSVar2 == (System_Net_HttpWebRequest_o *)0x0) goto code_r0x00018075eff9;
  pSVar7 = (System_Net_HttpWebResponse_o *)
           (*(pSVar2->klass->vtable)._25_GetResponse.methodPtr)
                     (pSVar2,(pSVar2->klass->vtable)._25_GetResponse.method);
  if (pSVar7 != (System_Net_HttpWebResponse_o *)0x0) {
    bVar1 = (System_Net_HttpWebResponse_TypeInfo->_2).naturalAligment;
    if ((bVar1 <= (pSVar7->klass->_2).naturalAligment) &&
       ((pSVar7->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
        (Il2CppClass *)System_Net_HttpWebResponse_TypeInfo)) {
      this->_response = pSVar7;
      bVar1 = (System_Net_HttpWebResponse_TypeInfo->_2).naturalAligment;
      if ((bVar1 <= (pSVar7->klass->_2).naturalAligment) &&
         ((pSVar7->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
          (Il2CppClass *)System_Net_HttpWebResponse_TypeInfo)) goto code_r0x00018075ec0f;
      FUN_18044ee50(pSVar7);
    }
    FUN_18044ee50(pSVar7);
code_r0x00018075eff9:
    FUN_18044fdc0();
code_r0x00018075efff:
    FUN_18044fdc0();
code_r0x00018075f004:
    FUN_18044fdc0();
code_r0x00018075f009:
    FUN_18044fdc0();
code_r0x00018075f00e:
    FUN_18044fdc0();
code_r0x00018075f013:
    FUN_18044fdc0();
code_r0x00018075f018:
    FUN_18044fdc0();
    FUN_18044bb50();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  this->_response = (System_Net_HttpWebResponse_o *)0x0;
code_r0x00018075ec0f:
  func_0x00018044ee10(&this->_response,pSVar7);
  if (this->_response == (System_Net_HttpWebResponse_o *)0x0) {
    uVar8 = func_0x00018044faf0(&System_Exception_TypeInfo);
    __this_01 = (System_Exception_o *)func_0x00018044fd60(uVar8);
    message = (System_String_o *)func_0x00018044faf0(&Str_Server_did_not_return_a_response);
    System_Exception___ctor(__this_01,message);
    uVar8 = func_0x00018044faf0(&Method_CI_HttpClient_Core_HttpBase_HandleResponseRead__);
    FUN_18044fd80(__this_01,uVar8);
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  pSVar7 = this->_response;
  pSVar3 = pSVar7->klass;
  plStack_78 = (longlong *)
               (*(pSVar3->vtable)._13_GetResponseStream.methodPtr)
                         (pSVar7,(pSVar3->vtable)._13_GetResponseStream.method);
  uStack_48 = 0;
  pplStack_40 = &plStack_78;
  if (responseCallback == (System_Action_HttpResponseMessage__o *)0x0) {
    if (plStack_78 != (longlong *)0x0) {
      FUN_180002010(0,System_IDisposable_TypeInfo);
    }
    return;
  }
  pSStackX_8 = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
  length = 0;
  pSStack_70 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
               func_0x00018044fd60(System_Collections_Generic_List<byte>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSStack_70,
             _Method_System_Collections_Generic_List<byte>__ctor__);
  pSStack_68 = (System_Array_o *)func_0x00018044ee90(byte___TypeInfo,blockSize);
code_r0x00018075ed80:
  if (plStack_78 == (longlong *)0x0) goto code_r0x00018075f018;
  iVar6 = (**(code **)(*plStack_78 + 0x358))
                    (plStack_78,pSStack_68,length,blockSize - length,
                     *(undefined8 *)(*plStack_78 + 0x360));
  length = length + iVar6;
  if ((length != blockSize) && (iVar6 != 0)) goto code_r0x00018075ef77;
  collection = (Unity_Cinemachine_TargetPositionCache_CacheEntry_RecordingItem_array *)
               func_0x00018044ee90(byte___TypeInfo,length);
  method_00 = (MethodInfo *)(ulonglong)length;
  System_Array__Copy(pSStack_68,(System_Array_o *)collection,length);
  if (completionOption == 0) {
    if (pSStack_70 ==
        (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)0x0)
    goto code_r0x00018075f004;
    method_00 = _Method_System_Collections_Generic_List<byte>_AddRange__;
    System_Collections_Generic_List<byte>__AddRange
              ((System_Collections_Generic_List_byte__o *)pSStack_70,
               (System_Collections_Generic_IEnumerable_T__o *)collection,
               (MethodInfo_E376C0 *)_Method_System_Collections_Generic_List<byte>_AddRange__);
  }
  pSStackX_8 = (System_Configuration_ConfigurationCollectionAttribute_c *)
               ((longlong)&(pSStackX_8->_1).image + (longlong)(int)length);
  if (completionOption == 1) {
code_r0x00018075ee59:
    pSVar9 = pSStackX_8;
    if (completionOption != 0) {
      pSVar9 = (System_Configuration_ConfigurationCollectionAttribute_c *)(longlong)(int)length;
    }
    if (__this == (CI_HttpClient_Core_HttpBase_o *)0x0) goto code_r0x00018075f013;
    if (cRam0000000184bdeb06 == '\0') {
      il2cpp_init_metadata(&System_Action_TypeInfo);
      il2cpp_init_metadata(&CI_HttpClient_Core_IDispatcher_TypeInfo);
      il2cpp_init_metadata(&
                    Method_CI_HttpClient_Core_HttpBase_<>c__DisplayClass11_0_<RaiseResponseCallback>b__0__
                   );
      il2cpp_init_metadata(&CI_HttpClient_Core_HttpBase_<>c__DisplayClass11_0_TypeInfo);
      cRam0000000184bdeb06 = '\x01';
    }
    __this_00 = (System_Configuration_ConfigurationCollectionAttribute_o *)
                func_0x00018044fd60(CI_HttpClient_Core_HttpBase_<>c__DisplayClass11_0_TypeInfo);
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              (__this_00,(System_Type_o *)0x0,method_00);
    if (__this_00 == (System_Configuration_ConfigurationCollectionAttribute_o *)0x0)
    goto code_r0x00018075f00e;
    __this_00[1].klass = (System_Configuration_ConfigurationCollectionAttribute_c *)responseCallback
    ;
    func_0x00018044ee10(__this_00 + 1,responseCallback);
    __this_00[1].monitor = collection;
    func_0x00018044ee10(&__this_00[1].monitor,collection);
    __this_00[2].klass = (System_Configuration_ConfigurationCollectionAttribute_c *)__this;
    func_0x00018044ee10(__this_00 + 2,__this);
    __this_00[2].monitor = pSVar9;
    __this_00[3].klass = pSStackX_8;
    pCVar4 = this->_dispatcher;
    uVar8 = func_0x00018044fd60(System_Action_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    if (pCVar4 == (CI_HttpClient_Core_IDispatcher_o *)0x0) goto code_r0x00018075efff;
    FUN_1800043c0(0,CI_HttpClient_Core_IDispatcher_TypeInfo,pCVar4,uVar8);
  }
  else if (iVar6 == 0) {
    if (completionOption == 0) {
      if (pSStack_70 !=
          (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)0x0) {
        collection = System_Collections_Generic_List<AsyncOperationHandle<object>>__ToArray
                               (pSStack_70,_Method_System_Collections_Generic_List<byte>_ToArray__);
        goto code_r0x00018075ee59;
      }
      goto code_r0x00018075f009;
    }
    goto code_r0x00018075ee59;
  }
  length = 0;
code_r0x00018075ef77:
  if (iVar6 < 1) {
    if (plStack_78 == (longlong *)0x0) {
      return;
    }
    FUN_180002010(0,System_IDisposable_TypeInfo,plStack_78);
    return;
  }
  goto code_r0x00018075ed80;
}


// RVA 0x75f3d0


void CI_HttpClient_Core_HttpBase__RaiseUploadStatusCallback
               (CI_HttpClient_Core_HttpBase_o *__this,
               System_Action_UploadStatusMessage__o *uploadStatusCallback,int64_t contentLength,
               int64_t contentUploadedThisRound,int64_t totalContentUploaded,MethodInfo *method)

{
  System_Configuration_ConfigurationCollectionAttribute_c *pSVar1;
  CI_HttpClient_Core_IDispatcher_o *pCVar2;
  code *pcVar3;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_00;
  undefined8 uVar4;
  MethodInfo *method_00;
  
  method_00 = (MethodInfo *)contentLength;
  if (cRam0000000184bdeb05 == '\0') {
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&CI_HttpClient_Core_IDispatcher_TypeInfo);
    il2cpp_init_metadata(&
                  Method_CI_HttpClient_Core_HttpBase_<>c__DisplayClass10_0_<RaiseUploadStatusCallback>b__0__
                 );
    il2cpp_init_metadata(&CI_HttpClient_Core_HttpBase_<>c__DisplayClass10_0_TypeInfo);
    cRam0000000184bdeb05 = '\x01';
  }
  __this_00 = (System_Configuration_ConfigurationCollectionAttribute_o *)
              func_0x00018044fd60(CI_HttpClient_Core_HttpBase_<>c__DisplayClass10_0_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this_00,(System_Type_o *)0x0,method_00);
  if (__this_00 != (System_Configuration_ConfigurationCollectionAttribute_o *)0x0) {
    __this_00[1].klass =
         (System_Configuration_ConfigurationCollectionAttribute_c *)uploadStatusCallback;
    func_0x00018044ee10(__this_00 + 1,uploadStatusCallback);
    pSVar1 = __this_00[1].klass;
    __this_00[2].monitor = (void *)totalContentUploaded;
    __this_00[1].monitor = (void *)contentLength;
    __this_00[2].klass =
         (System_Configuration_ConfigurationCollectionAttribute_c *)contentUploadedThisRound;
    if (pSVar1 != (System_Configuration_ConfigurationCollectionAttribute_c *)0x0) {
      pCVar2 = this->_dispatcher;
      uVar4 = func_0x00018044fd60(System_Action_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      if (pCVar2 == (CI_HttpClient_Core_IDispatcher_o *)0x0) goto code_r0x00018075f4b9;
      FUN_1800043c0(0,CI_HttpClient_Core_IDispatcher_TypeInfo,pCVar2,uVar4);
    }
    return;
  }
code_r0x00018075f4b9:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x75f2c0


void CI_HttpClient_Core_HttpBase__RaiseResponseCallback
               (CI_HttpClient_Core_HttpBase_o *__this,
               System_Action_HttpResponseMessage__o *responseCallback,System_Byte_array *data,
               int64_t contentReadThisRound,int64_t totalContentRead,MethodInfo *method)

{
  ushort uVar1;
  CI_HttpClient_Core_IDispatcher_c *pCVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  CI_HttpClient_Core_IDispatcher_o *pCVar4;
  code *pcVar5;
  ushort uVar6;
  VirtualInvokeData *pVVar7;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_00;
  undefined8 uVar8;
  System_Byte_array *method_00;
  
  method_00 = data;
  if (cRam0000000184bdeb06 == '\0') {
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&CI_HttpClient_Core_IDispatcher_TypeInfo);
    il2cpp_init_metadata(&
                  Method_CI_HttpClient_Core_HttpBase_<>c__DisplayClass11_0_<RaiseResponseCallback>b__0__
                 );
    il2cpp_init_metadata(&CI_HttpClient_Core_HttpBase_<>c__DisplayClass11_0_TypeInfo);
    cRam0000000184bdeb06 = '\x01';
  }
  __this_00 = (System_Configuration_ConfigurationCollectionAttribute_o *)
              func_0x00018044fd60(CI_HttpClient_Core_HttpBase_<>c__DisplayClass11_0_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this_00,(System_Type_o *)0x0,(MethodInfo *)method_00);
  if (__this_00 != (System_Configuration_ConfigurationCollectionAttribute_o *)0x0) {
    __this_00[1].klass = (System_Configuration_ConfigurationCollectionAttribute_c *)responseCallback
    ;
    func_0x00018044ee10(__this_00 + 1,responseCallback);
    __this_00[1].monitor = data;
    func_0x00018044ee10(&__this_00[1].monitor,data);
    __this_00[2].klass = (System_Configuration_ConfigurationCollectionAttribute_c *)__this;
    func_0x00018044ee10(__this_00 + 2,__this);
    __this_00[3].klass = (System_Configuration_ConfigurationCollectionAttribute_c *)totalContentRead
    ;
    __this_00[2].monitor = (void *)contentReadThisRound;
    pCVar4 = this->_dispatcher;
    uVar8 = func_0x00018044fd60(System_Action_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    if (pCVar4 != (CI_HttpClient_Core_IDispatcher_o *)0x0) {
      uVar6 = 0;
      pCVar2 = pCVar4->klass;
      uVar1._0_1_ = (pCVar2->_2).rank;
      uVar1._1_1_ = (pCVar2->_2).minimumAlignment;
      if (uVar1 != 0) {
        pIVar3 = (pCVar2->_1).interfaceOffsets;
        do {
          if (pIVar3[uVar6].interfaceType == (Il2CppClass *)CI_HttpClient_Core_IDispatcher_TypeInfo)
          {
            pVVar7 = pCVar2->vtable + pIVar3[uVar6].offset;
            goto LAB_180004410;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar1);
      }
      pVVar7 = (VirtualInvokeData *)FUN_18044cf50(pCVar4);
LAB_180004410:
                                              (*pVVar7->methodPtr)(pCVar4,uVar8,pVVar7->method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x75f1c0


void CI_HttpClient_Core_HttpBase__RaiseErrorResponse
               (CI_HttpClient_Core_HttpBase_o *__this,System_Action_HttpResponseMessage__o *action,
               System_Exception_o *exception,MethodInfo *method)

{
  CI_HttpClient_Core_IDispatcher_o *pCVar1;
  code *pcVar2;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_00;
  undefined8 uVar3;
  System_Exception_o *method_00;
  
  method_00 = exception;
  if (cRam0000000184bdeb07 == '\0') {
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&CI_HttpClient_Core_IDispatcher_TypeInfo);
    il2cpp_init_metadata(&
                  Method_CI_HttpClient_Core_HttpBase_<>c__DisplayClass12_0_<RaiseErrorResponse>b__0__
                 );
    il2cpp_init_metadata(&CI_HttpClient_Core_HttpBase_<>c__DisplayClass12_0_TypeInfo);
    cRam0000000184bdeb07 = '\x01';
  }
  __this_00 = (System_Configuration_ConfigurationCollectionAttribute_o *)
              func_0x00018044fd60(CI_HttpClient_Core_HttpBase_<>c__DisplayClass12_0_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this_00,(System_Type_o *)0x0,(MethodInfo *)method_00);
  if (__this_00 != (System_Configuration_ConfigurationCollectionAttribute_o *)0x0) {
    __this_00[1].klass = (System_Configuration_ConfigurationCollectionAttribute_c *)action;
    func_0x00018044ee10(__this_00 + 1,action);
    __this_00[1].monitor = __this;
    func_0x00018044ee10(&__this_00[1].monitor,__this);
    __this_00[2].klass = (System_Configuration_ConfigurationCollectionAttribute_c *)exception;
    func_0x00018044ee10(__this_00 + 2,exception);
    if (__this_00[1].klass != (System_Configuration_ConfigurationCollectionAttribute_c *)0x0) {
      pCVar1 = this->_dispatcher;
      uVar3 = func_0x00018044fd60(System_Action_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      if (pCVar1 == (CI_HttpClient_Core_IDispatcher_o *)0x0) goto code_r0x00018075f2b5;
      FUN_1800043c0(0,CI_HttpClient_Core_IDispatcher_TypeInfo,pCVar1,uVar3);
    }
    return;
  }
code_r0x00018075f2b5:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x75f090


void CI_HttpClient_Core_HttpBase__RaiseAbortedResponse
               (CI_HttpClient_Core_HttpBase_o *__this,System_Action_HttpResponseMessage__o *action,
               MethodInfo *method)

{
  code *pcVar1;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_00;
  System_Exception_o *__this_01;
  
  if (this->_isAborted != false) {
    return;
  }
  __this_00 = (System_Configuration_ConfigurationCollectionAttribute_o *)
              func_0x00018044fd60(CI_HttpClient_HttpResponseMessage_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this_00,(System_Type_o *)0x0,method);
  if (__this_00 != (System_Configuration_ConfigurationCollectionAttribute_o *)0x0) {
    __this_00[1].klass = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
    func_0x00018044ee10(__this_00 + 1,0);
    __this_00[1].monitor = (void *)0x0;
    func_0x00018044ee10(&__this_00[1].monitor,0);
    __this_01 = (System_Exception_o *)func_0x00018044fd60(System_Exception_TypeInfo);
    System_Exception___ctor(__this_01,_Str_The_request_was_aborted);
    __this_00[4].monitor = __this_01;
    func_0x00018044ee10(&__this_00[4].monitor,__this_01);
    *(undefined4 *)&__this_00[3].monitor = 500;
    __this_00[4].klass = _Str_Unknown;
    func_0x00018044ee10(__this_00 + 4);
    if (action != (System_Action_HttpResponseMessage__o *)0x0) {
      (*(code *)(action->fields).super.super.invoke_impl)
                ((action->fields).super.super.method_code,__this_00,
                 (action->fields).super.super.method);
      this->_isAborted = true;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x75e7c0


int32_t CI_HttpClient_Core_HttpBase__GetStatusCode
                  (CI_HttpClient_Core_HttpBase_o *__this,System_Exception_o *exception,
                  System_Net_HttpWebResponse_o *response,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  System_String_o *pSVar4;
  System_Text_RegularExpressions_Match_o *pSVar5;
  System_Text_RegularExpressions_GroupCollection_o *pSVar6;
  System_Text_RegularExpressions_Capture_o *__this_00;
  int32_t aiStackX_18 [4];
  
  aiStackX_18[0] = 0;
  if (response != (System_Net_HttpWebResponse_o *)0x0) {
    iVar3 = (*(response->klass->vtable)._16_get_StatusCode.methodPtr)
                      (response,(response->klass->vtable)._16_get_StatusCode.method);
    return iVar3;
  }
  if ((exception != (System_Exception_o *)0x0) &&
     (pSVar4 = (System_String_o *)
               (*(exception->klass->vtable)._5_get_Message.methodPtr)
                         (exception,(exception->klass->vtable)._5_get_Message.method),
     pSVar4 != (System_String_o *)0x0)) {
    bVar2 = System_String__Contains
                      (pSVar4,_Str_The_remote_server_returned_an_error_);
    if (!bVar2) {
      return 500;
    }
    aiStackX_18[0] = 0;
    pSVar4 = (System_String_o *)
             (*(exception->klass->vtable)._5_get_Message.methodPtr)
                       (exception,(exception->klass->vtable)._5_get_Message.method);
    pSVar5 = System_Text_RegularExpressions_Regex__Match(pSVar4,_Str_____0_9_____)
    ;
    if ((pSVar5 != (System_Text_RegularExpressions_Match_o *)0x0) &&
       (pSVar6 = (System_Text_RegularExpressions_GroupCollection_o *)
                 (*(pSVar5->klass->vtable)._5_get_Groups.methodPtr)(pSVar5),
       pSVar6 != (System_Text_RegularExpressions_GroupCollection_o *)0x0)) {
      iVar3 = System_Text_RegularExpressions_GroupCollection__get_Count(pSVar6);
      if (iVar3 != 2) {
        return 500;
      }
      pSVar6 = (System_Text_RegularExpressions_GroupCollection_o *)
               (*(pSVar5->klass->vtable)._5_get_Groups.methodPtr)
                         (pSVar5,(pSVar5->klass->vtable)._5_get_Groups.method);
      if ((pSVar6 != (System_Text_RegularExpressions_GroupCollection_o *)0x0) &&
         (__this_00 = (System_Text_RegularExpressions_Capture_o *)
                      System_Text_RegularExpressions_GroupCollection__get_Item
                                (pSVar6,1),
         __this_00 != (System_Text_RegularExpressions_Capture_o *)0x0)) {
        pSVar4 = System_Text_RegularExpressions_Capture__get_Value(__this_00);
        bVar2 = System_Int32__TryParse(pSVar4,aiStackX_18);
        if (!bVar2) {
          return 500;
        }
        return aiStackX_18[0];
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x75e630


System_String_o *
CI_HttpClient_Core_HttpBase__GetReasonPhrase
          (CI_HttpClient_Core_HttpBase_o *__this,System_Exception_o *exception,
          System_Net_HttpWebResponse_o *response,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  System_String_o *pSVar6;
  System_Text_RegularExpressions_Match_o *pSVar7;
  System_Text_RegularExpressions_GroupCollection_o *pSVar8;
  Il2CppObject *pIVar9;
  System_String_o *pSVar10;
  undefined8 uVar11;
  System_ArgumentOutOfRangeException_o *pSVar12;
  
  if (response != (System_Net_HttpWebResponse_o *)0x0) {
                                            pSVar6 = (System_String_o *)
             (*(response->klass->vtable)._17_get_StatusDescription.methodPtr)
                       (response,(response->klass->vtable)._17_get_StatusDescription.method);
    return pSVar6;
  }
  if ((exception != (System_Exception_o *)0x0) &&
     (pSVar6 = (System_String_o *)
               (*(exception->klass->vtable)._5_get_Message.methodPtr)
                         (exception,(exception->klass->vtable)._5_get_Message.method),
     pSVar6 != (System_String_o *)0x0)) {
    bVar4 = System_String__Contains
                      (pSVar6,_Str_The_remote_server_returned_an_error_);
    if (!bVar4) {
      return _Str_Unknown;
    }
    pSVar6 = (System_String_o *)
             (*(exception->klass->vtable)._5_get_Message.methodPtr)
                       (exception,(exception->klass->vtable)._5_get_Message.method);
    pSVar7 = System_Text_RegularExpressions_Regex__Match
                       (pSVar6,_Str____0_9_________);
    if ((pSVar7 != (System_Text_RegularExpressions_Match_o *)0x0) &&
       (pSVar8 = (System_Text_RegularExpressions_GroupCollection_o *)
                 (*(pSVar7->klass->vtable)._5_get_Groups.methodPtr)(pSVar7),
       pSVar8 != (System_Text_RegularExpressions_GroupCollection_o *)0x0)) {
      iVar5 = System_Text_RegularExpressions_GroupCollection__get_Count(pSVar8);
      if (iVar5 != 2) {
        return _Str_Unknown;
      }
      pSVar8 = (System_Text_RegularExpressions_GroupCollection_o *)
               (*(pSVar7->klass->vtable)._5_get_Groups.methodPtr)
                         (pSVar7,(pSVar7->klass->vtable)._5_get_Groups.method);
      if ((pSVar8 != (System_Text_RegularExpressions_GroupCollection_o *)0x0) &&
         (pIVar9 = System_Text_RegularExpressions_GroupCollection__get_Item
                             (pSVar8,1), pIVar9 != (Il2CppObject *)0x0)) {
        pSVar6 = (System_String_o *)pIVar9[1].monitor;
        if (pSVar6 == (System_String_o *)0x0) {
          FUN_18044fdc0(pIVar9,0);
          pcVar3 = (code *)swi(3);
          pSVar6 = (System_String_o *)(*pcVar3)();
          return pSVar6;
        }
        iVar1 = *(int *)((longlong)&pIVar9[1].klass + 4);
        iVar2 = *(int *)&pIVar9[1].klass;
        if (iVar2 < 0) {
          uVar11 = func_0x00018044faf0(&System_ArgumentOutOfRangeException_TypeInfo);
          pSVar12 = (System_ArgumentOutOfRangeException_o *)func_0x00018044fd60(uVar11);
          pSVar6 = (System_String_o *)func_0x00018044faf0(&Str_StartIndex_cannot_be_less_than_zero_)
          ;
          pSVar10 = (System_String_o *)func_0x00018044faf0(&Str_startIndex);
          System_ArgumentOutOfRangeException___ctor(pSVar12,pSVar10,pSVar6);
          uVar11 = func_0x00018044faf0(&Method_System_String_Substring__);
          FUN_18044fd80(pSVar12,uVar11);
          pcVar3 = (code *)swi(3);
          pSVar6 = (System_String_o *)(*pcVar3)();
          return pSVar6;
        }
        if ((pSVar6->fields)._stringLength < iVar2) {
          uVar11 = func_0x00018044faf0(&System_ArgumentOutOfRangeException_TypeInfo);
          pSVar12 = (System_ArgumentOutOfRangeException_o *)func_0x00018044fd60(uVar11);
          pSVar6 = (System_String_o *)
                   func_0x00018044faf0(&Str_startIndex_cannot_be_larger_than_length_of_string_);
          pSVar10 = (System_String_o *)func_0x00018044faf0(&Str_startIndex);
          System_ArgumentOutOfRangeException___ctor(pSVar12,pSVar10,pSVar6);
          uVar11 = func_0x00018044faf0(&Method_System_String_Substring__);
          FUN_18044fd80(pSVar12,uVar11);
          pcVar3 = (code *)swi(3);
          pSVar6 = (System_String_o *)(*pcVar3)();
          return pSVar6;
        }
        if (iVar1 < 0) {
          uVar11 = func_0x00018044faf0(&System_ArgumentOutOfRangeException_TypeInfo);
          pSVar12 = (System_ArgumentOutOfRangeException_o *)func_0x00018044fd60(uVar11);
          pSVar6 = (System_String_o *)func_0x00018044faf0(&Str_Length_cannot_be_less_than_zero_);
          pSVar10 = (System_String_o *)func_0x00018044faf0(&Str_length);
          System_ArgumentOutOfRangeException___ctor(pSVar12,pSVar10,pSVar6);
          uVar11 = func_0x00018044faf0(&Method_System_String_Substring__);
          FUN_18044fd80(pSVar12,uVar11);
          pcVar3 = (code *)swi(3);
          pSVar6 = (System_String_o *)(*pcVar3)();
          return pSVar6;
        }
        if ((pSVar6->fields)._stringLength - iVar1 < iVar2) {
          uVar11 = func_0x00018044faf0(&System_ArgumentOutOfRangeException_TypeInfo);
          pSVar12 = (System_ArgumentOutOfRangeException_o *)func_0x00018044fd60(uVar11);
          pSVar6 = (System_String_o *)
                   func_0x00018044faf0(&
                                       Str_Index_and_length_must_refer_to_a_location_within_the_string_
                                      );
          pSVar10 = (System_String_o *)func_0x00018044faf0(&Str_length);
          System_ArgumentOutOfRangeException___ctor(pSVar12,pSVar10,pSVar6);
          uVar11 = func_0x00018044faf0(&Method_System_String_Substring__);
          FUN_18044fd80(pSVar12,uVar11);
          pcVar3 = (code *)swi(3);
          pSVar6 = (System_String_o *)(*pcVar3)();
          return pSVar6;
        }
        if (iVar1 == 0) {
          return (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
        }
        if ((iVar2 == 0) && (iVar1 == (pSVar6->fields)._stringLength)) {
          return pSVar6;
        }
        pSVar10 = (System_String_o *)func_0x000180474550(iVar1);
        if (pSVar10 == (System_String_o *)0x0) {
          FUN_18044fdc0();
          pcVar3 = (code *)swi(3);
          pSVar6 = (System_String_o *)(*pcVar3)();
          return pSVar6;
        }
        System_Buffer__Memmove
                  ((uint8_t *)&(pSVar10->fields)._firstChar,
                   (uint8_t *)(&(pSVar6->fields)._firstChar + iVar2),iVar1 * 2);
        return pSVar10;
      }
    }
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  pSVar6 = (System_String_o *)(*pcVar3)();
  return pSVar6;
}


