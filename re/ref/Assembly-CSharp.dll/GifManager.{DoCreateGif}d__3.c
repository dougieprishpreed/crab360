// RVA 0x7afed0


void GifMotion_GifManager_<DoCreateGif>d__3__System_IDisposable_Dispose
               (GifMotion_GifManager__DoCreateGif_d__3_o *__this,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = this->__1__state;
  if ((iVar1 == -3) || (iVar1 == 1)) {
    this->__1__state = -1;
    if (this->_gifCreator_5__8 != (GifMotion_GifCreator_o *)0x0) {
      FUN_180002010(0,System_IDisposable_TypeInfo,this->_gifCreator_5__8);
    }
  }
  return;
}


// RVA 0x7af3b0


bool GifMotion_GifManager_<DoCreateGif>d__3__MoveNext
               (GifMotion_GifManager__DoCreateGif_d__3_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  System_IO_FileInfo_o *pSVar4;
  UnityEngine_Camera_o *pUVar5;
  System_IO_DirectoryInfo_o *pSVar6;
  System_Diagnostics_Stopwatch_o *pSVar7;
  code *pcVar8;
  char cVar9;
  bool bVar10;
  undefined1 uVar11;
  int32_t iVar12;
  int32_t width;
  int32_t height;
  int iVar13;
  int iVar14;
  System_String_o *pSVar15;
  longlong lVar16;
  System_String_o *path1;
  GifMotion_GifCreator_o *pGVar17;
  System_IO_FileStream_o *__this_00;
  UnityEngine_RenderTexture_o *value;
  Il2CppObject *arg0;
  UnityEngine_WaitForSecondsRealtime_o *__this_01;
  GifMotion_GifManager__DoCreateGif_d__3_o *unaff_RBX;
  MethodInfo *method_00;
  double dVar18;
  float time;
  GifMotion_GifManager__DoCreateGif_d__3_o *apGStackX_8 [2];
  undefined1 uStackX_18;
  int32_t aiStackX_20 [2];
  System_Drawing_Image_o *pSStack_a8;
  System_TimeSpan_Fields SStack_a0;
  undefined8 uStack_88;
  GifMotion_GifManager__DoCreateGif_d__3_o **ppGStack_80;
  undefined8 uStack_78;
  System_Drawing_Image_o **ppSStack_70;
  System_String_o *pSStack_68;
  System_String_o *pSStack_60;
  
  apGStackX_8[0] = __this;
  uStackX_18 = 0;
  pSStack_a8 = (System_Drawing_Image_o *)0x0;
  SStack_a0._ticks = 0;
  uStack_88 = 0;
  ppGStack_80 = apGStackX_8;
  iVar13 = *(int *)&(((System_IO_FileSystemInfo_Fields *)&(apGStackX_8[0]->fields).__1__state)->
                    super)._identity;
  if (iVar13 != 0) {
    if (iVar13 == 1) {
      *(undefined4 *)
       &(((System_IO_FileSystemInfo_Fields *)&(apGStackX_8[0]->fields).__1__state)->super)._identity
           = 0xfffffffd;
      goto code_r0x0001807af9c0;
    }
    return false;
  }
  *(undefined4 *)
   &(((System_IO_FileSystemInfo_Fields *)&(apGStackX_8[0]->fields).__1__state)->super)._identity =
       0xffffffff;
  IOHelpers__DeleteSafely((apGStackX_8[0]->fields).outputPath);
  pSVar4 = (apGStackX_8[0]->fields).outputPath;
  if (pSVar4 != (System_IO_FileInfo_o *)0x0) {
    unaff_RBX = (GifMotion_GifManager__DoCreateGif_d__3_o *)
                System_IO_FileInfo__get_Directory(pSVar4);
    if (unaff_RBX != (GifMotion_GifManager__DoCreateGif_d__3_o *)0x0) {
      cVar9 = (*(((System_IO_DirectoryInfo_c *)unaff_RBX->klass)->vtable)._10_get_Exists.methodPtr)
                        (unaff_RBX);
      if (cVar9 == '\0') {
        System_IO_DirectoryInfo__Create((System_IO_DirectoryInfo_o *)unaff_RBX);
      }
      pUVar5 = (apGStackX_8[0]->fields).camera;
      if (pUVar5 != (UnityEngine_Camera_o *)0x0) {
        unaff_RBX = (GifMotion_GifManager__DoCreateGif_d__3_o *)
                    UnityEngine_Camera__get_targetTexture(pUVar5);
        bVar10 = UnityEngine_Object__op_Inequality
                           ((UnityEngine_Object_o *)unaff_RBX,(UnityEngine_Object_o *)0x0);
        (apGStackX_8[0]->fields)._hasOutputTexture_5__2 = bVar10;
        pUVar5 = (apGStackX_8[0]->fields).camera;
        if (bVar10) {
          if (pUVar5 == (UnityEngine_Camera_o *)0x0) {
            FUN_18044fdc0();
code_r0x0001807afdca:
            FUN_18044fdc0();
code_r0x0001807afdcf:
            FUN_18044fdc0();
code_r0x0001807afdd4:
            FUN_18044fdc0();
code_r0x0001807afdd9:
            FUN_18044fdc0();
code_r0x0001807afdde:
            FUN_18044fdc0();
code_r0x0001807afde3:
            FUN_18044fdc0();
code_r0x0001807afde8:
            FUN_18044fdc0();
code_r0x0001807afded:
            FUN_18044fdc0();
code_r0x0001807afdf2:
            FUN_18044fdc0();
code_r0x0001807afdf7:
            FUN_18044fdc0();
code_r0x0001807afdfc:
            FUN_18044fdc0();
          }
          else {
            unaff_RBX = (GifMotion_GifManager__DoCreateGif_d__3_o *)
                        UnityEngine_Camera__get_targetTexture(pUVar5);
code_r0x0001807af58e:
            if (unaff_RBX != (GifMotion_GifManager__DoCreateGif_d__3_o *)0x0) {
              iVar12 = UnityEngine_RenderTexture__get_graphicsFormat
                                 ((UnityEngine_RenderTexture_o *)unaff_RBX);
              if (*(int *)&(UnityEngine_Experimental_Rendering_GraphicsFormatUtility_TypeInfo->_2).
                           field_0x1c == 0) {
                func_0x00018044fe60();
              }
              iVar12 = UnityEngine_Experimental_Rendering_GraphicsFormatUtility__GetTextureFormat
                                 (iVar12);
              width = (*(((System_IO_DirectoryInfo_c *)unaff_RBX->klass)->vtable).
                        _5_InitializeLifetimeService.methodPtr)
                                (unaff_RBX,
                                 (((System_IO_DirectoryInfo_c *)unaff_RBX->klass)->vtable).
                                 _5_InitializeLifetimeService.method);
              height = (*(((System_IO_DirectoryInfo_c *)unaff_RBX->klass)->vtable)._7_GetObjectData.
                         methodPtr)(unaff_RBX,
                                    (((System_IO_DirectoryInfo_c *)unaff_RBX->klass)->vtable).
                                    _7_GetObjectData.method);
              pSVar15 = (System_String_o *)func_0x00018044fd60(UnityEngine_Texture2D_TypeInfo);
              UnityEngine_Texture2D___ctor
                        ((UnityEngine_Texture2D_o *)pSVar15,width,height,iVar12,false,true);
              (apGStackX_8[0]->fields)._tex_5__3 = (UnityEngine_Texture2D_o *)pSVar15;
              func_0x00018044ee10(&(apGStackX_8[0]->fields)._tex_5__3);
              pSVar15 = (System_String_o *)(apGStackX_8[0]->fields)._tex_5__3;
              if (pSVar15 != (System_String_o *)0x0) {
                UnityEngine_Texture__set_filterMode
                          ((UnityEngine_Texture_o *)pSVar15,0);
                iVar13 = (*(((System_IO_DirectoryInfo_c *)unaff_RBX->klass)->vtable).
                           _5_InitializeLifetimeService.methodPtr)
                                   (unaff_RBX,
                                    (((System_IO_DirectoryInfo_c *)unaff_RBX->klass)->vtable).
                                    _5_InitializeLifetimeService.method);
                iVar14 = (*(((System_IO_DirectoryInfo_c *)unaff_RBX->klass)->vtable).
                           _7_GetObjectData.methodPtr)
                                   (unaff_RBX,
                                    (((System_IO_DirectoryInfo_c *)unaff_RBX->klass)->vtable).
                                    _7_GetObjectData.method);
                *(System_String_o **)&(apGStackX_8[0]->fields)._readTextureSize_5__4.fields =
                     (System_String_o *)0x0;
                (apGStackX_8[0]->fields)._readTextureSize_5__4.fields.m_Width = (float)iVar13;
                (apGStackX_8[0]->fields)._readTextureSize_5__4.fields.m_Height = (float)iVar14;
                pSVar4 = (apGStackX_8[0]->fields).outputPath;
                if (pSVar4 != (System_IO_FileInfo_o *)0x0) {
                  unaff_RBX = (GifMotion_GifManager__DoCreateGif_d__3_o *)
                              (*(pSVar4->klass->vtable)._9_get_Name.methodPtr)
                                        (pSVar4,(pSVar4->klass->vtable)._9_get_Name.method);
                  pSVar4 = (apGStackX_8[0]->fields).outputPath;
                  if (pSVar4 != (System_IO_FileInfo_o *)0x0) {
                    lVar16 = (*(pSVar4->klass->vtable)._9_get_Name.methodPtr)();
                    if (lVar16 != 0) {
                      pSVar4 = (apGStackX_8[0]->fields).outputPath;
                      if (pSVar4 != (System_IO_FileInfo_o *)0x0) {
                        iVar13 = *(int *)(lVar16 + 0x10);
                        pSVar15 = System_IO_FileSystemInfo__get_Extension
                                            ((System_IO_FileSystemInfo_o *)pSVar4)
                        ;
                        if (pSVar15 != (System_String_o *)0x0) {
                          if (unaff_RBX != (GifMotion_GifManager__DoCreateGif_d__3_o *)0x0) {
                            pSVar15 = System_String__Substring
                                                ((System_String_o *)unaff_RBX,0,
                                                 iVar13 - (pSVar15->fields)._stringLength);
                            pSVar15 = System_String__Concat(pSVar15,_Str__Stills);
                            pSVar4 = (apGStackX_8[0]->fields).outputPath;
                            if (pSVar4 != (System_IO_FileInfo_o *)0x0) {
                              path1 = System_IO_FileInfo__get_DirectoryName
                                                (pSVar4);
                              pSVar15 = System_IO_Path__Combine(path1,pSVar15);
                              unaff_RBX = (GifMotion_GifManager__DoCreateGif_d__3_o *)
                                          func_0x00018044fd60(System_IO_DirectoryInfo_TypeInfo);
                              method_00 = (MethodInfo *)0x0;
                              System_IO_DirectoryInfo___ctor
                                        ((System_IO_DirectoryInfo_o *)unaff_RBX,pSVar15);
                              (apGStackX_8[0]->fields)._stillsOutputDirectory_5__5 =
                                   (System_IO_DirectoryInfo_o *)unaff_RBX;
                              func_0x00018044ee10(&(apGStackX_8[0]->fields).
                                                   _stillsOutputDirectory_5__5,unaff_RBX);
                              pSVar6 = (apGStackX_8[0]->fields)._stillsOutputDirectory_5__5;
                              if (pSVar6 != (System_IO_DirectoryInfo_o *)0x0) {
                                cVar9 = (*(pSVar6->klass->vtable)._10_get_Exists.methodPtr)();
                                if (cVar9 == '\0') {
                                  pSVar6 = (apGStackX_8[0]->fields)._stillsOutputDirectory_5__5;
                                  if (pSVar6 == (System_IO_DirectoryInfo_o *)0x0)
                                  goto code_r0x0001807afdca;
                                  System_IO_DirectoryInfo__Create(pSVar6);
                                }
                                (apGStackX_8[0]->fields)._delayInSeconds_5__6 =
                                     (float)(apGStackX_8[0]->fields).msDelayBetweenFrames / 1000.0;
                                unaff_RBX = (GifMotion_GifManager__DoCreateGif_d__3_o *)
                                            func_0x00018044fd60(
                                                  System_Diagnostics_Stopwatch_TypeInfo);
                                ExampleSceneManagerController_<>c___ctor
                                          ((Unity_Services_Core_Environments_Internal_Environments_o
                                            *)unaff_RBX);
                                (apGStackX_8[0]->fields)._stopwatch_5__7 =
                                     (System_Diagnostics_Stopwatch_o *)unaff_RBX;
                                func_0x00018044ee10(&(apGStackX_8[0]->fields)._stopwatch_5__7,
                                                    unaff_RBX);
                                pSVar4 = (apGStackX_8[0]->fields).outputPath;
                                if (pSVar4 != (System_IO_FileInfo_o *)0x0) {
                                  pSVar15 = (System_String_o *)
                                            (*(pSVar4->klass->vtable)._8_get_FullName.methodPtr)();
                                  uVar2 = (apGStackX_8[0]->fields).msDelayBetweenFrames;
                                  uVar3 = (apGStackX_8[0]->fields).repeatCount;
                                  pGVar17 = (GifMotion_GifCreator_o *)
                                            func_0x00018044fd60(GifMotion_GifCreator_TypeInfo);
                                  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                                            ((System_Configuration_ConfigurationCollectionAttribute_o
                                              *)pGVar17,(System_Type_o *)0x0,method_00);
                                  (pGVar17->fields)._FilePath_k__BackingField = pSVar15;
                                  func_0x00018044ee10(&(pGVar17->fields)._FilePath_k__BackingField,
                                                      pSVar15);
                                  (pGVar17->fields)._Delay_k__BackingField = uVar2;
                                  (pGVar17->fields)._Repeat_k__BackingField = uVar3;
                                  pSVar15 = (pGVar17->fields)._FilePath_k__BackingField;
                                  __this_00 = (System_IO_FileStream_o *)
                                              func_0x00018044fd60(System_IO_FileStream_TypeInfo);
                                  System_IO_FileStream___ctor
                                            (__this_00,pSVar15,2,2,1);
                                  (pGVar17->fields)._stream = (System_IO_Stream_o *)__this_00;
                                  func_0x00018044ee10(&(pGVar17->fields)._stream,__this_00);
                                  (apGStackX_8[0]->fields)._gifCreator_5__8 = pGVar17;
                                  func_0x00018044ee10(&(apGStackX_8[0]->fields)._gifCreator_5__8);
                                  *(undefined4 *)
                                   &(((System_IO_FileSystemInfo_Fields *)
                                     &(apGStackX_8[0]->fields).__1__state)->super)._identity =
                                       0xfffffffd;
                                  (apGStackX_8[0]->fields)._frameIndex_5__9 = 0;
                                  while ((apGStackX_8[0]->fields)._frameIndex_5__9 <
                                         (apGStackX_8[0]->fields).numFrames) {
                                    unaff_RBX = (GifMotion_GifManager__DoCreateGif_d__3_o *)
                                                (apGStackX_8[0]->fields).camera;
                                    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0)
                                    {
                                      func_0x00018044fe60();
                                    }
                                    bVar10 = UnityEngine_Object__op_Implicit
                                                       ((UnityEngine_Object_o *)unaff_RBX);
                                    if (!bVar10) break;
                                    pSVar7 = (apGStackX_8[0]->fields)._stopwatch_5__7;
                                    if (pSVar7 == (System_Diagnostics_Stopwatch_o *)0x0)
                                    goto code_r0x0001807afe5d;
                                    System_Diagnostics_Stopwatch__Restart(pSVar7);
                                    unaff_RBX = (GifMotion_GifManager__DoCreateGif_d__3_o *)
                                                UnityEngine_RenderTexture__GetActive
                                                          ();
                                    pUVar5 = (apGStackX_8[0]->fields).camera;
                                    if ((apGStackX_8[0]->fields)._hasOutputTexture_5__2 == false) {
                                      if (pUVar5 == (UnityEngine_Camera_o *)0x0)
                                      goto code_r0x0001807afe58;
                                      value = UnityEngine_Camera__get_activeTexture
                                                        (pUVar5);
                                    }
                                    else {
                                      if (pUVar5 == (UnityEngine_Camera_o *)0x0)
                                      goto code_r0x0001807afe1a;
                                      value = UnityEngine_Camera__get_targetTexture
                                                        (pUVar5);
                                    }
                                    UnityEngine_RenderTexture__SetActive(value);
                                    pSVar15 = (System_String_o *)(apGStackX_8[0]->fields)._tex_5__3;
                                    if (pSVar15 == (System_String_o *)0x0)
                                    goto code_r0x0001807afe53;
                                    pSStack_68 = *(System_String_o **)
                                                  &(apGStackX_8[0]->fields)._readTextureSize_5__4.
                                                   fields;
                                    pSStack_60 = *(System_String_o **)
                                                  &(apGStackX_8[0]->fields)._readTextureSize_5__4.
                                                   fields.m_Width;
                                    UnityEngine_Texture2D__ReadPixels
                                              ((UnityEngine_Texture2D_o *)pSVar15,
                                               (UnityEngine_Rect_o *)&pSStack_68,0,0);
                                    pSVar15 = (System_String_o *)(apGStackX_8[0]->fields)._tex_5__3;
                                    if (pSVar15 == (System_String_o *)0x0)
                                    goto code_r0x0001807afe4e;
                                    UnityEngine_Texture2D__Apply
                                              ((UnityEngine_Texture2D_o *)pSVar15)
                                    ;
                                    UnityEngine_RenderTexture__SetActive
                                              ((UnityEngine_RenderTexture_o *)unaff_RBX);
                                    pSVar6 = (apGStackX_8[0]->fields)._stillsOutputDirectory_5__5;
                                    if (pSVar6 == (System_IO_DirectoryInfo_o *)0x0)
                                    goto code_r0x0001807afe49;
                                    pSVar15 = (System_String_o *)
                                              (*(pSVar6->klass->vtable)._8_get_FullName.methodPtr)
                                                        (pSVar6,(pSVar6->klass->vtable).
                                                                _8_get_FullName.method);
                                    aiStackX_20[0] = (apGStackX_8[0]->fields)._frameIndex_5__9;
                                    arg0 = (Il2CppObject *)
                                           func_0x00018044ede0(_DAT_184bf8b38,aiStackX_20);
                                    unaff_RBX = (GifMotion_GifManager__DoCreateGif_d__3_o *)
                                                System_String__Format
                                                          (_Str__0__jpg,arg0);
                                    pSVar15 = System_IO_Path__Combine
                                                        (pSVar15,(System_String_o *)unaff_RBX);
                                    pSStack_a8 = GifMotion_GifManager__CreateImageFile
                                                           ((UnityEngine_Texture2D_o *)
                                                            (apGStackX_8[0]->fields)._tex_5__3,
                                                            pSVar15);
                                    uStack_78 = 0;
                                    ppSStack_70 = &pSStack_a8;
                                    pGVar17 = (apGStackX_8[0]->fields)._gifCreator_5__8;
                                    if (pGVar17 == (GifMotion_GifCreator_o *)0x0)
                                    goto code_r0x0001807afe20;
                                    GifMotion_GifCreator__AddFrame
                                              (pGVar17,pSStack_a8,
                                               (apGStackX_8[0]->fields).msDelayBetweenFrames,1);
                                    if (pSStack_a8 != (System_Drawing_Image_o *)0x0) {
                                      FUN_180002010(0);
                                    }
                                    if ((apGStackX_8[0]->fields)._frameIndex_5__9 !=
                                        (apGStackX_8[0]->fields).numFrames - 1U) {
                                      pSVar7 = (apGStackX_8[0]->fields)._stopwatch_5__7;
                                      if (pSVar7 == (System_Diagnostics_Stopwatch_o *)0x0)
                                      goto code_r0x0001807afe44;
                                      System_Diagnostics_Stopwatch__Stop(pSVar7);
                                      pSVar7 = (apGStackX_8[0]->fields)._stopwatch_5__7;
                                      if (pSVar7 == (System_Diagnostics_Stopwatch_o *)0x0)
                                      goto code_r0x0001807afe3f;
                                      SStack_a0._ticks =
                                           (int64_t)System_Diagnostics_Stopwatch__get_Elapsed
                                                              (pSVar7);
                                      dVar18 = System_TimeSpan__get_TotalSeconds
                                                         ((System_TimeSpan_o)&SStack_a0);
                                      time = (apGStackX_8[0]->fields)._delayInSeconds_5__6 -
                                             (float)dVar18;
                                      if (0.0 < time) {
                                        __this_01 = (UnityEngine_WaitForSecondsRealtime_o *)
                                                    func_0x00018044fd60(
                                                  UnityEngine_WaitForSecondsRealtime_TypeInfo);
                                        UnityEngine_WaitForSecondsRealtime___ctor
                                                  (__this_01,time);
                                        *(UnityEngine_WaitForSecondsRealtime_o **)
                                         &((Interop_Kernel32_WIN32_FILE_ATTRIBUTE_DATA_o *)
                                          &(apGStackX_8[0]->fields).__2__current)->fields =
                                             __this_01;
                                        func_0x00018044ee10((
                                                  Interop_Kernel32_WIN32_FILE_ATTRIBUTE_DATA_o *)
                                                  &(apGStackX_8[0]->fields).__2__current,__this_01);
                                        *(undefined4 *)
                                         &(((System_IO_FileSystemInfo_Fields *)
                                           &(apGStackX_8[0]->fields).__1__state)->super)._identity =
                                             1;
                                        return true;
                                      }
                                    }
code_r0x0001807af9c0:
                                    piVar1 = &(apGStackX_8[0]->fields)._frameIndex_5__9;
                                    *piVar1 = *piVar1 + 1;
                                  }
                                  unaff_RBX = apGStackX_8[0];
                                  *(undefined4 *)
                                   &(((System_IO_FileSystemInfo_Fields *)
                                     &(unaff_RBX->fields).__1__state)->super)._identity = 0xffffffff
                                  ;
                                  if ((unaff_RBX->fields)._gifCreator_5__8 !=
                                      (GifMotion_GifCreator_o *)0x0) {
                                    FUN_180002010(0,System_IDisposable_TypeInfo,
                                                  (unaff_RBX->fields)._gifCreator_5__8);
                                  }
                                  (apGStackX_8[0]->fields)._gifCreator_5__8 =
                                       (GifMotion_GifCreator_o *)0x0;
                                  func_0x00018044ee10(&(apGStackX_8[0]->fields)._gifCreator_5__8);
                                  if ((apGStackX_8[0]->fields).showFolder == false) {
                                    return false;
                                  }
                                  pSVar4 = (apGStackX_8[0]->fields).outputPath;
                                  if (pSVar4 != (System_IO_FileInfo_o *)0x0) {
                                    pSVar15 = System_IO_FileInfo__get_DirectoryName
                                                        (pSVar4);
                                    PlatformUtils__OpenUrlSafely(pSVar15);
                                    return false;
                                  }
                                  goto code_r0x0001807afe76;
                                }
                                goto code_r0x0001807afdcf;
                              }
                              goto code_r0x0001807afdd4;
                            }
                            goto code_r0x0001807afdd9;
                          }
                          goto code_r0x0001807afdde;
                        }
                        goto code_r0x0001807afde3;
                      }
                      goto code_r0x0001807afde8;
                    }
                    goto code_r0x0001807afded;
                  }
                  goto code_r0x0001807afdf2;
                }
                goto code_r0x0001807afdf7;
              }
              goto code_r0x0001807afdfc;
            }
          }
          FUN_18044fdc0();
        }
        else if (pUVar5 != (UnityEngine_Camera_o *)0x0) {
          unaff_RBX = (GifMotion_GifManager__DoCreateGif_d__3_o *)
                      UnityEngine_Camera__get_activeTexture(pUVar5);
          goto code_r0x0001807af58e;
        }
        FUN_18044fdc0();
      }
      FUN_18044fdc0();
    }
    FUN_18044fdc0();
  }
  FUN_18044fdc0();
code_r0x0001807afe1a:
  FUN_18044fdc0();
code_r0x0001807afe20:
  FUN_18044fdc0();
  FUN_18044bb50();
  func_0x00018079e060(&ppGStack_80);
  FUN_18044bb50(0);
code_r0x0001807afe3f:
  FUN_18044fdc0();
code_r0x0001807afe44:
  FUN_18044fdc0();
code_r0x0001807afe49:
  FUN_18044fdc0();
code_r0x0001807afe4e:
  FUN_18044fdc0();
code_r0x0001807afe53:
  FUN_18044fdc0();
code_r0x0001807afe58:
  FUN_18044fdc0();
code_r0x0001807afe5d:
  FUN_18044fdc0();
  func_0x00018079e060(&ppGStack_80);
  FUN_18044bb50(0);
code_r0x0001807afe76:
  FUN_18044fdc0();
  func_0x00018079e060(&ppGStack_80);
  FUN_18044bb50(unaff_RBX);
  pcVar8 = (code *)swi(3);
  uVar11 = (*pcVar8)();
  return (bool)uVar11;
}


// RVA 0x7aff60


void GifMotion_GifManager_<DoCreateGif>d__3__<>m__Finally1
               (GifMotion_GifManager__DoCreateGif_d__3_o *__this,MethodInfo *method)

{
  ushort uVar1;
  GifMotion_GifCreator_c *pGVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  GifMotion_GifCreator_o *pGVar4;
  ushort uVar5;
  undefined8 *puVar6;
  VirtualInvokeData *pVVar7;
  undefined8 unaff_RBX;
  
  this->__1__state = -1;
  if (this->_gifCreator_5__8 != (GifMotion_GifCreator_o *)0x0) {
    pGVar4 = this->_gifCreator_5__8;
    pGVar2 = pGVar4->klass;
    uVar5 = 0;
    uVar1._0_1_ = (pGVar2->_2).rank;
    uVar1._1_1_ = (pGVar2->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar3 = (pGVar2->_1).interfaceOffsets;
      do {
        if (pIVar3[uVar5].interfaceType == (Il2CppClass *)System_IDisposable_TypeInfo) {
          pVVar7 = &(pGVar2->vtable)._0_Equals + pIVar3[uVar5].offset;
                                                  (*pVVar7->methodPtr)(pGVar4,pVVar7->method);
          return;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar1);
    }
    puVar6 = (undefined8 *)FUN_18044cf50(pGVar4,System_IDisposable_TypeInfo,0,uVar1,unaff_RBX);
                                            (*(code *)*puVar6)(pGVar4,puVar6[1]);
    return;
  }
  return;
}


// RVA 0x7afe90


void GifMotion_GifManager_<DoCreateGif>d__3__System_Collections_IEnumerator_Reset
               (GifMotion_GifManager__DoCreateGif_d__3_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_GifMotion_GifManager_<DoCreateGif>d__3_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


