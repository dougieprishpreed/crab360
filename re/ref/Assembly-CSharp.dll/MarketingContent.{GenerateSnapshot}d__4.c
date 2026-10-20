// RVA 0x7ed990


bool Marketing_MarketingContent_<GenerateSnapshot>d__4__MoveNext
               (Marketing_MarketingContent__GenerateSnapshot_d__4_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_InputSystem_Keyboard_o *pUVar2;
  UnityEngine_InputSystem_Controls_ButtonControl_o *__this_00;
  code *pcVar3;
  bool bVar4;
  undefined1 uVar5;
  System_String_o *pSVar6;
  System_Globalization_CultureInfo_o *provider;
  Il2CppObject *pIVar7;
  float fVar8;
  System_DateTime_Fields SStackX_8;
  
  iVar1 = this->__1__state;
  SStackX_8._dateData = 0;
  if (iVar1 == 0) {
    this->__1__state = -1;
    fVar8 = UnityEngine_Time__get_realtimeSinceStartup();
    if (Marketing_MarketingContent_TypeInfo->static_fields->_lastScreenshotTime + 1.0 <= fVar8) {
      fVar8 = UnityEngine_Time__get_realtimeSinceStartup();
      Marketing_MarketingContent_TypeInfo->static_fields->_lastScreenshotTime = fVar8;
      pSVar6 = UnityEngine_Application__get_persistentDataPath();
      pSVar6 = System_IO_Path__Combine
                         (pSVar6,_Str_Temp_MarketingContent_Screenshots);
      this->_screenshotFolderPath_5__2 = pSVar6;
      func_0x00018044ee10(&this->_screenshotFolderPath_5__2,pSVar6);
      pSVar6 = this->_screenshotFolderPath_5__2;
      if (pSVar6 != (System_String_o *)0x0) {
        pSVar6 = System_String__Replace(pSVar6,_Str__,_Str__);
        this->_screenshotFolderPath_5__2 = pSVar6;
        func_0x00018044ee10(&this->_screenshotFolderPath_5__2);
        pSVar6 = this->_screenshotFolderPath_5__2;
        bVar4 = System_IO_Directory__Exists(pSVar6);
        if (!bVar4) {
          System_IO_Directory__CreateDirectory(pSVar6);
        }
        SStackX_8._dateData = (uint64_t)System_DateTime__get_Now();
        SStackX_8._dateData =
             (uint64_t)
             System_DateTime__ToUniversalTime((System_DateTime_o)&SStackX_8);
        provider = System_Globalization_CultureInfo__get_InvariantCulture();
        pSVar6 = System_DateTime__ToString
                           ((System_DateTime_o)&SStackX_8,_Str_yyyy___MM___dd_HH___mm___ss,
                            (System_IFormatProvider_o *)provider);
        pSVar6 = System_String__Concat(_Str_screenshot_,pSVar6,_Str__png);
        pSVar6 = System_IO_Path__Combine
                           (this->_screenshotFolderPath_5__2,pSVar6);
        UnityEngine_ScreenCapture__CaptureScreenshot(pSVar6);
        pUVar2 = UnityEngine_InputSystem_Keyboard_TypeInfo->static_fields->_current_k__BackingField;
        if ((pUVar2 != (UnityEngine_InputSystem_Keyboard_o *)0x0) &&
           (__this_00 = (UnityEngine_InputSystem_Controls_ButtonControl_o *)
                        (pUVar2->fields).super.m_Description.fields.m_Version,
           __this_00 != (UnityEngine_InputSystem_Controls_ButtonControl_o *)0x0)) {
          bVar4 = UnityEngine_InputSystem_Controls_ButtonControl__get_isPressed
                            (__this_00);
          if (bVar4) {
            return false;
          }
          pIVar7 = (Il2CppObject *)MediaHelper__WaitForFileToExist(pSVar6,2.0);
          this->__2__current = pIVar7;
          func_0x00018044ee10(&this->__2__current,pIVar7);
          this->__1__state = 1;
          return true;
        }
      }
      /*NullRef*/ THROW();
      return (bool)uVar5;
    }
  }
  else if (iVar1 == 1) {
    this->__1__state = -1;
    PlatformUtils__OpenUrlSafely(this->_screenshotFolderPath_5__2);
  }
  return false;
}


// RVA 0x7edc80


void Marketing_MarketingContent_<GenerateSnapshot>d__4__System_Collections_IEnumerator_Reset
               (Marketing_MarketingContent__GenerateSnapshot_d__4_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_Marketing_MarketingContent_<GenerateSnapshot>d__4_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


