// RVA 0x7a3b70


void GifMotion_Extensions__SaveGif
               (System_Drawing_Image_o *img,System_IO_Stream_o *stream,int32_t quality,
               MethodInfo *method)

{
  code *pcVar1;
  GifMotion_OctreeQuantizer_o *__this;
  System_Drawing_Image_o *__this_00;
  System_Drawing_Imaging_ImageFormat_o *pSVar2;
  int32_t maxColors;
  int32_t maxColorBits;
  System_Drawing_Image_o *apSStack_28 [2];
  undefined8 uStack_18;
  System_Drawing_Image_o **ppSStack_10;
  
  apSStack_28[0] = (System_Drawing_Image_o *)0x0;
  if (quality == 0) {
    pSVar2 = System_Drawing_Imaging_ImageFormat__get_Gif();
    if (img != (System_Drawing_Image_o *)0x0) {
      System_Drawing_Image__Save(img,stream,pSVar2);
      return;
    }
  }
  else {
    if (quality == 1) {
code_r0x0001807a3c1c:
      __this = (GifMotion_OctreeQuantizer_o *)
               func_0x00018044fd60(GifMotion_OctreeQuantizer_TypeInfo);
      maxColors = 0xff;
      maxColorBits = 8;
code_r0x0001807a3c33:
      GifMotion_OctreeQuantizer___ctor(__this,maxColors,maxColorBits);
    }
    else {
      if (quality == 2) {
        __this = (GifMotion_OctreeQuantizer_o *)
                 func_0x00018044fd60(GifMotion_OctreeQuantizer_TypeInfo);
        maxColors = 0xf;
        maxColorBits = 4;
        goto code_r0x0001807a3c33;
      }
      if (quality != 3) goto code_r0x0001807a3c1c;
      __this = (GifMotion_OctreeQuantizer_o *)
               func_0x00018044fd60(GifMotion_GrayscaleQuantizer_TypeInfo);
      GifMotion_GrayscaleQuantizer___ctor
                ((GifMotion_GrayscaleQuantizer_o *)__this);
    }
    if (__this != (GifMotion_OctreeQuantizer_o *)0x0) {
      __this_00 = (System_Drawing_Image_o *)
                  GifMotion_Quantizer__Quantize
                            ((GifMotion_Quantizer_o *)__this,img);
      uStack_18 = 0;
      ppSStack_10 = apSStack_28;
      apSStack_28[0] = __this_00;
      pSVar2 = System_Drawing_Imaging_ImageFormat__get_Gif();
      if (__this_00 != (System_Drawing_Image_o *)0x0) {
        System_Drawing_Image__Save(__this_00,stream,pSVar2);
        if (apSStack_28[0] != (System_Drawing_Image_o *)0x0) {
          FUN_180002010(0,System_IDisposable_TypeInfo);
        }
        return;
      }
      goto code_r0x0001807a3d32;
    }
  }
  FUN_18044fdc0();
code_r0x0001807a3d32:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x7a3d40


void GifMotion_Extensions__Write
               (System_IO_FileStream_o *stream,System_Byte_array *array,MethodInfo *method)

{
  code *pcVar1;
  
  if ((array != (System_Byte_array *)0x0) && (stream != (System_IO_FileStream_o *)0x0)) {
    (*(stream->klass->vtable)._37_Write.methodPtr)
              (stream,array,0,(ulonglong)(uint)array->max_length,
               (stream->klass->vtable)._37_Write.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


