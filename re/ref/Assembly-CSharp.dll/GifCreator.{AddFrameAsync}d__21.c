// RVA 0x7ae4e0


void GifMotion_GifCreator_<AddFrameAsync>d__21__MoveNext
               (GifMotion_GifCreator__AddFrameAsync_d__21_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  GifMotion_GifCreator_o *pGVar2;
  System_IO_Stream_o *pSVar3;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *pSVar4;
  code *pcVar5;
  bool bVar6;
  GifMotion_GifClass_o *pGVar7;
  System_Byte_array *pSVar8;
  UnityEngine_ParticleSystem_o *pUVar9;
  Unity_Cinemachine_TargetPositionCache_CacheEntry_RecordingItem_array *pUVar10;
  int32_t delay;
  System_Runtime_CompilerServices_TaskAwaiter_o SStackX_18;
  
  if (cRam0000000184bdef51 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter__GifCreator_<AddFrameAsync>d__21>__
                 );
    il2cpp_init_metadata(&System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    il2cpp_init_metadata(&GifMotion_GifClass_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<byte>_ToArray__);
    cRam0000000184bdef51 = '\x01';
  }
  SStackX_18.fields.m_task =
       (System_Runtime_CompilerServices_TaskAwaiter_Fields)(System_Threading_Tasks_Task_o *)0x0;
  pGVar2 = this->__4__this;
  switch(this->__1__state) {
  case 0:
    SStackX_18.fields.m_task =
         (System_Runtime_CompilerServices_TaskAwaiter_Fields)this->__u__1.fields.m_task;
    this->__u__1.fields.m_task = (System_Threading_Tasks_Task_o *)0x0;
    this->__1__state = -1;
code_r0x0001807ae6e4:
    System_Runtime_CompilerServices_TaskAwaiter__GetResult
              ((System_Runtime_CompilerServices_ConfiguredTaskAwaitable_ConfiguredTaskAwaiter_o *)
               &SStackX_18);
    pGVar7 = this->_gif_5__2;
    if (pGVar7 != (GifMotion_GifClass_o *)0x0) {
      pSVar4 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
               (pGVar7->fields).ScreenDescriptor;
      if (pSVar4 != (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                     *)0x0) {
        pUVar10 = System_Collections_Generic_List<AsyncOperationHandle<object>>__ToArray
                            (pSVar4,_Method_System_Collections_Generic_List<byte>_ToArray__);
        if (pGVar2 != (GifMotion_GifCreator_o *)0x0) {
          if (pUVar10 != (Unity_Cinemachine_TargetPositionCache_CacheEntry_RecordingItem_array *)0x0
             ) {
            pSVar3 = (pGVar2->fields)._stream;
            if (pSVar3 != (System_IO_Stream_o *)0x0) {
              pUVar9 = (UnityEngine_ParticleSystem_o *)
                       (*(pSVar3->klass->vtable)._30_WriteAsync.methodPtr)
                                 (pSVar3,pUVar10,0,(ulonglong)(uint)pUVar10->max_length,
                                  this->cancellationToken.fields._source,
                                  (pSVar3->klass->vtable)._30_WriteAsync.method);
              if (pUVar9 != (UnityEngine_ParticleSystem_o *)0x0) {
                SStackX_18.fields.m_task =
                     (System_Runtime_CompilerServices_TaskAwaiter_Fields)
                     UnityEngine_InputSystem_UIDefaultInputActions__get_UI(pUVar9)
                ;
                bVar6 = System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted
                                  ((System_Runtime_CompilerServices_ConfiguredTaskAwaitable_ConfiguredTaskAwaiter_TResult__o
                                    *)&SStackX_18,(MethodInfo_133E8B0 *)0x0);
                if (!bVar6) {
                  this->__1__state = 1;
                  this->__u__1.fields.m_task =
                       (System_Threading_Tasks_Task_o *)SStackX_18.fields.m_task;
                  func_0x00018044ee10(&this->__u__1,0);
                  if (*(int *)&(System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo->_2)
                               .field_0x1c == 0) {
                    func_0x00018044fe60();
                  }
                  System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted<TaskAwaiter__CryptoStream_<WriteAsyncInternal>d__46>
                            (&this->__t__builder,&SStackX_18,__this,
                             _Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter__GifCreator_<AddFrameAsync>d__21>__
                            );
                  return;
                }
                goto code_r0x0001807ae78d;
              }
              goto code_r0x0001807aeda5;
            }
            goto code_r0x0001807aedaa;
          }
          goto code_r0x0001807aedaf;
        }
        goto code_r0x0001807aedb4;
      }
      goto code_r0x0001807aedb9;
    }
    break;
  case 1:
    SStackX_18.fields.m_task =
         (System_Runtime_CompilerServices_TaskAwaiter_Fields)this->__u__1.fields.m_task;
    this->__u__1.fields.m_task = (System_Threading_Tasks_Task_o *)0x0;
    this->__1__state = -1;
code_r0x0001807ae78d:
    System_Runtime_CompilerServices_TaskAwaiter__GetResult
              ((System_Runtime_CompilerServices_ConfiguredTaskAwaitable_ConfiguredTaskAwaiter_o *)
               &SStackX_18);
    if (pGVar2 != (GifMotion_GifCreator_o *)0x0) {
      pSVar8 = GifMotion_GifCreator__CreateApplicationExtensionBlock
                         ((pGVar2->fields)._Repeat_k__BackingField);
      if (pSVar8 != (System_Byte_array *)0x0) {
        pSVar3 = (pGVar2->fields)._stream;
        if (pSVar3 != (System_IO_Stream_o *)0x0) {
          pUVar9 = (UnityEngine_ParticleSystem_o *)
                   (*(pSVar3->klass->vtable)._30_WriteAsync.methodPtr)
                             (pSVar3,pSVar8,0,(ulonglong)(uint)pSVar8->max_length,
                              this->cancellationToken.fields._source,
                              (pSVar3->klass->vtable)._30_WriteAsync.method);
          if (pUVar9 != (UnityEngine_ParticleSystem_o *)0x0) {
            SStackX_18.fields.m_task =
                 (System_Runtime_CompilerServices_TaskAwaiter_Fields)
                 UnityEngine_InputSystem_UIDefaultInputActions__get_UI(pUVar9);
            bVar6 = System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted
                              ((System_Runtime_CompilerServices_ConfiguredTaskAwaitable_ConfiguredTaskAwaiter_TResult__o
                                *)&SStackX_18,(MethodInfo_133E8B0 *)0x0);
            if (!bVar6) {
              this->__1__state = 2;
              this->__u__1.fields.m_task =
                   (System_Threading_Tasks_Task_o *)SStackX_18.fields.m_task;
              func_0x00018044ee10(&this->__u__1,0);
              if (*(int *)&(System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo->_2).
                           field_0x1c == 0) {
                func_0x00018044fe60();
              }
              System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted<TaskAwaiter__CryptoStream_<WriteAsyncInternal>d__46>
                        (&this->__t__builder,&SStackX_18,__this,
                         _Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter__GifCreator_<AddFrameAsync>d__21>__
                        );
              return;
            }
            goto code_r0x0001807ae813;
          }
          goto code_r0x0001807aed91;
        }
        goto code_r0x0001807aed96;
      }
      goto code_r0x0001807aed9b;
    }
code_r0x0001807aeda0:
    FUN_18044fdc0();
code_r0x0001807aeda5:
    FUN_18044fdc0();
code_r0x0001807aedaa:
    FUN_18044fdc0();
code_r0x0001807aedaf:
    FUN_18044fdc0();
code_r0x0001807aedb4:
    FUN_18044fdc0();
code_r0x0001807aedb9:
    FUN_18044fdc0();
    break;
  case 2:
    SStackX_18.fields.m_task =
         (System_Runtime_CompilerServices_TaskAwaiter_Fields)this->__u__1.fields.m_task;
    this->__u__1.fields.m_task = (System_Threading_Tasks_Task_o *)0x0;
    this->__1__state = -1;
code_r0x0001807ae813:
    System_Runtime_CompilerServices_TaskAwaiter__GetResult
              ((System_Runtime_CompilerServices_ConfiguredTaskAwaitable_ConfiguredTaskAwaiter_o *)
               &SStackX_18);
    if (pGVar2 == (GifMotion_GifCreator_o *)0x0) {
      FUN_18044fdc0();
code_r0x0001807aed91:
      FUN_18044fdc0();
code_r0x0001807aed96:
      FUN_18044fdc0();
code_r0x0001807aed9b:
      FUN_18044fdc0();
      goto code_r0x0001807aeda0;
    }
    (pGVar2->fields)._createdHeader = true;
code_r0x0001807ae82c:
    if (this->delay < 0) {
      delay = (pGVar2->fields)._Delay_k__BackingField;
    }
    else {
      delay = this->delay;
    }
    pSVar8 = GifMotion_GifCreator__CreateGraphicsControlExtensionBlock(delay);
    if (pGVar2 != (GifMotion_GifCreator_o *)0x0) {
      if (pSVar8 != (System_Byte_array *)0x0) {
        pSVar3 = (pGVar2->fields)._stream;
        if (pSVar3 != (System_IO_Stream_o *)0x0) {
          pUVar9 = (UnityEngine_ParticleSystem_o *)
                   (*(pSVar3->klass->vtable)._30_WriteAsync.methodPtr)
                             (pSVar3,pSVar8,0,(ulonglong)(uint)pSVar8->max_length,
                              this->cancellationToken.fields._source,
                              (pSVar3->klass->vtable)._30_WriteAsync.method);
          if (pUVar9 != (UnityEngine_ParticleSystem_o *)0x0) {
            SStackX_18.fields.m_task =
                 (System_Runtime_CompilerServices_TaskAwaiter_Fields)
                 UnityEngine_InputSystem_UIDefaultInputActions__get_UI(pUVar9);
            bVar6 = System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted
                              ((System_Runtime_CompilerServices_ConfiguredTaskAwaitable_ConfiguredTaskAwaiter_TResult__o
                                *)&SStackX_18,(MethodInfo_133E8B0 *)0x0);
            if (!bVar6) {
              this->__1__state = 3;
              this->__u__1.fields.m_task =
                   (System_Threading_Tasks_Task_o *)SStackX_18.fields.m_task;
              func_0x00018044ee10(&this->__u__1,0);
              if (*(int *)&(System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo->_2).
                           field_0x1c == 0) {
                func_0x00018044fe60();
              }
              System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted<TaskAwaiter__CryptoStream_<WriteAsyncInternal>d__46>
                        (&this->__t__builder,&SStackX_18,__this,
                         _Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter__GifCreator_<AddFrameAsync>d__21>__
                        );
              return;
            }
            goto code_r0x0001807ae9a6;
          }
          goto code_r0x0001807aee31;
        }
        goto code_r0x0001807aee36;
      }
      goto code_r0x0001807aee3b;
    }
    goto code_r0x0001807aee40;
  case 3:
    SStackX_18.fields.m_task =
         (System_Runtime_CompilerServices_TaskAwaiter_Fields)this->__u__1.fields.m_task;
    this->__u__1.fields.m_task = (System_Threading_Tasks_Task_o *)0x0;
    this->__1__state = -1;
code_r0x0001807ae9a6:
    System_Runtime_CompilerServices_TaskAwaiter__GetResult
              ((System_Runtime_CompilerServices_ConfiguredTaskAwaitable_ConfiguredTaskAwaiter_o *)
               &SStackX_18);
    pGVar7 = this->_gif_5__2;
    if (pGVar7 != (GifMotion_GifClass_o *)0x0) {
      pSVar4 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
               (pGVar7->fields).ImageDescriptor;
      if (pSVar4 != (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                     *)0x0) {
        pUVar10 = System_Collections_Generic_List<AsyncOperationHandle<object>>__ToArray
                            (pSVar4,_Method_System_Collections_Generic_List<byte>_ToArray__);
        if (pGVar2 != (GifMotion_GifCreator_o *)0x0) {
          if (pUVar10 != (Unity_Cinemachine_TargetPositionCache_CacheEntry_RecordingItem_array *)0x0
             ) {
            pSVar3 = (pGVar2->fields)._stream;
            if (pSVar3 != (System_IO_Stream_o *)0x0) {
              pUVar9 = (UnityEngine_ParticleSystem_o *)
                       (*(pSVar3->klass->vtable)._30_WriteAsync.methodPtr)
                                 (pSVar3,pUVar10,0,(ulonglong)(uint)pUVar10->max_length,
                                  this->cancellationToken.fields._source,
                                  (pSVar3->klass->vtable)._30_WriteAsync.method);
              if (pUVar9 != (UnityEngine_ParticleSystem_o *)0x0) {
                SStackX_18.fields.m_task =
                     (System_Runtime_CompilerServices_TaskAwaiter_Fields)
                     UnityEngine_InputSystem_UIDefaultInputActions__get_UI(pUVar9)
                ;
                bVar6 = System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted
                                  ((System_Runtime_CompilerServices_ConfiguredTaskAwaitable_ConfiguredTaskAwaiter_TResult__o
                                    *)&SStackX_18,(MethodInfo_133E8B0 *)0x0);
                if (!bVar6) {
                  this->__1__state = 4;
                  this->__u__1.fields.m_task =
                       (System_Threading_Tasks_Task_o *)SStackX_18.fields.m_task;
                  func_0x00018044ee10(&this->__u__1,0);
                  if (*(int *)&(System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo->_2)
                               .field_0x1c == 0) {
                    func_0x00018044fe60();
                  }
                  System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted<TaskAwaiter__CryptoStream_<WriteAsyncInternal>d__46>
                            (&this->__t__builder,&SStackX_18,__this,
                             _Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter__GifCreator_<AddFrameAsync>d__21>__
                            );
                  return;
                }
                goto code_r0x0001807aea4f;
              }
              goto code_r0x0001807aee13;
            }
            goto code_r0x0001807aee18;
          }
          goto code_r0x0001807aee1d;
        }
        goto code_r0x0001807aee22;
      }
      goto code_r0x0001807aee27;
    }
    goto code_r0x0001807aee2c;
  case 4:
    SStackX_18.fields.m_task =
         (System_Runtime_CompilerServices_TaskAwaiter_Fields)this->__u__1.fields.m_task;
    this->__u__1.fields.m_task = (System_Threading_Tasks_Task_o *)0x0;
    this->__1__state = -1;
code_r0x0001807aea4f:
    System_Runtime_CompilerServices_TaskAwaiter__GetResult
              ((System_Runtime_CompilerServices_ConfiguredTaskAwaitable_ConfiguredTaskAwaiter_o *)
               &SStackX_18);
    pGVar7 = this->_gif_5__2;
    if (pGVar7 != (GifMotion_GifClass_o *)0x0) {
      pSVar4 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
               (pGVar7->fields).ColorTable;
      if (pSVar4 != (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                     *)0x0) {
        pUVar10 = System_Collections_Generic_List<AsyncOperationHandle<object>>__ToArray
                            (pSVar4,_Method_System_Collections_Generic_List<byte>_ToArray__);
        if (pGVar2 != (GifMotion_GifCreator_o *)0x0) {
          if (pUVar10 != (Unity_Cinemachine_TargetPositionCache_CacheEntry_RecordingItem_array *)0x0
             ) {
            pSVar3 = (pGVar2->fields)._stream;
            if (pSVar3 != (System_IO_Stream_o *)0x0) {
              pUVar9 = (UnityEngine_ParticleSystem_o *)
                       (*(pSVar3->klass->vtable)._30_WriteAsync.methodPtr)
                                 (pSVar3,pUVar10,0,(ulonglong)(uint)pUVar10->max_length,
                                  this->cancellationToken.fields._source,
                                  (pSVar3->klass->vtable)._30_WriteAsync.method);
              if (pUVar9 != (UnityEngine_ParticleSystem_o *)0x0) {
                SStackX_18.fields.m_task =
                     (System_Runtime_CompilerServices_TaskAwaiter_Fields)
                     UnityEngine_InputSystem_UIDefaultInputActions__get_UI(pUVar9)
                ;
                bVar6 = System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted
                                  ((System_Runtime_CompilerServices_ConfiguredTaskAwaitable_ConfiguredTaskAwaiter_TResult__o
                                    *)&SStackX_18,(MethodInfo_133E8B0 *)0x0);
                if (!bVar6) {
                  this->__1__state = 5;
                  this->__u__1.fields.m_task =
                       (System_Threading_Tasks_Task_o *)SStackX_18.fields.m_task;
                  func_0x00018044ee10(&this->__u__1,0);
                  if (*(int *)&(System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo->_2)
                               .field_0x1c == 0) {
                    func_0x00018044fe60();
                  }
                  System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted<TaskAwaiter__CryptoStream_<WriteAsyncInternal>d__46>
                            (&this->__t__builder,&SStackX_18,__this,
                             _Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter__GifCreator_<AddFrameAsync>d__21>__
                            );
                  return;
                }
                goto code_r0x0001807aeaf8;
              }
              goto code_r0x0001807aedf5;
            }
            goto code_r0x0001807aedfa;
          }
          goto code_r0x0001807aedff;
        }
        goto code_r0x0001807aee04;
      }
      goto code_r0x0001807aee09;
    }
    goto code_r0x0001807aee0e;
  case 5:
    SStackX_18.fields.m_task =
         (System_Runtime_CompilerServices_TaskAwaiter_Fields)this->__u__1.fields.m_task;
    this->__u__1.fields.m_task = (System_Threading_Tasks_Task_o *)0x0;
    this->__1__state = -1;
code_r0x0001807aeaf8:
    System_Runtime_CompilerServices_TaskAwaiter__GetResult
              ((System_Runtime_CompilerServices_ConfiguredTaskAwaitable_ConfiguredTaskAwaiter_o *)
               &SStackX_18);
    pGVar7 = this->_gif_5__2;
    if (pGVar7 != (GifMotion_GifClass_o *)0x0) {
      pSVar4 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
               (pGVar7->fields).ImageData;
      if (pSVar4 != (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                     *)0x0) {
        pUVar10 = System_Collections_Generic_List<AsyncOperationHandle<object>>__ToArray
                            (pSVar4,_Method_System_Collections_Generic_List<byte>_ToArray__);
        if (pGVar2 != (GifMotion_GifCreator_o *)0x0) {
          if (pUVar10 != (Unity_Cinemachine_TargetPositionCache_CacheEntry_RecordingItem_array *)0x0
             ) {
            pSVar3 = (pGVar2->fields)._stream;
            if (pSVar3 != (System_IO_Stream_o *)0x0) {
              pUVar9 = (UnityEngine_ParticleSystem_o *)
                       (*(pSVar3->klass->vtable)._30_WriteAsync.methodPtr)
                                 (pSVar3,pUVar10,0,(ulonglong)(uint)pUVar10->max_length,
                                  this->cancellationToken.fields._source,
                                  (pSVar3->klass->vtable)._30_WriteAsync.method);
              if (pUVar9 != (UnityEngine_ParticleSystem_o *)0x0) {
                SStackX_18.fields.m_task =
                     (System_Runtime_CompilerServices_TaskAwaiter_Fields)
                     UnityEngine_InputSystem_UIDefaultInputActions__get_UI(pUVar9)
                ;
                bVar6 = System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted
                                  ((System_Runtime_CompilerServices_ConfiguredTaskAwaitable_ConfiguredTaskAwaiter_TResult__o
                                    *)&SStackX_18,(MethodInfo_133E8B0 *)0x0);
                if (!bVar6) {
                  this->__1__state = 6;
                  this->__u__1.fields.m_task =
                       (System_Threading_Tasks_Task_o *)SStackX_18.fields.m_task;
                  func_0x00018044ee10(&this->__u__1,0);
                  if (*(int *)&(System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo->_2)
                               .field_0x1c == 0) {
                    func_0x00018044fe60();
                  }
                  System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted<TaskAwaiter__CryptoStream_<WriteAsyncInternal>d__46>
                            (&this->__t__builder,&SStackX_18,__this,
                             _Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter__GifCreator_<AddFrameAsync>d__21>__
                            );
                  return;
                }
                goto code_r0x0001807aeb9d;
              }
              goto code_r0x0001807aedd7;
            }
            goto code_r0x0001807aeddc;
          }
          goto code_r0x0001807aede1;
        }
        goto code_r0x0001807aede6;
      }
      goto code_r0x0001807aedeb;
    }
    goto code_r0x0001807aedf0;
  case 6:
    SStackX_18.fields.m_task =
         (System_Runtime_CompilerServices_TaskAwaiter_Fields)this->__u__1.fields.m_task;
    this->__u__1.fields.m_task = (System_Threading_Tasks_Task_o *)0x0;
    this->__1__state = -1;
code_r0x0001807aeb9d:
    System_Runtime_CompilerServices_TaskAwaiter__GetResult
              ((System_Runtime_CompilerServices_ConfiguredTaskAwaitable_ConfiguredTaskAwaiter_o *)
               &SStackX_18);
    if (pGVar2 != (GifMotion_GifCreator_o *)0x0) {
      piVar1 = &(pGVar2->fields)._FrameCount_k__BackingField;
      *piVar1 = *piVar1 + 1;
      this->__1__state = -2;
      this->_gif_5__2 = (GifMotion_GifClass_o *)0x0;
      func_0x00018044ee10(&this->_gif_5__2);
      if (*(int *)&(System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo->_2).field_0x1c
          == 0) {
        func_0x00018044fe60();
      }
      System_Runtime_CompilerServices_AsyncTaskMethodBuilder__SetResult
                (&this->__t__builder);
      return;
    }
    goto code_r0x0001807aedd2;
  default:
    pGVar7 = (GifMotion_GifClass_o *)func_0x00018044fd60(GifMotion_GifClass_TypeInfo);
    GifMotion_GifClass___ctor(pGVar7);
    this->_gif_5__2 = pGVar7;
    func_0x00018044ee10(&this->_gif_5__2,pGVar7);
    pGVar7 = this->_gif_5__2;
    if (pGVar7 == (GifMotion_GifClass_o *)0x0) goto code_r0x0001807aee4a;
    GifMotion_GifClass__LoadGifImage
              (pGVar7,this->image,this->quality);
    if (pGVar2 != (GifMotion_GifCreator_o *)0x0) {
      if ((pGVar2->fields)._createdHeader != false) goto code_r0x0001807ae82c;
      pSVar8 = GifMotion_GifCreator__CreateHeaderBlock();
      if (pSVar8 != (System_Byte_array *)0x0) {
        pSVar3 = (pGVar2->fields)._stream;
        if (pSVar3 != (System_IO_Stream_o *)0x0) {
          pUVar9 = (UnityEngine_ParticleSystem_o *)
                   (*(pSVar3->klass->vtable)._30_WriteAsync.methodPtr)
                             (pSVar3,pSVar8,0,(ulonglong)(uint)pSVar8->max_length,
                              this->cancellationToken.fields._source,
                              (pSVar3->klass->vtable)._30_WriteAsync.method);
          if (pUVar9 != (UnityEngine_ParticleSystem_o *)0x0) {
            SStackX_18.fields.m_task =
                 (System_Runtime_CompilerServices_TaskAwaiter_Fields)
                 UnityEngine_InputSystem_UIDefaultInputActions__get_UI(pUVar9);
            bVar6 = System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted
                              ((System_Runtime_CompilerServices_ConfiguredTaskAwaitable_ConfiguredTaskAwaiter_TResult__o
                                *)&SStackX_18,(MethodInfo_133E8B0 *)0x0);
            if (!bVar6) {
              this->__1__state = 0;
              this->__u__1.fields.m_task =
                   (System_Threading_Tasks_Task_o *)SStackX_18.fields.m_task;
              func_0x00018044ee10(&this->__u__1,0);
              if (*(int *)&(System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo->_2).
                           field_0x1c == 0) {
                func_0x00018044fe60();
              }
              System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted<TaskAwaiter__CryptoStream_<WriteAsyncInternal>d__46>
                        (&this->__t__builder,&SStackX_18,__this,
                         _Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter__GifCreator_<AddFrameAsync>d__21>__
                        );
              return;
            }
            goto code_r0x0001807ae6e4;
          }
          goto code_r0x0001807aedc3;
        }
        goto code_r0x0001807aedc8;
      }
      goto code_r0x0001807aedcd;
    }
    goto code_r0x0001807aee45;
  }
  FUN_18044fdc0();
code_r0x0001807aedc3:
  FUN_18044fdc0();
code_r0x0001807aedc8:
  FUN_18044fdc0();
code_r0x0001807aedcd:
  FUN_18044fdc0();
code_r0x0001807aedd2:
  FUN_18044fdc0();
code_r0x0001807aedd7:
  FUN_18044fdc0();
code_r0x0001807aeddc:
  FUN_18044fdc0();
code_r0x0001807aede1:
  FUN_18044fdc0();
code_r0x0001807aede6:
  FUN_18044fdc0();
code_r0x0001807aedeb:
  FUN_18044fdc0();
code_r0x0001807aedf0:
  FUN_18044fdc0();
code_r0x0001807aedf5:
  FUN_18044fdc0();
code_r0x0001807aedfa:
  FUN_18044fdc0();
code_r0x0001807aedff:
  FUN_18044fdc0();
code_r0x0001807aee04:
  FUN_18044fdc0();
code_r0x0001807aee09:
  FUN_18044fdc0();
code_r0x0001807aee0e:
  FUN_18044fdc0();
code_r0x0001807aee13:
  FUN_18044fdc0();
code_r0x0001807aee18:
  FUN_18044fdc0();
code_r0x0001807aee1d:
  FUN_18044fdc0();
code_r0x0001807aee22:
  FUN_18044fdc0();
code_r0x0001807aee27:
  FUN_18044fdc0();
code_r0x0001807aee2c:
  FUN_18044fdc0();
code_r0x0001807aee31:
  FUN_18044fdc0();
code_r0x0001807aee36:
  FUN_18044fdc0();
code_r0x0001807aee3b:
  FUN_18044fdc0();
code_r0x0001807aee40:
  FUN_18044fdc0();
code_r0x0001807aee45:
  FUN_18044fdc0();
code_r0x0001807aee4a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7aee70


void GifMotion_GifCreator_<AddFrameAsync>d__21__SetStateMachine
               (GifMotion_GifCreator__AddFrameAsync_d__21_o *__this,
               System_Runtime_CompilerServices_IAsyncStateMachine_o *stateMachine,MethodInfo *method
               )

{
  System_Runtime_CompilerServices_AsyncTaskMethodBuilder_o *pSVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  System_ArgumentNullException_o *__this_00;
  Unity_Collections_NativeText_ReadOnly_o *thing;
  System_String_o *pSVar5;
  undefined8 uVar6;
  System_InvalidOperationException_o *__this_01;
  ulonglong uVar7;
  bool bVar8;
  
  if (*(int *)&(System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo->_2).field_0x1c == 0
     ) {
    func_0x00018044fe60();
  }
  pSVar1 = &this->__t__builder;
  if (cRam0000000184be7d1d == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<VoidTaskResult>_SetStateMachine__
                  ,stateMachine,0);
    il2cpp_init_metadata(&System_Runtime_CompilerServices_AsyncTaskMethodBuilder<VoidTaskResult>_TypeInfo);
    cRam0000000184be7d1d = '\x01';
  }
  if (*(int *)&(System_Runtime_CompilerServices_AsyncTaskMethodBuilder<VoidTaskResult>_TypeInfo->_2)
               .field_0x1c == 0) {
    func_0x00018044fe60();
  }
  if (stateMachine == (System_Runtime_CompilerServices_IAsyncStateMachine_o *)0x0) {
    uVar6 = func_0x00018044faf0(&System_ArgumentNullException_TypeInfo);
    __this_00 = (System_ArgumentNullException_o *)func_0x00018044fd60(uVar6);
    pSVar5 = (System_String_o *)func_0x00018044faf0(&Str_stateMachine);
    System_ArgumentNullException___ctor(__this_00,pSVar5);
    uVar6 = func_0x00018044faf0(&
                                Method_System_Runtime_CompilerServices_AsyncMethodBuilderCore_SetStateMachine__
                               );
    FUN_18044fd80(__this_00,uVar6);
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  if ((pSVar1->fields).m_builder.fields.m_coreState.fields.m_stateMachine !=
      (System_Runtime_CompilerServices_IAsyncStateMachine_o *)0x0) {
    thing = (Unity_Collections_NativeText_ReadOnly_o *)
            func_0x00018044faf0(&Str_The_builder_was_not_properly_initialized_);
    pSVar5 = (System_String_o *)
             World_POIs_DummyTarget_EmptyNest__get_StatCharacter(thing,(MethodInfo_5F6C50 *)0x0);
    uVar6 = func_0x00018044faf0(&System_InvalidOperationException_TypeInfo);
    __this_01 = (System_InvalidOperationException_o *)func_0x00018044fd60(uVar6);
    System_InvalidOperationException___ctor(__this_01,pSVar5);
    uVar6 = func_0x00018044faf0(&
                                Method_System_Runtime_CompilerServices_AsyncMethodBuilderCore_SetStateMachine__
                               );
    FUN_18044fd80(__this_01,uVar6);
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  (pSVar1->fields).m_builder.fields.m_coreState.fields.m_stateMachine = stateMachine;
  if (_DAT_184bfa5b8 != 0) {
    uVar7 = (ulonglong)((uint)((ulonglong)pSVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
      LOCK();
      bVar8 = uVar3 == *puVar2;
      if (bVar8) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)pSVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar8);
  }
  return;
}


