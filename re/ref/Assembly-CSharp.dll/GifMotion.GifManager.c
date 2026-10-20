// RVA 0x7a61f0


UnityEngine_Coroutine_o *
GifMotion_GifManager__CreateGif
          (GifMotion_GifManager_o *__this,UnityEngine_Camera_o *camera,
          System_IO_FileInfo_o *outputPath,int32_t numFrames,int32_t delayBetweenFrames,
          int32_t repeatCount,bool showFolder,MethodInfo *method)

{
  UnityEngine_Object_Fields UVar1;
  code *pcVar2;
  char cVar3;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_00;
  UnityEngine_Coroutine_o *pUVar4;
  System_NullReferenceException_o *__this_01;
  undefined8 uVar5;
  System_ArgumentException_o *__this_02;
  System_String_o *pSVar6;
  MethodInfo *method_00;
  
  method_00 = (MethodInfo *)outputPath;
  __this_00 = (System_Configuration_ConfigurationCollectionAttribute_o *)
              func_0x00018044fd60(GifMotion_GifManager_<DoCreateGif>d__3_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this_00,(System_Type_o *)0x0,method_00);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].monitor = camera;
  func_0x00018044ee10(&__this_00[2].monitor,camera);
  *(int32_t *)&__this_00[3].klass = delayBetweenFrames;
  *(int32_t *)&__this_00[3].monitor = numFrames;
  __this_00[2].klass = (System_Configuration_ConfigurationCollectionAttribute_c *)outputPath;
  func_0x00018044ee10(__this_00 + 2,outputPath);
  *(int32_t *)((longlong)&__this_00[3].klass + 4) = repeatCount;
  *(bool *)((longlong)&__this_00[3].monitor + 4) = showFolder;
  if (__this_00 == (System_Configuration_ConfigurationCollectionAttribute_o *)0x0) {
    uVar5 = func_0x00018044faf0(&System_NullReferenceException_TypeInfo);
    __this_01 = (System_NullReferenceException_o *)func_0x00018044fd60(uVar5);
    pSVar6 = (System_String_o *)func_0x00018044faf0(&Str_routine_is_null);
    System_NullReferenceException___ctor(__this_01,pSVar6);
    uVar5 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    FUN_18044fd80(__this_01,uVar5);
    pcVar2 = (code *)swi(3);
    pUVar4 = (UnityEngine_Coroutine_o *)(*pcVar2)();
    return pUVar4;
  }
  if (__this != (GifMotion_GifManager_o *)0x0) {
    UVar1.m_CachedPtr = this->super.super.super.super.super.super.m_CachedPtr;
    if (UVar1.m_CachedPtr == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                ((Il2CppObject *)__this,_Str_obj);
    }
    if (_DAT_184bf3238 == (code *)0x0) {
      _DAT_184bf3238 = (code *)FUN_18044fe30(&UNK_183ad0390);
    }
    cVar3 = (*_DAT_184bf3238)(UVar1.m_CachedPtr);
    if (cVar3 != '\0') {
      if (DAT_184bf31d7 == '\0') {
        il2cpp_init_metadata(&
                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
                     );
        DAT_184bf31d7 = '\x01';
      }
      UVar1.m_CachedPtr = this->super.super.super.super.super.super.m_CachedPtr;
      if (UVar1.m_CachedPtr == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)__this);
      }
      if (_DAT_184bf3248 == (code *)0x0) {
        _DAT_184bf3248 = (code *)FUN_18044fe30(&UNK_183ad0460);
      }
                                              pUVar4 = (UnityEngine_Coroutine_o *)(*_DAT_184bf3248)(UVar1.m_CachedPtr,__this_00);
      return pUVar4;
    }
    uVar5 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
    __this_02 = (System_ArgumentException_o *)func_0x00018044fd60(uVar5);
    pSVar6 = (System_String_o *)
             func_0x00018044faf0(&Str_Coroutines_can_only_be_stopped_on_a_MonoBehaviour);
    System_ArgumentException___ctor(__this_02,pSVar6);
    uVar5 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    FUN_18044fd80(__this_02,uVar5);
    pcVar2 = (code *)swi(3);
    pUVar4 = (UnityEngine_Coroutine_o *)(*pcVar2)();
    return pUVar4;
  }
  UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
            ((Il2CppObject *)0x0,_Str_obj);
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pUVar4 = (UnityEngine_Coroutine_o *)(*pcVar2)();
  return pUVar4;
}


// RVA 0x7a6370


System_Collections_IEnumerator_o *
GifMotion_GifManager__DoCreateGif
          (GifMotion_GifManager_o *__this,UnityEngine_Camera_o *camera,int32_t numFrames,
          int32_t msDelayBetweenFrames,System_IO_FileInfo_o *outputPath,int32_t repeatCount,
          bool showFolder,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  int32_t iVar1;
  undefined4 in_register_00000084;
  
  iVar1 = numFrames;
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(GifMotion_GifManager_<DoCreateGif>d__3_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,(MethodInfo *)CONCAT44(in_register_00000084,iVar1));
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].monitor = camera;
  func_0x00018044ee10(&__this_00[2].monitor,camera);
  __this_00[2].klass = (System_Collections_IEnumerator_c *)outputPath;
  *(int32_t *)&__this_00[3].monitor = numFrames;
  *(int32_t *)&__this_00[3].klass = msDelayBetweenFrames;
  func_0x00018044ee10(__this_00 + 2);
  *(int32_t *)((longlong)&__this_00[3].klass + 4) = repeatCount;
  *(bool *)((longlong)&__this_00[3].monitor + 4) = showFolder;
  return __this_00;
}


// RVA 0x7a62a0


System_Drawing_Image_o *
GifMotion_GifManager__CreateImageFile
          (UnityEngine_Texture2D_o *tex,System_String_o *path,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  int32_t status;
  System_Byte_array *bytes;
  System_IO_FileInfo_o *__this;
  System_Drawing_Image_o *pSVar3;
  undefined8 uVar4;
  System_IO_FileNotFoundException_o *__this_00;
  uint16_t *puVar5;
  undefined *puStack_38;
  undefined *puStack_30;
  undefined *puStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 uStack_c;
  
  if (cRam0000000184bdef56 == '\0') {
    puStack_30 = &UNK_1807a62ca;
    il2cpp_init_metadata(&System_IO_FileInfo_TypeInfo);
    cRam0000000184bdef56 = '\x01';
  }
  puStack_30 = &UNK_1807a62e1;
  bytes = UnityEngine_ImageConversion__EncodeToJPG(tex,100);
  if (bytes == (System_Byte_array *)0x0) {
    puStack_30 = &UNK_1807a6362;
    FUN_18044fdc0();
    pcVar1 = (code *)swi(3);
    pSVar3 = (System_Drawing_Image_o *)(*pcVar1)();
    return pSVar3;
  }
  if ((int)bytes->max_length < 1) {
    return (System_Drawing_Image_o *)0x0;
  }
  puStack_30 = &UNK_1807a62f9;
  bVar2 = System_IO_File__Exists(path);
  if (bVar2) {
    puStack_30 = &UNK_1807a6309;
    __this = (System_IO_FileInfo_o *)func_0x00018044fd60(System_IO_FileInfo_TypeInfo);
    puStack_30 = &UNK_1807a631a;
    System_IO_FileInfo___ctor(__this,path);
    puStack_30 = &UNK_1807a6324;
    IOHelpers__DeleteSafely(__this);
  }
  puStack_30 = &UNK_1807a6332;
  System_IO_File__WriteAllBytes(path,bytes);
  bVar2 = System_IO_File__Exists(path);
  if (bVar2) {
    if (pcRam0000000184bea958 == (code *)0x0) {
      puStack_30 = (undefined *)0x7;
      puStack_38 = &UNK_183ab24e8;
      uStack_20 = 0x15;
      puStack_28 = &UNK_183ab25a8;
      uStack_18 = 0;
      uStack_14 = 1;
      uStack_10 = 0x10;
      uStack_c = 0;
      pcRam0000000184bea958 = (code *)func_0x00018044fe20(&puStack_38);
    }
    puVar5 = &(path->fields)._firstChar;
    if (path == (System_String_o *)0x0) {
      puVar5 = (uint16_t *)0x0;
    }
    status = (*pcRam0000000184bea958)(puVar5);
    System_Drawing_GDIPlus__CheckStatus(status);
    pSVar3 = System_Drawing_Image__CreateFromHandle(0);
    return pSVar3;
  }
  uVar4 = func_0x00018044faf0(&System_IO_FileNotFoundException_TypeInfo);
  __this_00 = (System_IO_FileNotFoundException_o *)func_0x00018044fd60(uVar4);
  System_IO_FileNotFoundException___ctor(__this_00,path);
  uVar4 = func_0x00018044faf0(&Method_System_Drawing_Image_FromFile__);
  FUN_18044fd80(__this_00,uVar4);
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_Drawing_Image_o *)(*pcVar1)();
  return pSVar3;
}


// RVA 0x7a6410


void GifMotion_GifManager__TestGif
               (GifMotion_GifManager_o *__this,UnityEngine_Camera_o *targetCamera,MethodInfo *method
               )

{
  UnityEngine_Object_Fields UVar1;
  code *pcVar2;
  char cVar3;
  System_IO_DirectoryInfo_o *pSVar4;
  System_String_o *pSVar5;
  System_Configuration_ConfigurationCollectionAttribute_c *__this_00;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_01;
  System_NullReferenceException_o *__this_02;
  undefined8 uVar6;
  System_ArgumentException_o *__this_03;
  MethodInfo *method_00;
  
  pSVar4 = MediaHelper__GetDefaultPicturesDirectory();
  if (pSVar4 == (System_IO_DirectoryInfo_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pSVar5 = (System_String_o *)
           (*(pSVar4->klass->vtable)._8_get_FullName.methodPtr)
                     (pSVar4,(pSVar4->klass->vtable)._8_get_FullName.method);
  pSVar5 = System_IO_Path__Combine(pSVar5,_Str_TestGif_gif);
  __this_00 = (System_Configuration_ConfigurationCollectionAttribute_c *)
              func_0x00018044fd60(System_IO_FileInfo_TypeInfo);
  method_00 = (MethodInfo *)0x0;
  System_IO_FileInfo___ctor((System_IO_FileInfo_o *)__this_00,pSVar5);
  __this_01 = (System_Configuration_ConfigurationCollectionAttribute_o *)
              func_0x00018044fd60(GifMotion_GifManager_<DoCreateGif>d__3_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this_01,(System_Type_o *)0x0,method_00);
  *(undefined4 *)&__this_01[1].klass = 0;
  __this_01[2].monitor = targetCamera;
  func_0x00018044ee10(&__this_01[2].monitor,targetCamera);
  *(undefined4 *)&__this_01[3].monitor = 5;
  *(undefined4 *)&__this_01[3].klass = 100;
  __this_01[2].klass = __this_00;
  func_0x00018044ee10(__this_01 + 2,__this_00);
  *(undefined4 *)((longlong)&__this_01[3].klass + 4) = 0;
  *(undefined1 *)((longlong)&__this_01[3].monitor + 4) = 1;
  if (__this_01 != (System_Configuration_ConfigurationCollectionAttribute_o *)0x0) {
    if (__this != (GifMotion_GifManager_o *)0x0) {
      UVar1.m_CachedPtr = this->super.super.super.super.super.super.m_CachedPtr;
      if (UVar1.m_CachedPtr == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                  ((Il2CppObject *)__this,_Str_obj);
      }
      if (_DAT_184bf3238 == (code *)0x0) {
        _DAT_184bf3238 = (code *)FUN_18044fe30(&UNK_183ad0390);
      }
      cVar3 = (*_DAT_184bf3238)(UVar1.m_CachedPtr);
      if (cVar3 != '\0') {
        if (DAT_184bf31d7 == '\0') {
          il2cpp_init_metadata(&
                        Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
                       );
          DAT_184bf31d7 = '\x01';
        }
        UVar1.m_CachedPtr = this->super.super.super.super.super.super.m_CachedPtr;
        if (UVar1.m_CachedPtr == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)__this);
        }
        if (_DAT_184bf3248 == (code *)0x0) {
          _DAT_184bf3248 = (code *)FUN_18044fe30(&UNK_183ad0460);
        }
                                                (*_DAT_184bf3248)(UVar1.m_CachedPtr,__this_01);
        return;
      }
      uVar6 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
      __this_03 = (System_ArgumentException_o *)func_0x00018044fd60(uVar6);
      pSVar5 = (System_String_o *)
               func_0x00018044faf0(&Str_Coroutines_can_only_be_stopped_on_a_MonoBehaviour);
      System_ArgumentException___ctor(__this_03,pSVar5);
      uVar6 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
      FUN_18044fd80(__this_03,uVar6);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
              ((Il2CppObject *)0x0,_Str_obj);
    /*NullRef*/ THROW();
    return;
  }
  uVar6 = func_0x00018044faf0(&System_NullReferenceException_TypeInfo);
  __this_02 = (System_NullReferenceException_o *)func_0x00018044fd60(uVar6);
  pSVar5 = (System_String_o *)func_0x00018044faf0(&Str_routine_is_null);
  System_NullReferenceException___ctor(__this_02,pSVar5);
  uVar6 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
  FUN_18044fd80(__this_02,uVar6);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


// RVA 0x7a6570


void GifMotion_GifManager___ctor(GifMotion_GifManager_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  return;
}


