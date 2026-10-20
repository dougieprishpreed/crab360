// RVA 0x7a61b0


void GifMotion_GifCreator___ctor
               (GifMotion_GifCreator_o *__this,System_IO_Stream_o *stream,int32_t delay,
               int32_t repeat,MethodInfo *method)

{
  System_IO_Stream_o **ppSVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined4 in_register_00000084;
  bool bVar5;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             (MethodInfo *)CONCAT44(in_register_00000084,delay));
  ppSVar1 = &this->_stream;
  this->_Delay_k__BackingField = delay;
  this->_Repeat_k__BackingField = repeat;
  this->_stream = stream;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppSVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar2;
      if (bVar5) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppSVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x7a6100


void GifMotion_GifCreator___ctor
               (GifMotion_GifCreator_o *__this,System_String_o *filePath,int32_t delay,
               int32_t repeat,MethodInfo *method)

{
  System_String_o **ppSVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined4 in_register_00000084;
  MethodInfo *method_00;
  undefined4 in_register_0000008c;
  bool bVar5;
  
  method_00 = (MethodInfo *)CONCAT44(in_register_00000084,delay);
  if (cRam0000000184bdef48 == '\0') {
    il2cpp_init_metadata(&System_IO_FileStream_TypeInfo,filePath,method_00,
                  CONCAT44(in_register_0000008c,repeat));
    cRam0000000184bdef48 = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method_00);
  ppSVar1 = &this->_FilePath_k__BackingField;
  this->_FilePath_k__BackingField = filePath;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppSVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar2;
      if (bVar5) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppSVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x7a6030


void GifMotion_GifCreator__Dispose(GifMotion_GifCreator_o *__this,MethodInfo *method)

{
  System_IO_Stream_o *pSVar1;
  code *pcVar2;
  Il2CppType *handle;
  bool bVar3;
  System_Type_o *left;
  System_Type_o *right;
  
  if (this->_stream == (System_IO_Stream_o *)0x0) {
    return;
  }
  (*((this->_stream)->klass->vtable)._39_WriteByte.methodPtr)();
  pSVar1 = this->_stream;
  if (pSVar1 != (System_IO_Stream_o *)0x0) {
    left = System_Object__GetType((Il2CppObject *)pSVar1);
    handle = System_IO_FileStream_var;
    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    right = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
    bVar3 = System_TimeSpan__op_Equality
                      ((Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)left,
                       (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)right,
                       (MethodInfo_8E1420 *)0x0);
    if (!bVar3) {
      return;
    }
    pSVar1 = this->_stream;
    if (pSVar1 != (System_IO_Stream_o *)0x0) {
                                              (*(pSVar1->klass->vtable)._20_Close.methodPtr)
                (pSVar1,(pSVar1->klass->vtable)._20_Close.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7a5a30


void GifMotion_GifCreator__AddFrame
               (GifMotion_GifCreator_o *__this,System_Drawing_Image_o *image,int32_t delay,
               int32_t quality,MethodInfo *method)

{
  int32_t *piVar1;
  System_IO_Stream_o *pSVar2;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *pSVar3;
  code *pcVar4;
  GifMotion_GifClass_o *__this_00;
  System_Array_o *array;
  Unity_Cinemachine_TargetPositionCache_CacheEntry_RecordingItem_array *pUVar5;
  System_Byte_array *pSVar6;
  
  __this_00 = (GifMotion_GifClass_o *)func_0x00018044fd60(GifMotion_GifClass_TypeInfo);
  GifMotion_GifClass___ctor(__this_00);
  if (__this_00 == (GifMotion_GifClass_o *)0x0) goto code_r0x0001807a5cf1;
  GifMotion_GifClass__LoadGifImage(__this_00,image,quality);
  if (this->_createdHeader == false) {
    if (cRam0000000184bdef4e == '\0') {
      il2cpp_init_metadata(&byte___TypeInfo);
      il2cpp_init_metadata(&
                    Field_<PrivateImplementationDetails>_610F5AE4D76E332636A17BD357FD6CE99029316A99D320280D4D77A746BF29E8
                   );
      cRam0000000184bdef4e = '\x01';
    }
    array = (System_Array_o *)func_0x00018044ee90(byte___TypeInfo,6);
    System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
              (array,
               _Field_<PrivateImplementationDetails>_610F5AE4D76E332636A17BD357FD6CE99029316A99D320280D4D77A746BF29E8
               );
    if ((array == (System_Array_o *)0x0) ||
       (pSVar2 = this->_stream, pSVar2 == (System_IO_Stream_o *)0x0))
    goto code_r0x0001807a5cf1;
    (*(pSVar2->klass->vtable)._37_unknown.methodPtr)
              (pSVar2,array,0,(ulonglong)*(uint *)&array[1].monitor,
               (pSVar2->klass->vtable)._37_unknown.method);
    pSVar3 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
             (__this_00->fields).ScreenDescriptor;
    if (pSVar3 == (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *
                  )0x0) goto code_r0x0001807a5cf1;
    pUVar5 = System_Collections_Generic_List<AsyncOperationHandle<object>>__ToArray
                       (pSVar3,_Method_System_Collections_Generic_List<byte>_ToArray__);
    if ((pUVar5 == (Unity_Cinemachine_TargetPositionCache_CacheEntry_RecordingItem_array *)0x0) ||
       (pSVar2 = this->_stream, pSVar2 == (System_IO_Stream_o *)0x0))
    goto code_r0x0001807a5cf1;
    (*(pSVar2->klass->vtable)._37_unknown.methodPtr)
              (pSVar2,pUVar5,0,(ulonglong)(uint)pUVar5->max_length,
               (pSVar2->klass->vtable)._37_unknown.method);
    pSVar6 = GifMotion_GifCreator__CreateApplicationExtensionBlock
                       (this->_Repeat_k__BackingField);
    if ((pSVar6 == (System_Byte_array *)0x0) ||
       (pSVar2 = this->_stream, pSVar2 == (System_IO_Stream_o *)0x0))
    goto code_r0x0001807a5cf1;
    (*(pSVar2->klass->vtable)._37_unknown.methodPtr)
              (pSVar2,pSVar6,0,(ulonglong)(uint)pSVar6->max_length,
               (pSVar2->klass->vtable)._37_unknown.method);
    this->_createdHeader = true;
  }
  if (0x7fffffff < (uint)delay) {
    delay = this->_Delay_k__BackingField;
  }
  pSVar6 = GifMotion_GifCreator__CreateGraphicsControlExtensionBlock(delay);
  if ((pSVar6 != (System_Byte_array *)0x0) &&
     (pSVar2 = this->_stream, pSVar2 != (System_IO_Stream_o *)0x0)) {
    (*(pSVar2->klass->vtable)._37_unknown.methodPtr)
              (pSVar2,pSVar6,0,(ulonglong)(uint)pSVar6->max_length,
               (pSVar2->klass->vtable)._37_unknown.method);
    pSVar3 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
             (__this_00->fields).ImageDescriptor;
    if (pSVar3 != (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *
                  )0x0) {
      pUVar5 = System_Collections_Generic_List<AsyncOperationHandle<object>>__ToArray
                         (pSVar3,_Method_System_Collections_Generic_List<byte>_ToArray__);
      if ((pUVar5 != (Unity_Cinemachine_TargetPositionCache_CacheEntry_RecordingItem_array *)0x0) &&
         (pSVar2 = this->_stream, pSVar2 != (System_IO_Stream_o *)0x0)) {
        (*(pSVar2->klass->vtable)._37_unknown.methodPtr)
                  (pSVar2,pUVar5,0,(ulonglong)(uint)pUVar5->max_length,
                   (pSVar2->klass->vtable)._37_unknown.method);
        pSVar3 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
                 (__this_00->fields).ColorTable;
        if (pSVar3 != (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                       *)0x0) {
          pUVar5 = System_Collections_Generic_List<AsyncOperationHandle<object>>__ToArray
                             (pSVar3,_Method_System_Collections_Generic_List<byte>_ToArray__);
          if ((pUVar5 != (Unity_Cinemachine_TargetPositionCache_CacheEntry_RecordingItem_array *)0x0
              ) && (pSVar2 = this->_stream, pSVar2 != (System_IO_Stream_o *)0x0)) {
            (*(pSVar2->klass->vtable)._37_unknown.methodPtr)
                      (pSVar2,pUVar5,0,(ulonglong)(uint)pUVar5->max_length,
                       (pSVar2->klass->vtable)._37_unknown.method);
            pSVar3 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                      *)(__this_00->fields).ImageData;
            if (pSVar3 != (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                           *)0x0) {
              pUVar5 = System_Collections_Generic_List<AsyncOperationHandle<object>>__ToArray
                                 (pSVar3,_Method_System_Collections_Generic_List<byte>_ToArray__);
              if ((pUVar5 != (Unity_Cinemachine_TargetPositionCache_CacheEntry_RecordingItem_array *
                             )0x0) &&
                 (pSVar2 = this->_stream, pSVar2 != (System_IO_Stream_o *)0x0)) {
                (*(pSVar2->klass->vtable)._37_unknown.methodPtr)
                          (pSVar2,pUVar5,0,(ulonglong)(uint)pUVar5->max_length,
                           (pSVar2->klass->vtable)._37_unknown.method);
                piVar1 = &this->_FrameCount_k__BackingField;
                *piVar1 = *piVar1 + 1;
                return;
              }
            }
          }
        }
      }
    }
  }
code_r0x0001807a5cf1:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7a5930


void GifMotion_GifCreator__AddFrame
               (GifMotion_GifCreator_o *__this,System_String_o *path,int32_t delay,int32_t quality,
               MethodInfo *method)

{
  System_Drawing_Image_o *image;
  
  image = GifMotion_Helper__LoadImage(path);
  GifMotion_GifCreator__AddFrame(__this,image,delay,quality);
  if (image != (System_Drawing_Image_o *)0x0) {
    FUN_180002010(0,System_IDisposable_TypeInfo);
  }
  return;
}


// RVA 0x7a5d40


void GifMotion_GifCreator__AppendToStream
               (GifMotion_GifCreator_o *__this,System_Byte_array *data,MethodInfo *method)

{
  System_IO_Stream_o *pSVar1;
  code *pcVar2;
  
  if ((data != (System_Byte_array *)0x0) &&
     (pSVar1 = this->_stream, pSVar1 != (System_IO_Stream_o *)0x0)) {
    (*(pSVar1->klass->vtable)._37_unknown.methodPtr)
              (pSVar1,data,0,(ulonglong)(uint)data->max_length,
               (pSVar1->klass->vtable)._37_unknown.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7a56e0


System_Threading_Tasks_Task_o *
GifMotion_GifCreator__AddFrameAsync
          (GifMotion_GifCreator_o *__this,System_Drawing_Image_o *image,int32_t delay,
          int32_t quality,System_Threading_CancellationToken_o cancellationToken,MethodInfo *method)

{
  UnityEngine_Bounds_o *pUVar1;
  System_Threading_Tasks_Task_o *pSVar2;
  undefined4 in_register_00000084;
  MethodInfo *method_00;
  UnityEngine_Bounds_o UStack_a8;
  GifMotion_GifCreator__AddFrameAsync_d__21_Fields GStack_88;
  
  method_00 = (MethodInfo *)CONCAT44(in_register_00000084,delay);
  if (cRam0000000184bdef4b == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start<GifCreator_<AddFrameAsync>d__21>__
                 );
    il2cpp_init_metadata(&System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    cRam0000000184bdef4b = '\x01';
  }
  GStack_88.__1__state = 0;
  GStack_88._4_4_ = 0;
  GStack_88.__t__builder.fields.m_builder.fields.m_coreState.fields.m_stateMachine =
       (System_Runtime_CompilerServices_IAsyncStateMachine_o *)0x0;
  GStack_88.__u__1.fields.m_task =
       (System_Runtime_CompilerServices_TaskAwaiter_Fields)(System_Threading_Tasks_Task_o *)0x0;
  GStack_88.__t__builder.fields.m_builder.fields.m_coreState.fields.m_defaultContextAction =
       (System_Action_o *)0x0;
  GStack_88.__t__builder.fields.m_builder.fields.m_task =
       (System_Threading_Tasks_Task_TResult__o *)0x0;
  GStack_88.image = (System_Drawing_Image_o *)0x0;
  GStack_88.quality = 0;
  GStack_88._44_4_ = 0;
  GStack_88.__4__this = (GifMotion_GifCreator_o *)0x0;
  GStack_88.cancellationToken.fields._source =
       (System_Threading_CancellationToken_Fields)(System_Threading_CancellationTokenSource_o *)0x0;
  GStack_88.delay = 0;
  GStack_88._68_4_ = 0;
  GStack_88._gif_5__2 = (GifMotion_GifClass_o *)0x0;
  if (*(int *)&(System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo->_2).field_0x1c == 0
     ) {
    func_0x00018044fe60();
  }
  pUVar1 = System_Runtime_CompilerServices_AsyncTaskMethodBuilder__Create
                     (&UStack_a8,(TMPro_TMP_Text_o *)0x0,method_00);
  GStack_88.__t__builder.fields.m_builder.fields.m_coreState.fields.m_stateMachine =
       *(System_Runtime_CompilerServices_IAsyncStateMachine_o **)&(pUVar1->fields).m_Center.fields;
  GStack_88.__t__builder.fields.m_builder.fields.m_coreState.fields.m_defaultContextAction =
       *(System_Action_o **)&(pUVar1->fields).m_Center.fields.z;
  GStack_88.__t__builder.fields.m_builder.fields.m_task =
       *(System_Threading_Tasks_Task_TResult__o **)&(pUVar1->fields).m_Extents.fields.y;
  func_0x00018044ee10(&GStack_88.__t__builder,0);
  GStack_88.__4__this = __this;
  func_0x00018044ee10(&GStack_88.__4__this,__this);
  GStack_88.image = image;
  func_0x00018044ee10(&GStack_88.image,image);
  GStack_88.cancellationToken.fields._source = cancellationToken.fields._source;
  GStack_88.delay = delay;
  GStack_88.quality = quality;
  func_0x00018044ee10(&GStack_88.cancellationToken,0);
  GStack_88.__1__state = -1;
  System_Runtime_CompilerServices_AsyncTaskMethodBuilder__Start<GifCreator_<AddFrameAsync>d__21>
            (&GStack_88.__t__builder,(GifMotion_GifCreator__AddFrameAsync_d__21_o *)&GStack_88,
             _Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start<GifCreator_<AddFrameAsync>d__21>__
            );
  pSVar2 = System_Runtime_CompilerServices_AsyncTaskMethodBuilder__get_Task
                     (&GStack_88.__t__builder);
  return pSVar2;
}


// RVA 0x7a5810


System_Threading_Tasks_Task_o *
GifMotion_GifCreator__AddFrameAsync
          (GifMotion_GifCreator_o *__this,System_String_o *path,int32_t delay,int32_t quality,
          System_Threading_CancellationToken_o cancellationToken,MethodInfo *method)

{
  UnityEngine_Bounds_o *pUVar1;
  System_Threading_Tasks_Task_o *pSVar2;
  undefined4 in_register_00000084;
  MethodInfo *method_00;
  UnityEngine_Bounds_o UStack_98;
  GifMotion_GifCreator__AddFrameAsync_d__22_Fields GStack_78;
  
  method_00 = (MethodInfo *)CONCAT44(in_register_00000084,delay);
  if (cRam0000000184bdef4c == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start<GifCreator_<AddFrameAsync>d__22>__
                 );
    il2cpp_init_metadata(&System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    cRam0000000184bdef4c = '\x01';
  }
  GStack_78.__1__state = 0;
  GStack_78._4_4_ = 0;
  GStack_78.__t__builder.fields.m_builder.fields.m_coreState.fields.m_stateMachine =
       (System_Runtime_CompilerServices_IAsyncStateMachine_o *)0x0;
  GStack_78.__t__builder.fields.m_builder.fields.m_coreState.fields.m_defaultContextAction =
       (System_Action_o *)0x0;
  GStack_78.__t__builder.fields.m_builder.fields.m_task =
       (System_Threading_Tasks_Task_TResult__o *)0x0;
  GStack_78.path = (System_String_o *)0x0;
  GStack_78.__4__this = (GifMotion_GifCreator_o *)0x0;
  GStack_78.delay = 0;
  GStack_78.quality = 0;
  GStack_78.cancellationToken.fields._source =
       (System_Threading_CancellationToken_Fields)(System_Threading_CancellationTokenSource_o *)0x0;
  GStack_78._img_5__2 = (System_Drawing_Image_o *)0x0;
  GStack_78.__u__1.fields.m_task =
       (System_Runtime_CompilerServices_TaskAwaiter_Fields)(System_Threading_Tasks_Task_o *)0x0;
  if (*(int *)&(System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo->_2).field_0x1c == 0
     ) {
    func_0x00018044fe60();
  }
  pUVar1 = System_Runtime_CompilerServices_AsyncTaskMethodBuilder__Create
                     (&UStack_98,(TMPro_TMP_Text_o *)0x0,method_00);
  GStack_78.__t__builder.fields.m_builder.fields.m_coreState.fields.m_stateMachine =
       *(System_Runtime_CompilerServices_IAsyncStateMachine_o **)&(pUVar1->fields).m_Center.fields;
  GStack_78.__t__builder.fields.m_builder.fields.m_coreState.fields.m_defaultContextAction =
       *(System_Action_o **)&(pUVar1->fields).m_Center.fields.z;
  GStack_78.__t__builder.fields.m_builder.fields.m_task =
       *(System_Threading_Tasks_Task_TResult__o **)&(pUVar1->fields).m_Extents.fields.y;
  func_0x00018044ee10(&GStack_78.__t__builder,0);
  GStack_78.__4__this = __this;
  func_0x00018044ee10(&GStack_78.__4__this,__this);
  GStack_78.path = path;
  func_0x00018044ee10(&GStack_78.path,path);
  GStack_78.cancellationToken.fields._source = cancellationToken.fields._source;
  GStack_78.quality = quality;
  GStack_78.delay = delay;
  func_0x00018044ee10(&GStack_78.cancellationToken,0);
  GStack_78.__1__state = -1;
  System_Runtime_CompilerServices_AsyncTaskMethodBuilder__Start<GifCreator_<AddFrameAsync>d__22>
            (&GStack_78.__t__builder,(GifMotion_GifCreator__AddFrameAsync_d__22_o *)&GStack_78,
             _Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start<GifCreator_<AddFrameAsync>d__22>__
            );
  pSVar2 = System_Runtime_CompilerServices_AsyncTaskMethodBuilder__get_Task
                     (&GStack_78.__t__builder);
  return pSVar2;
}


// RVA 0x7a5d00


System_Threading_Tasks_Task_o *
GifMotion_GifCreator__AppendToStreamAsync
          (GifMotion_GifCreator_o *__this,System_Byte_array *data,
          System_Threading_CancellationToken_o cancellationToken,MethodInfo *method)

{
  System_IO_Stream_o *pSVar1;
  code *pcVar2;
  System_Threading_Tasks_Task_o *pSVar3;
  
  if ((data != (System_Byte_array *)0x0) &&
     (pSVar1 = this->_stream, pSVar1 != (System_IO_Stream_o *)0x0)) {
    pSVar3 = (System_Threading_Tasks_Task_o *)
             (*(pSVar1->klass->vtable)._30_WriteAsync.methodPtr)
                       (pSVar1,data,0,(ulonglong)(uint)data->max_length,
                        cancellationToken.fields._source,
                        (pSVar1->klass->vtable)._30_WriteAsync.method);
    return pSVar3;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pSVar3 = (System_Threading_Tasks_Task_o *)(*pcVar2)();
  return pSVar3;
}


// RVA 0x7a5fd0


System_Byte_array * GifMotion_GifCreator__CreateHeaderBlock(MethodInfo *method)

{
  System_Byte_array *array;
  
  if (cRam0000000184bdef4e == '\0') {
    il2cpp_init_metadata(&byte___TypeInfo);
    il2cpp_init_metadata(&
                  Field_<PrivateImplementationDetails>_610F5AE4D76E332636A17BD357FD6CE99029316A99D320280D4D77A746BF29E8
                 );
    cRam0000000184bdef4e = '\x01';
  }
  array = (System_Byte_array *)func_0x00018044ee90(byte___TypeInfo,6);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            ((System_Array_o *)array,
             _Field_<PrivateImplementationDetails>_610F5AE4D76E332636A17BD357FD6CE99029316A99D320280D4D77A746BF29E8
             );
  return array;
}


// RVA 0x7a5d80


System_Byte_array *
GifMotion_GifCreator__CreateApplicationExtensionBlock(int32_t repeat,MethodInfo *method)

{
  code *pcVar1;
  int iVar2;
  System_Byte_array *pSVar3;
  
  pSVar3 = (System_Byte_array *)func_0x00018044ee90(byte___TypeInfo,0x13);
  if (pSVar3 != (System_Byte_array *)0x0) {
    if ((((((((int)pSVar3->max_length != 0) &&
            (pSVar3->m_Items[0] = 0x21, 1 < (uint)pSVar3->max_length)) &&
           (pSVar3->m_Items[1] = 0xff, 2 < (uint)pSVar3->max_length)) &&
          ((pSVar3->m_Items[2] = 0xb, 3 < (uint)pSVar3->max_length &&
           (pSVar3->m_Items[3] = 0x4e, 4 < (uint)pSVar3->max_length)))) &&
         ((pSVar3->m_Items[4] = 0x45, 5 < (uint)pSVar3->max_length &&
          ((pSVar3->m_Items[5] = 0x54, 6 < (uint)pSVar3->max_length &&
           (pSVar3->m_Items[6] = 0x53, 7 < (uint)pSVar3->max_length)))))) &&
        (pSVar3->m_Items[7] = 0x43, 8 < (uint)pSVar3->max_length)) &&
       ((((pSVar3->m_Items[8] = 0x41, 9 < (uint)pSVar3->max_length &&
          (pSVar3->m_Items[9] = 0x50, 10 < (uint)pSVar3->max_length)) &&
         (pSVar3->m_Items[10] = 0x45, 0xb < (uint)pSVar3->max_length)) &&
        (((pSVar3->m_Items[0xb] = 0x32, 0xc < (uint)pSVar3->max_length &&
          (pSVar3->m_Items[0xc] = 0x2e, 0xd < (uint)pSVar3->max_length)) &&
         ((pSVar3->m_Items[0xd] = 0x30, 0xe < (uint)pSVar3->max_length &&
          ((pSVar3->m_Items[0xe] = 3, 0xf < (uint)pSVar3->max_length &&
           (pSVar3->m_Items[0xf] = 1, 0x10 < (uint)pSVar3->max_length)))))))))) {
      iVar2 = repeat + (repeat >> 0x1f & 0xffU);
      pSVar3->m_Items[0x10] = (char)iVar2 - (char)(repeat >> 0x1f);
      if ((0x11 < (uint)pSVar3->max_length) &&
         (pSVar3->m_Items[0x11] = (uint8_t)((uint)iVar2 >> 8), 0x12 < (uint)pSVar3->max_length)) {
        pSVar3->m_Items[0x12] = 0;
        return pSVar3;
      }
    }
    FUN_18044fdb0();
    pcVar1 = (code *)swi(3);
    pSVar3 = (System_Byte_array *)(*pcVar1)();
    return pSVar3;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_Byte_array *)(*pcVar1)();
  return pSVar3;
}


// RVA 0x7a5ee0


System_Byte_array *
GifMotion_GifCreator__CreateGraphicsControlExtensionBlock(int32_t delay,MethodInfo *method)

{
  code *pcVar1;
  System_Byte_array *pSVar2;
  
  pSVar2 = (System_Byte_array *)func_0x00018044ee90(byte___TypeInfo,8);
  if (pSVar2 == (System_Byte_array *)0x0) {
    FUN_18044fdc0();
    pcVar1 = (code *)swi(3);
    pSVar2 = (System_Byte_array *)(*pcVar1)();
    return pSVar2;
  }
  if ((((((int)pSVar2->max_length != 0) && (pSVar2->m_Items[0] = 0x21, 1 < (uint)pSVar2->max_length)
        ) && (pSVar2->m_Items[1] = 0xf9, 2 < (uint)pSVar2->max_length)) &&
      ((pSVar2->m_Items[2] = 4, 3 < (uint)pSVar2->max_length &&
       (pSVar2->m_Items[3] = 9, 4 < (uint)pSVar2->max_length)))) &&
     ((pSVar2->m_Items[4] = (uint8_t)(delay / 10), 5 < (uint)pSVar2->max_length &&
      ((pSVar2->m_Items[5] =
             ((char)(delay / 0xa00) + (char)(delay >> 0x1f)) -
             (char)((longlong)delay * 0x66666667 >> 0x3f), 6 < (uint)pSVar2->max_length &&
       (pSVar2->m_Items[6] = 0xff, 7 < (uint)pSVar2->max_length)))))) {
    pSVar2->m_Items[7] = 0;
    return pSVar2;
  }
  FUN_18044fdb0();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Byte_array *)(*pcVar1)();
  return pSVar2;
}


