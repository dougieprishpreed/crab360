// RVA 0x79f230


GifMotion_GifCreator_o *
GifMotion_AnimatedGif__Create
          (System_String_o *filePath,int32_t delay,int32_t repeat,MethodInfo *method)

{
  System_String_o *path;
  GifMotion_GifCreator_o *__this;
  System_IO_FileStream_o *__this_00;
  undefined4 in_register_00000084;
  MethodInfo *method_00;
  
  method_00 = (MethodInfo *)CONCAT44(in_register_00000084,repeat);
  __this = (GifMotion_GifCreator_o *)func_0x00018044fd60(GifMotion_GifCreator_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method_00);
  this->_FilePath_k__BackingField = filePath;
  func_0x00018044ee10(&this->_FilePath_k__BackingField,filePath);
  path = this->_FilePath_k__BackingField;
  this->_Delay_k__BackingField = delay;
  this->_Repeat_k__BackingField = repeat;
  __this_00 = (System_IO_FileStream_o *)func_0x00018044fd60(System_IO_FileStream_TypeInfo);
  System_IO_FileStream___ctor(__this_00,path,2,2,1);
  this->_stream = (System_IO_Stream_o *)__this_00;
  func_0x00018044ee10(&this->_stream,__this_00);
  return __this;
}


// RVA 0x79f490


void GifMotion_AnimatedGif___ctor
               (GifMotion_AnimatedGif_o *__this,System_String_o *path,MethodInfo *method)

{
  code *pcVar1;
  uint8_t *puVar2;
  undefined8 uVar3;
  int32_t iVar4;
  System_Drawing_Image_o *pSVar5;
  System_Guid_array *pSVar6;
  System_Drawing_Imaging_FrameDimension_o *__this_00;
  UnityEngine_U2D_Common_UTess_ArraySlice_T__o aUStack_28 [2];
  
  this->currentFrame = -1;
  this->step = 1;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method);
  pSVar5 = System_Drawing_Image__FromFile(path);
  this->gifImage = pSVar5;
  func_0x00018044ee10(&__this->fields);
  pSVar5 = this->gifImage;
  if (pSVar5 != (System_Drawing_Image_o *)0x0) {
    pSVar6 = System_Drawing_Image__get_FrameDimensionsList(pSVar5);
    if (pSVar6 != (System_Guid_array *)0x0) {
      if ((int)pSVar6->max_length == 0) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      puVar2 = *(uint8_t **)&pSVar6->m_Items[0].fields;
      uVar3 = *(undefined8 *)&pSVar6->m_Items[0].fields._d;
      __this_00 = (System_Drawing_Imaging_FrameDimension_o *)
                  func_0x00018044fd60(System_Drawing_Imaging_FrameDimension_TypeInfo);
      aUStack_28[0].fields.m_Buffer = puVar2;
      aUStack_28[0].fields._8_8_ = uVar3;
      Unity_Collections_NativeParallelHashMapDebuggerTypeProxy<__Il2CppFullySharedGenericStructType____Il2CppFullySharedGenericStructType>___ctor
                ((UnityEngine_U2D_Common_UTess_ArraySliceDebugView_T__o *)__this_00,aUStack_28,
                 (MethodInfo_107BB40 *)0x0);
      this->dimension = __this_00;
      func_0x00018044ee10(&this->dimension,__this_00);
      pSVar5 = this->gifImage;
      if (pSVar5 != (System_Drawing_Image_o *)0x0) {
        iVar4 = System_Drawing_Image__GetFrameCount
                          (pSVar5,this->dimension);
        this->frameCount = iVar4;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x79f3b0


System_Drawing_Image_o *
GifMotion_AnimatedGif__GetNextFrame(GifMotion_AnimatedGif_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  int iVar3;
  int32_t frameIndex;
  code *pcVar4;
  System_Drawing_Image_o *pSVar5;
  int iVar6;
  
  iVar3 = this->step;
  iVar6 = this->currentFrame + iVar3;
  this->currentFrame = iVar6;
  if ((this->frameCount <= iVar6) || (iVar6 < 1)) {
    if (this->reverse == false) {
      this->currentFrame = 0;
    }
    else {
      piVar1 = &this->currentFrame;
      *piVar1 = *piVar1 - iVar3;
      this->step = -iVar3;
    }
  }
  frameIndex = this->currentFrame;
  pSVar5 = this->gifImage;
  if (pSVar5 != (System_Drawing_Image_o *)0x0) {
    System_Drawing_Image__SelectActiveFrame
              (pSVar5,this->dimension,frameIndex);
    pSVar5 = this->gifImage;
    if (pSVar5 != (System_Drawing_Image_o *)0x0) {
      pSVar5 = (System_Drawing_Image_o *)System_Drawing_Image__Clone(pSVar5);
      if (pSVar5 != (System_Drawing_Image_o *)0x0) {
        bVar2 = (System_Drawing_Image_TypeInfo->_2).naturalAligment;
        if (((pSVar5->klass->_2).naturalAligment < bVar2) ||
           ((pSVar5->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
            (Il2CppClass *)System_Drawing_Image_TypeInfo)) {
          FUN_18044ee50(pSVar5,System_Drawing_Image_TypeInfo);
          pcVar4 = (code *)swi(3);
          pSVar5 = (System_Drawing_Image_o *)(*pcVar4)();
          return pSVar5;
        }
      }
      return pSVar5;
    }
  }
  FUN_18044fdc0();
  pcVar4 = (code *)swi(3);
  pSVar5 = (System_Drawing_Image_o *)(*pcVar4)();
  return pSVar5;
}


// RVA 0x79f300


System_Drawing_Image_o *
GifMotion_AnimatedGif__GetFrame(GifMotion_AnimatedGif_o *__this,int32_t index,MethodInfo *method)

{
  byte bVar1;
  code *pcVar2;
  System_Drawing_Image_o *pSVar3;
  
  pSVar3 = this->gifImage;
  if (pSVar3 != (System_Drawing_Image_o *)0x0) {
    System_Drawing_Image__SelectActiveFrame
              (pSVar3,this->dimension,index);
    pSVar3 = this->gifImage;
    if (pSVar3 != (System_Drawing_Image_o *)0x0) {
      pSVar3 = (System_Drawing_Image_o *)System_Drawing_Image__Clone(pSVar3);
      if (pSVar3 != (System_Drawing_Image_o *)0x0) {
        bVar1 = (System_Drawing_Image_TypeInfo->_2).naturalAligment;
        if (((pSVar3->klass->_2).naturalAligment < bVar1) ||
           ((pSVar3->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)System_Drawing_Image_TypeInfo)) {
          FUN_18044ee50(pSVar3,System_Drawing_Image_TypeInfo);
          pcVar2 = (code *)swi(3);
          pSVar3 = (System_Drawing_Image_o *)(*pcVar2)();
          return pSVar3;
        }
      }
      return pSVar3;
    }
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pSVar3 = (System_Drawing_Image_o *)(*pcVar2)();
  return pSVar3;
}


