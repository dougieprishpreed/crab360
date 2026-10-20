// RVA 0x7ac1a0


void GifMotion_Quantizer___ctor(GifMotion_Quantizer_o *__this,bool singlePass,MethodInfo *method)

{
  Il2CppType *handle;
  int32_t iVar1;
  System_Type_o *t;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method);
  this->_singlePass = singlePass;
  handle = GifMotion_Quantizer_Color32_var;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  t = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
  iVar1 = System_Runtime_InteropServices_Marshal__SizeOf(t);
  this->_pixelSize = iVar1;
  return;
}


// RVA 0x7abb10


System_Drawing_Bitmap_o *
GifMotion_Quantizer__Quantize
          (GifMotion_Quantizer_o *__this,System_Drawing_Image_o *source,MethodInfo *method)

{
  code *pcVar1;
  uint height;
  uint width;
  System_Drawing_Image_o *pSVar2;
  System_Drawing_Imaging_ColorPalette_o *pSVar3;
  System_Drawing_Bitmap_o *pSVar4;
  MethodInfo *pMVar5;
  undefined4 uVar6;
  System_Drawing_Graphics_o *pSStack_98;
  System_Drawing_Image_o *pSStack_90;
  System_Drawing_Imaging_BitmapData_o *pSStack_88;
  System_Drawing_Image_o *pSStack_80;
  undefined8 uStack_78;
  System_Drawing_Graphics_o **ppSStack_70;
  System_Drawing_Imaging_BitmapData_o **ppSStack_68;
  UnityEngine_TextCore_GlyphRect_Fields UStack_58;
  UnityEngine_TextCore_GlyphRect_Fields aUStack_48 [2];
  
  aUStack_48[0].m_X = 0;
  aUStack_48[0].m_Y = 0;
  aUStack_48[0].m_Width = 0;
  aUStack_48[0].m_Height = 0;
  pSStack_90 = (System_Drawing_Image_o *)0x0;
  pSStack_88 = (System_Drawing_Imaging_BitmapData_o *)0x0;
  pSStack_98 = (System_Drawing_Graphics_o *)0x0;
  if (source == (System_Drawing_Image_o *)0x0) {
    FUN_18044fdc0();
  }
  else {
    height = System_Drawing_Image__get_Height(source);
    width = System_Drawing_Image__get_Width(source);
    UnityEngine_Rendering_RenderGraphModule_NativeRenderPassCompiler_StoreAudit___ctor
              ((UnityEngine_TextCore_GlyphRect_o *)aUStack_48,0,0,width,height);
    pSVar2 = (System_Drawing_Image_o *)func_0x00018044fd60(System_Drawing_Bitmap_TypeInfo);
    System_Drawing_Bitmap___ctor
              ((System_Drawing_Bitmap_o *)pSVar2,width,height,0x26200a);
    pSStack_90 = pSVar2;
    pSVar2 = (System_Drawing_Image_o *)func_0x00018044fd60(System_Drawing_Bitmap_TypeInfo);
    pSStack_80 = pSVar2;
    System_Drawing_Bitmap___ctor
              ((System_Drawing_Bitmap_o *)pSVar2,width,height,0x30803);
    pSStack_98 = System_Drawing_Graphics__FromImage(pSStack_90);
    uStack_78 = 0;
    ppSStack_70 = &pSStack_98;
    if (pSStack_98 == (System_Drawing_Graphics_o *)0x0) goto code_r0x0001807abe58;
    System_Drawing_Graphics__set_PageUnit(pSStack_98,2);
    if (pSStack_98 != (System_Drawing_Graphics_o *)0x0) {
      UStack_58.m_X = aUStack_48[0].m_X;
      UStack_58.m_Y = aUStack_48[0].m_Y;
      UStack_58.m_Width = aUStack_48[0].m_Width;
      UStack_58.m_Height = aUStack_48[0].m_Height;
      System_Drawing_Graphics__DrawImage
                (pSStack_98,source,(System_Drawing_Rectangle_o *)&UStack_58);
      if (pSStack_98 != (System_Drawing_Graphics_o *)0x0) {
        FUN_180002010(0,System_IDisposable_TypeInfo);
      }
      pSStack_88 = (System_Drawing_Imaging_BitmapData_o *)0x0;
      uStack_78 = 0;
      ppSStack_70 = (System_Drawing_Graphics_o **)&pSStack_90;
      ppSStack_68 = &pSStack_88;
      if (pSStack_90 != (System_Drawing_Image_o *)0x0) {
        UStack_58.m_X = aUStack_48[0].m_X;
        UStack_58.m_Y = aUStack_48[0].m_Y;
        UStack_58.m_Width = aUStack_48[0].m_Width;
        UStack_58.m_Height = aUStack_48[0].m_Height;
        uVar6 = 0;
        pSStack_88 = System_Drawing_Bitmap__LockBits
                               ((System_Drawing_Bitmap_o *)pSStack_90,
                                (System_Drawing_Rectangle_o *)&UStack_58,1,0x26200a);
        if (this->_singlePass == false) {
          pMVar5 = (__this->klass->vtable)._4_FirstPass.method;
          (*(__this->klass->vtable)._4_FirstPass.methodPtr)
                    (__this,pSStack_88,(ulonglong)width,(ulonglong)height,pMVar5);
          uVar6 = (undefined4)((ulonglong)pMVar5 >> 0x20);
        }
        if (pSVar2 != (System_Drawing_Image_o *)0x0) {
          pSVar3 = System_Drawing_Image__get_Palette(pSVar2);
          pSVar3 = (System_Drawing_Imaging_ColorPalette_o *)
                   (*(code *)__this->klass[1]._1.name)(__this,pSVar3);
          System_Drawing_Image__set_Palette(pSVar2,pSVar3);
          UStack_58.m_X = aUStack_48[0].m_X;
          UStack_58.m_Y = aUStack_48[0].m_Y;
          UStack_58.m_Width = aUStack_48[0].m_Width;
          UStack_58.m_Height = aUStack_48[0].m_Height;
          (*(__this->klass->vtable)._5_SecondPass.methodPtr)
                    (__this,pSStack_88,pSVar2,(ulonglong)width,CONCAT44(uVar6,height),&UStack_58,
                     (__this->klass->vtable)._5_SecondPass.method);
          if (pSStack_90 != (System_Drawing_Image_o *)0x0) {
            System_Drawing_Bitmap__UnlockBits
                      ((System_Drawing_Bitmap_o *)pSStack_90,pSStack_88);
            return (System_Drawing_Bitmap_o *)pSVar2;
          }
          FUN_18044fdc0();
        }
        FUN_18044fdc0();
      }
      FUN_18044fdc0();
      FUN_18044bb50();
      pcVar1 = (code *)swi(3);
      pSVar4 = (System_Drawing_Bitmap_o *)(*pcVar1)();
      return pSVar4;
    }
  }
  FUN_18044fdc0();
code_r0x0001807abe58:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar1 = (code *)swi(3);
  pSVar4 = (System_Drawing_Bitmap_o *)(*pcVar1)();
  return pSVar4;
}


// RVA 0x7aba20


void GifMotion_Quantizer__FirstPass
               (GifMotion_Quantizer_o *__this,System_Drawing_Imaging_BitmapData_o *sourceData,
               int32_t width,int32_t height,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_GameObject_o *pUVar3;
  int iVar4;
  undefined4 auStackX_10 [2];
  
  if (sourceData == (System_Drawing_Imaging_BitmapData_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pUVar3 = (UnityEngine_GameObject_o *)(sourceData->fields).scan0;
  if (0 < height) {
    do {
      pUVar2 = pUVar3;
      iVar4 = width;
      if (0 < width) {
        do {
          auStackX_10[0] = 0;
          GifMotion_Quantizer_Color32___ctor
                    ((GifMotion_Quantizer_Color32_o)auStackX_10,(intptr_t)pUVar2);
          (*(__this->klass->vtable)._6_InitialQuantizePixel.methodPtr)(__this);
          pUVar2 = System_IntPtr__op_Explicit(pUVar2);
          pUVar2 = (UnityEngine_GameObject_o *)
                   World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                             ((Unity_Collections_NativeText_ReadOnly_o *)
                              ((longlong)&pUVar2->klass + (longlong)this->_pixelSize),
                              (MethodInfo_5F6C50 *)0x0);
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      pUVar3 = System_IntPtr__op_Explicit(pUVar3);
      pUVar3 = (UnityEngine_GameObject_o *)
               World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                         ((Unity_Collections_NativeText_ReadOnly_o *)
                          ((longlong)&pUVar3->klass + (longlong)(sourceData->fields).stride),
                          (MethodInfo_5F6C50 *)0x0);
      height = height + -1;
    } while (height != 0);
  }
  return;
}


// RVA 0x7abe80


void GifMotion_Quantizer__SecondPass
               (GifMotion_Quantizer_o *__this,System_Drawing_Imaging_BitmapData_o *sourceData,
               System_Drawing_Bitmap_o *output,int32_t width,int32_t height,
               System_Drawing_Rectangle_o *bounds,MethodInfo *method)

{
  code *pcVar1;
  uint8_t val;
  int32_t iVar2;
  int32_t iVar3;
  int iVar4;
  UnityEngine_GameObject_o *pUVar5;
  UnityEngine_GameObject_o *pUVar6;
  int iVar7;
  UnityEngine_GameObject_o *ptr;
  System_Drawing_Bitmap_o *pSStackX_18;
  int iStackX_20;
  System_Drawing_Imaging_BitmapData_o *pSStack_80;
  UnityEngine_GameObject_o *pUStack_78;
  UnityEngine_GameObject_o *apUStack_68 [3];
  undefined8 uStack_50;
  System_Drawing_Bitmap_o **ppSStack_48;
  System_Drawing_Imaging_BitmapData_o **ppSStack_40;
  
  pSStackX_18 = output;
  iStackX_20 = width;
  iVar4 = 0;
  pSStack_80 = (System_Drawing_Imaging_BitmapData_o *)0x0;
  uStack_50 = 0;
  ppSStack_48 = &pSStackX_18;
  ppSStack_40 = &pSStack_80;
  if (pSStackX_18 != (System_Drawing_Bitmap_o *)0x0) {
    apUStack_68[0] = *(UnityEngine_GameObject_o **)&bounds->fields;
    apUStack_68[1]._0_4_ = (bounds->fields).width;
    apUStack_68[1]._4_4_ = (bounds->fields).height;
    pSStack_80 = System_Drawing_Bitmap__LockBits
                           (pSStackX_18,(System_Drawing_Rectangle_o *)apUStack_68,2,0x30803);
    if (sourceData != (System_Drawing_Imaging_BitmapData_o *)0x0) {
      if (pSStack_80 != (System_Drawing_Imaging_BitmapData_o *)0x0) {
        pUVar5 = (UnityEngine_GameObject_o *)(sourceData->fields).scan0;
        pUVar6 = (UnityEngine_GameObject_o *)(pSStack_80->fields).scan0;
        bounds._0_4_ = 0;
        pUStack_78 = pUVar5;
        apUStack_68[0] = pUVar6;
        GifMotion_Quantizer_Color32___ctor
                  ((GifMotion_Quantizer_Color32_o)&bounds,(intptr_t)pUVar5);
        val = (*(code *)__this->klass[1]._1.image)(__this,bounds._0_4_);
        System_Runtime_InteropServices_Marshal__WriteByte((intptr_t)pUVar6,val);
        ptr = pUVar5;
        for (; iVar4 < height; iVar4 = iVar4 + 1) {
          for (iVar7 = 0; iVar7 < width; iVar7 = iVar7 + 1) {
            iVar2 = System_Runtime_InteropServices_Marshal__ReadInt32
                              ((intptr_t)ptr);
            iVar3 = System_Runtime_InteropServices_Marshal__ReadInt32
                              ((intptr_t)pUVar5);
            if (iVar2 != iVar3) {
              bounds._0_4_ = 0;
              GifMotion_Quantizer_Color32___ctor
                        ((GifMotion_Quantizer_Color32_o)&bounds,(intptr_t)pUVar5);
              val = (*(code *)__this->klass[1]._1.image)(__this,bounds._0_4_);
              ptr = pUVar5;
            }
            System_Runtime_InteropServices_Marshal__WriteByte
                      ((intptr_t)pUVar6,val);
            pUVar5 = System_IntPtr__op_Explicit(pUVar5);
            pUVar5 = (UnityEngine_GameObject_o *)
                     World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                               ((Unity_Collections_NativeText_ReadOnly_o *)
                                ((longlong)&pUVar5->klass + (longlong)this->_pixelSize),
                                (MethodInfo_5F6C50 *)0x0);
            pUVar6 = System_IntPtr__op_Explicit(pUVar6);
            pUVar6 = (UnityEngine_GameObject_o *)
                     World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                               ((Unity_Collections_NativeText_ReadOnly_o *)
                                ((longlong)&pUVar6->klass + 1),(MethodInfo_5F6C50 *)0x0);
            width = iStackX_20;
          }
          pUVar5 = System_IntPtr__op_Explicit(pUStack_78);
          pUVar5 = (UnityEngine_GameObject_o *)
                   World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                             ((Unity_Collections_NativeText_ReadOnly_o *)
                              ((longlong)&pUVar5->klass + (longlong)(sourceData->fields).stride),
                              (MethodInfo_5F6C50 *)0x0);
          pUStack_78 = pUVar5;
          pUVar6 = System_IntPtr__op_Explicit(apUStack_68[0]);
          if (pSStack_80 == (System_Drawing_Imaging_BitmapData_o *)0x0) {
            FUN_18044fdc0();
            goto code_r0x0001807ac172;
          }
          pUVar6 = (UnityEngine_GameObject_o *)
                   World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                             ((Unity_Collections_NativeText_ReadOnly_o *)
                              ((longlong)&pUVar6->klass + (longlong)(pSStack_80->fields).stride),
                              (MethodInfo_5F6C50 *)0x0);
          apUStack_68[0] = pUVar6;
        }
        if (pSStackX_18 != (System_Drawing_Bitmap_o *)0x0) {
          System_Drawing_Bitmap__UnlockBits(pSStackX_18,pSStack_80);
          return;
        }
code_r0x0001807ac172:
        FUN_18044fdc0();
      }
      FUN_18044fdc0();
    }
    FUN_18044fdc0();
  }
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


