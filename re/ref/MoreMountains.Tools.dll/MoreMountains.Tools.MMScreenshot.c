// RVA 0x2075a60


void MoreMountains_Tools_MMScreenshot__DetectInput
               (MoreMountains_Tools_MMScreenshot_o *__this,MethodInfo *method)

{
  UnityEngine_InputSystem_Keyboard_o *__this_00;
  code *pcVar1;
  bool bVar2;
  UnityEngine_InputSystem_Controls_KeyControl_o *__this_01;
  
  __this_00 = UnityEngine_InputSystem_Keyboard_TypeInfo->static_fields->_current_k__BackingField;
  if (__this_00 != (UnityEngine_InputSystem_Keyboard_o *)0x0) {
    __this_01 = UnityEngine_InputSystem_Keyboard__get_Item
                          (__this_00,this->ScreenshotKey);
    if (__this_01 != (UnityEngine_InputSystem_Controls_KeyControl_o *)0x0) {
      bVar2 = UnityEngine_InputSystem_Controls_ButtonControl__get_wasPressedThisFrame
                        ((UnityEngine_InputSystem_Controls_ButtonControl_o *)__this_01);
      if (bVar2) {
                                                (*(__this->klass->vtable)._6_TakeScreenshot.methodPtr)
                  (__this,(__this->klass->vtable)._6_TakeScreenshot.method);
        return;
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20760e0


void MoreMountains_Tools_MMScreenshot__TakeScreenshot
               (MoreMountains_Tools_MMScreenshot_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_ILogger_o *pUVar2;
  code *pcVar3;
  bool bVar4;
  System_String_o *pSVar5;
  
  bVar4 = System_IO_Directory__Exists(this->FolderName);
  if (!bVar4) {
    System_IO_Directory__CreateDirectory(this->FolderName);
  }
  iVar1 = this->Method;
  if (iVar1 == 0) {
    pSVar5 = (System_String_o *)
             (*(__this->klass->vtable)._7_TakeScreenCaptureScreenshot.methodPtr)
                       (__this,(__this->klass->vtable)._7_TakeScreenCaptureScreenshot.method);
  }
  else {
    pSVar5 = _Str_;
    if (iVar1 == 1) {
      pSVar5 = (System_String_o *)
               (*(__this->klass->vtable)._8_TakeRenderTextureScreenshot.methodPtr)
                         (__this,(__this->klass->vtable)._8_TakeRenderTextureScreenshot.method);
    }
  }
  pSVar5 = System_String__Concat
                     (_Str__MMScreenshot__Screenshot_taken_and_saved_at_,pSVar5);
  pUVar2 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
  if (pUVar2 == (UnityEngine_ILogger_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar2,3,pSVar5);
  return;
}


// RVA 0x2075e80


System_String_o *
MoreMountains_Tools_MMScreenshot__TakeScreenCaptureScreenshot
          (MoreMountains_Tools_MMScreenshot_o *__this,MethodInfo *method)

{
  code *pcVar1;
  System_String_array *values;
  System_String_o *pSVar2;
  System_Globalization_CultureInfo_o *provider;
  float fVar3;
  System_DateTime_Fields SStackX_20;
  
  SStackX_20._dateData = 0;
  UnityEngine_Screen__get_width();
  UnityEngine_Screen__get_height();
  values = (System_String_array *)func_0x00018044ee90(string___TypeInfo,8);
  if (values != (System_String_array *)0x0) {
    if ((int)values->max_length != 0) {
      values->m_Items[0] = this->FolderName;
      func_0x00018044ee10(values->m_Items);
      if (1 < (uint)values->max_length) {
        values->m_Items[1] = _Str__screenshot_;
        fVar3 = (float)func_0x00018044ee10(values->m_Items + 1);
        pSVar2 = System_Single__ToString(fVar3);
        if (2 < (uint)values->max_length) {
          values->m_Items[2] = pSVar2;
          func_0x00018044ee10(values->m_Items + 2,pSVar2);
          if (3 < (uint)values->max_length) {
            values->m_Items[3] = _Str_x;
            fVar3 = (float)func_0x00018044ee10(values->m_Items + 3);
            pSVar2 = System_Single__ToString(fVar3);
            if (4 < (uint)values->max_length) {
              values->m_Items[4] = pSVar2;
              func_0x00018044ee10(values->m_Items + 4,pSVar2);
              if (5 < (uint)values->max_length) {
                values->m_Items[5] = _Str__;
                func_0x00018044ee10(values->m_Items + 5);
                SStackX_20._dateData = (uint64_t)System_DateTime__get_Now();
                provider = System_Globalization_CultureInfo__get_InvariantCulture()
                ;
                pSVar2 = System_DateTime__ToString
                                   ((System_DateTime_o)&SStackX_20,_Str_yyyy_MM_dd_HH_mm_ss,
                                    (System_IFormatProvider_o *)provider);
                if (6 < (uint)values->max_length) {
                  values->m_Items[6] = pSVar2;
                  func_0x00018044ee10(values->m_Items + 6,pSVar2);
                  if (7 < (uint)values->max_length) {
                    values->m_Items[7] = _Str__png;
                    func_0x00018044ee10(values->m_Items + 7);
                    pSVar2 = System_String__Concat(values);
                    UnityEngine_ScreenCapture__CaptureScreenshot
                              (pSVar2,this->GameViewSizeMultiplier);
                    return pSVar2;
                  }
                }
              }
            }
          }
        }
      }
    }
    FUN_18044fdb0();
    pcVar1 = (code *)swi(3);
    pSVar2 = (System_String_o *)(*pcVar1)();
    return pSVar2;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_String_o *)(*pcVar1)();
  return pSVar2;
}


// RVA 0x2075ae0


System_String_o *
MoreMountains_Tools_MMScreenshot__TakeRenderTextureScreenshot
          (MoreMountains_Tools_MMScreenshot_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  UnityEngine_Camera_o *pUVar3;
  code *pcVar4;
  System_String_array *values;
  System_String_o *pSVar5;
  System_Globalization_CultureInfo_o *provider;
  UnityEngine_RenderTexture_o *__this_00;
  UnityEngine_Texture2D_o *__this_01;
  System_Byte_array *bytes;
  System_DateTime_Fields SStackX_8;
  UnityEngine_Rect_Fields UStack_38;
  
  SStackX_8._dateData = 0;
  values = (System_String_array *)func_0x00018044ee90(string___TypeInfo,8);
  if (values != (System_String_array *)0x0) {
    if ((int)values->max_length != 0) {
      values->m_Items[0] = this->FolderName;
      func_0x00018044ee10(values->m_Items);
      if (1 < (uint)values->max_length) {
        values->m_Items[1] = _Str__screenshot_;
        func_0x00018044ee10(values->m_Items + 1);
        pSVar5 = System_Int32__ToString((int)__this + 0x40);
        if (2 < (uint)values->max_length) {
          values->m_Items[2] = pSVar5;
          func_0x00018044ee10(values->m_Items + 2,pSVar5);
          if (3 < (uint)values->max_length) {
            values->m_Items[3] = _Str_x;
            func_0x00018044ee10(values->m_Items + 3);
            pSVar5 = System_Int32__ToString((int)__this + 0x44);
            if (4 < (uint)values->max_length) {
              values->m_Items[4] = pSVar5;
              func_0x00018044ee10(values->m_Items + 4,pSVar5);
              if (5 < (uint)values->max_length) {
                values->m_Items[5] = _Str__;
                func_0x00018044ee10(values->m_Items + 5);
                SStackX_8._dateData = (uint64_t)System_DateTime__get_Now();
                provider = System_Globalization_CultureInfo__get_InvariantCulture()
                ;
                pSVar5 = System_DateTime__ToString
                                   ((System_DateTime_o)&SStackX_8,_Str_yyyy_MM_dd_HH_mm_ss,
                                    (System_IFormatProvider_o *)provider);
                if (6 < (uint)values->max_length) {
                  values->m_Items[6] = pSVar5;
                  func_0x00018044ee10(values->m_Items + 6,pSVar5);
                  if (7 < (uint)values->max_length) {
                    values->m_Items[7] = _Str__png;
                    func_0x00018044ee10(values->m_Items + 7);
                    pSVar5 = System_String__Concat(values);
                    iVar1 = this->ResolutionWidth;
                    iVar2 = this->ResolutionHeight;
                    __this_00 = (UnityEngine_RenderTexture_o *)
                                func_0x00018044fd60(UnityEngine_RenderTexture_TypeInfo);
                    UnityEngine_RenderTexture___ctor(__this_00,iVar1,iVar2,0x18);
                    pUVar3 = this->TargetCamera;
                    if (pUVar3 != (UnityEngine_Camera_o *)0x0) {
                      UnityEngine_Camera__set_targetTexture(pUVar3,__this_00);
                      iVar1 = this->ResolutionWidth;
                      iVar2 = this->ResolutionHeight;
                      __this_01 = (UnityEngine_Texture2D_o *)
                                  func_0x00018044fd60(UnityEngine_Texture2D_TypeInfo);
                      UnityEngine_Texture2D___ctor(__this_01,iVar1,iVar2,3,false);
                      pUVar3 = this->TargetCamera;
                      if (pUVar3 != (UnityEngine_Camera_o *)0x0) {
                        UnityEngine_Camera__Render(pUVar3);
                        UnityEngine_RenderTexture__SetActive(__this_00);
                        if (__this_01 != (UnityEngine_Texture2D_o *)0x0) {
                          UStack_38.m_XMin = 0.0;
                          UStack_38.m_YMin = 0.0;
                          UStack_38.m_Width = (float)this->ResolutionWidth;
                          UStack_38.m_Height = (float)this->ResolutionHeight;
                          UnityEngine_Texture2D__ReadPixels
                                    (__this_01,(UnityEngine_Rect_o *)&UStack_38,0,0);
                          pUVar3 = this->TargetCamera;
                          if (pUVar3 != (UnityEngine_Camera_o *)0x0) {
                            UnityEngine_Camera__set_targetTexture
                                      (pUVar3,(UnityEngine_RenderTexture_o *)0x0);
                            UnityEngine_RenderTexture__SetActive
                                      ((UnityEngine_RenderTexture_o *)0x0);
                            UnityEngine_Object__Destroy
                                      ((UnityEngine_Object_o *)__this_00);
                            bytes = UnityEngine_ImageConversion__EncodeToPNG
                                              (__this_01);
                            System_IO_File__WriteAllBytes(pSVar5,bytes);
                            return pSVar5;
                          }
                        }
                      }
                    }
                    goto DAT_182075e65;
                  }
                }
              }
            }
          }
        }
      }
    }
    FUN_18044fdb0();
    pcVar4 = (code *)swi(3);
    pSVar5 = (System_String_o *)(*pcVar4)();
    return pSVar5;
  }
DAT_182075e65:
  FUN_18044fdc0();
  pcVar4 = (code *)swi(3);
  pSVar5 = (System_String_o *)(*pcVar4)();
  return pSVar5;
}


// RVA 0x20761b0


void MoreMountains_Tools_MMScreenshot___ctor
               (MoreMountains_Tools_MMScreenshot_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->FolderName = _Str_Screenshots;
  func_0x00018044ee10(&this->FolderName,_Str_Screenshots);
  this->ScreenshotKey = 0x19;
  this->GameViewSizeMultiplier = 3;
  return;
}


