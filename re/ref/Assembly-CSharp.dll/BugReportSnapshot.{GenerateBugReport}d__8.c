// RVA 0x8095f0


bool BugReporting_BugReportSnapshot_<GenerateBugReport>d__8__MoveNext
               (BugReporting_BugReportSnapshot__GenerateBugReport_d__8_o *__this,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  Helpers_Events_Event_string__o *__this_00;
  UnityEngine_InputSystem_Keyboard_o *__this_01;
  UnityEngine_MonoBehaviour_o *__this_02;
  Helpers_Events_Event_o *__this_03;
  code *pcVar3;
  char cVar4;
  bool bVar5;
  undefined1 uVar6;
  int32_t iVar7;
  System_String_o *pSVar8;
  System_IO_DirectoryInfo_o *pSVar9;
  Il2CppObject *pIVar10;
  System_String_o *pSVar11;
  System_String_o *pSVar12;
  ILogger_o *logger;
  System_Globalization_CultureInfo_o *provider;
  System_String_o *arg2;
  System_IO_FileInfo_o *__this_04;
  System_String_array *pSVar13;
  System_IO_FileInfo_o *__this_05;
  undefined8 uVar14;
  System_IO_DirectoryInfo_o *__this_06;
  UnityEngine_InputSystem_Controls_KeyControl_o *__this_07;
  System_Collections_IEnumerator_c *__this_08;
  longlong lVar15;
  System_Collections_IEnumerator_o *routine;
  uint uVar16;
  MethodInfo *method_00;
  float fVar17;
  int32_t aiStackX_8 [4];
  System_DateTime_Fields SStackX_18;
  System_String_o *pSStackX_20;
  
  iVar2 = this->__1__state;
  if (iVar2 == 0) {
    this->__1__state = -1;
    fVar17 = UnityEngine_Time__get_realtimeSinceStartup();
    if (fVar17 < BugReporting_BugReportSnapshot_TypeInfo->static_fields->_lastReportTime + 1.0) {
      return false;
    }
    fVar17 = UnityEngine_Time__get_realtimeSinceStartup();
    if (*(int *)&(BugReporting_BugReportSnapshot_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(BugReporting_BugReportSnapshot_TypeInfo);
    }
    BugReporting_BugReportSnapshot_TypeInfo->static_fields->_lastReportTime = fVar17;
    UnityEngine_Debug__Log(_Str_Creating_new_bug_report);
    pSVar8 = UnityEngine_Application__get_persistentDataPath();
    pSVar8 = System_IO_Path__Combine(pSVar8,_Str_Temp_Reports_Raw);
    this->_rawPath_5__2 = pSVar8;
    func_0x00018044ee10(&this->_rawPath_5__2,pSVar8);
    pSVar8 = this->_rawPath_5__2;
    if (pSVar8 != (System_String_o *)0x0) {
      pSVar8 = System_String__Replace(pSVar8,_Str__,_Str__);
      this->_rawPath_5__2 = pSVar8;
      func_0x00018044ee10(&this->_rawPath_5__2,pSVar8);
      pSVar8 = this->_rawPath_5__2;
      pSVar9 = (System_IO_DirectoryInfo_o *)func_0x00018044fd60(System_IO_DirectoryInfo_TypeInfo);
      System_IO_DirectoryInfo___ctor(pSVar9,pSVar8);
      this->_rawDirectory_5__3 = pSVar9;
      func_0x00018044ee10(&this->_rawDirectory_5__3,pSVar9);
      pSVar8 = UnityEngine_Application__get_persistentDataPath();
      pSVar8 = System_IO_Path__Combine(pSVar8,_Str_Temp_Reports);
      this->_reportsPath_5__4 = pSVar8;
      func_0x00018044ee10(&this->_reportsPath_5__4,pSVar8);
      pSVar8 = this->_reportsPath_5__4;
      if (pSVar8 != (System_String_o *)0x0) {
        pSVar8 = System_String__Replace(pSVar8,_Str__,_Str__);
        this->_reportsPath_5__4 = pSVar8;
        func_0x00018044ee10(&this->_reportsPath_5__4,pSVar8);
        pSVar8 = this->_rawPath_5__2;
        pSVar9 = (System_IO_DirectoryInfo_o *)func_0x00018044fd60(System_IO_DirectoryInfo_TypeInfo);
        System_IO_DirectoryInfo___ctor(pSVar9,pSVar8);
        if (pSVar9 != (System_IO_DirectoryInfo_o *)0x0) {
          cVar4 = (*(pSVar9->klass->vtable)._10_get_Exists.methodPtr)(pSVar9);
          if (cVar4 != '\0') {
            IOHelpers__DeleteSafely(pSVar9,true);
          }
          System_IO_Directory__CreateDirectory(pSVar8);
          pSVar8 = System_IO_Path__Combine
                             (this->_rawPath_5__2,_Str_screenshot_png);
          UnityEngine_ScreenCapture__CaptureScreenshot(pSVar8);
          pIVar10 = (Il2CppObject *)MediaHelper__WaitForFileToExist(pSVar8,2.0);
          this->__2__current = pIVar10;
          func_0x00018044ee10(&this->__2__current,pIVar10);
          this->__1__state = 1;
          return true;
        }
      }
    }
code_r0x00018080a259:
    FUN_18044fdc0();
code_r0x00018080a25f:
    FUN_18044fdb0();
code_r0x00018080a265:
    FUN_18044fdc0();
code_r0x00018080a26a:
    FUN_18044fdc0();
code_r0x00018080a26f:
    FUN_18044fdb0();
code_r0x00018080a274:
    FUN_18044fdc0();
code_r0x00018080a279:
    FUN_18044fdc0();
code_r0x00018080a27e:
    FUN_18044fdc0();
  }
  else {
    if (iVar2 != 1) {
      return false;
    }
    this->__1__state = -1;
    if (*(int *)&(BugReporting_BugReportSnapshot_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(BugReporting_BugReportSnapshot_TypeInfo);
    }
    __this_00 = BugReporting_BugReportSnapshot_TypeInfo->static_fields->OnBugReportBeingCreated;
    if (__this_00 != (Helpers_Events_Event_string__o *)0x0) {
      Helpers_Events_Event<object>__Invoke
                ((Helpers_Events_Event_T0__o *)__this_00,
                 (Il2CppObject *)this->_rawPath_5__2,
                 _Method_Helpers_Events_Event<string>_Invoke__);
    }
    pSVar8 = this->_rawPath_5__2;
    pSVar8 = System_IO_Path__Combine(pSVar8,_Str_Saves);
    BugReporting_BugReportSnapshot__CopySaveFilesToRawFolder(pSVar8);
    BugReporting_BugReportSnapshot__CopyCrashDumpToRawFolderIfAtStartOfSession
              (this->_rawPath_5__2);
    pSVar8 = this->_rawPath_5__2;
    pSVar11 = BugReporting_BugReportSnapshot__GetLogFilePath(false);
    bVar5 = System_String__IsNullOrEmpty(pSVar11);
    if ((!bVar5) && (bVar5 = System_IO_File__Exists(pSVar11), bVar5)) {
      pSVar12 = System_IO_Path__Combine(pSVar8,_Str_output_log_log);
      System_IO_File__Copy(pSVar11,pSVar12,true);
    }
    pSVar11 = BugReporting_BugReportSnapshot__GetLogFilePath(true);
    bVar5 = System_String__IsNullOrEmpty(pSVar11);
    if ((!bVar5) && (bVar5 = System_IO_File__Exists(pSVar11), bVar5)) {
      pSVar8 = System_IO_Path__Combine(pSVar8,_Str_output_log_prev_log);
      System_IO_File__Copy(pSVar11,pSVar8,true);
    }
    BugReporting_BugReportSnapshot__CreateFpsData(this->_rawPath_5__2);
    BugReporting_BugReportSnapshot__CreateRebindingData
              (this->_rawPath_5__2);
    pSVar9 = this->_rawDirectory_5__3;
    logger = (ILogger_o *)UnityLogger__get_Instance();
    TamperDetection_AntiTamperFolder__CreateAntiTamperFolder(pSVar9,logger);
    pSVar8 = this->_rawPath_5__2;
    pSVar11 = this->_reportsPath_5__4;
    iVar7 = General_RunIDTracker__get_RunIDLifetime();
    SStackX_18._dateData = 0;
    SStackX_18._dateData = (uint64_t)System_DateTime__get_Now();
    SStackX_18._dateData =
         (uint64_t)
         System_DateTime__ToUniversalTime((System_DateTime_o)&SStackX_18);
    provider = System_Globalization_CultureInfo__get_InvariantCulture();
    pSVar12 = System_DateTime__ToString
                        ((System_DateTime_o)&SStackX_18,_Str_yyyy___MM___dd_HH___mm___ss,
                         (System_IFormatProvider_o *)provider);
    arg2 = UnityEngine_Application__get_version();
    aiStackX_8[0] = iVar7;
    pIVar10 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_8);
    pSVar12 = System_String__Format
                        (_Str__0_____1_____2__eic_zip,(Il2CppObject *)pSVar12,pIVar10,
                         (Il2CppObject *)arg2);
    System_IO_Directory__CreateDirectory(pSVar11);
    pSVar11 = System_IO_Path__Combine(pSVar11,pSVar12);
    pSStackX_20 = pSVar11;
    Unity_SharpZipLib_Utils_ZipUtility__CompressFolderToZip
              (pSVar11,_Str_EIC_NoHackyHacksP13453,pSVar8);
    pSVar9 = (System_IO_DirectoryInfo_o *)func_0x00018044fd60(System_IO_DirectoryInfo_TypeInfo);
    System_IO_DirectoryInfo___ctor(pSVar9,pSVar11);
    pSVar8 = this->_rawPath_5__2;
    __this_04 = (System_IO_FileInfo_o *)func_0x00018044fd60(System_IO_FileInfo_TypeInfo);
    System_IO_FileInfo___ctor(__this_04,pSVar8);
    pSVar13 = System_IO_Directory__GetFiles(this->_rawPath_5__2);
    uVar16 = 0;
    if (pSVar13 == (System_String_array *)0x0) goto code_r0x00018080a288;
    for (; uVar1 = (uint)pSVar13->max_length, (int)uVar16 < (int)uVar1; uVar16 = uVar16 + 1) {
      if (uVar1 <= uVar16) goto code_r0x00018080a25f;
      pSVar8 = pSVar13->m_Items[(int)uVar16];
      __this_05 = (System_IO_FileInfo_o *)func_0x00018044fd60(System_IO_FileInfo_TypeInfo);
      System_IO_FileInfo___ctor(__this_05,pSVar8);
      if (__this_05 == (System_IO_FileInfo_o *)0x0) goto code_r0x00018080a26a;
      cVar4 = (*(__this_05->klass->vtable)._10_get_Exists.methodPtr)(__this_05);
      if (cVar4 != '\0') {
        uVar14 = (*(__this_05->klass->vtable)._9_get_Name.methodPtr)
                           (__this_05,(__this_05->klass->vtable)._9_get_Name.method);
        if (__this_04 == (System_IO_FileInfo_o *)0x0) goto code_r0x00018080a265;
        (*(__this_04->klass->vtable)._9_get_Name.methodPtr)
                  (__this_04,(__this_04->klass->vtable)._9_get_Name.method);
        cVar4 = func_0x000182133030(uVar14);
        if (cVar4 == '\0') {
          IOHelpers__DeleteSafely(__this_05);
        }
      }
    }
    pSVar13 = System_IO_Directory__GetDirectories(this->_rawPath_5__2);
    uVar16 = 0;
    if (pSVar13 != (System_String_array *)0x0) {
      for (; uVar1 = (uint)pSVar13->max_length, (int)uVar16 < (int)uVar1; uVar16 = uVar16 + 1) {
        if (uVar1 <= uVar16) goto code_r0x00018080a26f;
        pSVar8 = pSVar13->m_Items[(int)uVar16];
        __this_06 = (System_IO_DirectoryInfo_o *)
                    func_0x00018044fd60(System_IO_DirectoryInfo_TypeInfo);
        System_IO_DirectoryInfo___ctor(__this_06,pSVar8);
        if (__this_06 == (System_IO_DirectoryInfo_o *)0x0) goto code_r0x00018080a27e;
        cVar4 = (*(__this_06->klass->vtable)._10_get_Exists.methodPtr)(__this_06);
        if (cVar4 != '\0') {
          pSVar8 = (System_String_o *)
                   (*(__this_06->klass->vtable)._8_get_FullName.methodPtr)
                             (__this_06,(__this_06->klass->vtable)._8_get_FullName.method);
          if (pSVar9 == (System_IO_DirectoryInfo_o *)0x0) goto code_r0x00018080a279;
          pSVar11 = (System_String_o *)
                    (*(pSVar9->klass->vtable)._8_get_FullName.methodPtr)
                              (pSVar9,(pSVar9->klass->vtable)._8_get_FullName.method);
          if (pSVar8 == (System_String_o *)0x0) goto code_r0x00018080a274;
          bVar5 = System_String__Equals(pSVar8,pSVar11,3);
          if (!bVar5) {
            IOHelpers__DeleteSafely(__this_06,true);
          }
        }
      }
      __this_01 = UnityEngine_InputSystem_Keyboard_TypeInfo->static_fields->_current_k__BackingField
      ;
      if ((__this_01 != (UnityEngine_InputSystem_Keyboard_o *)0x0) &&
         (__this_07 = UnityEngine_InputSystem_Keyboard__get_leftShiftKey
                                (__this_01),
         __this_07 != (UnityEngine_InputSystem_Controls_KeyControl_o *)0x0)) {
        bVar5 = UnityEngine_InputSystem_Controls_ButtonControl__get_isPressed
                          ((UnityEngine_InputSystem_Controls_ButtonControl_o *)__this_07);
        pSVar8 = pSStackX_20;
        if (Config_TypeInfo->static_fields->_IsConferenceModeEnabled_k__BackingField == false) {
          bVar5 = true;
        }
        if (((bVar5 == false) ||
            (bVar5 = System_String__IsNullOrEmpty(pSStackX_20), bVar5)) ||
           (bVar5 = System_IO_File__Exists(pSVar8), !bVar5)) {
code_r0x00018080a20c:
          if (*(int *)&(BugReporting_BugReportSnapshot_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(BugReporting_BugReportSnapshot_TypeInfo);
          }
          __this_03 = BugReporting_BugReportSnapshot_TypeInfo->static_fields->OnBugReportCreated;
          if (__this_03 != (Helpers_Events_Event_o *)0x0) {
            Helpers_Events_Event__Invoke(__this_03);
          }
          return false;
        }
        pSVar11 = System_IO_Path__GetFileName(pSVar8);
        pSVar12 = UnityEngine_Application__get_persistentDataPath();
        pSVar12 = System_IO_Path__Combine(pSVar12,_Str_Temp_Reports_Raw_Submit);
        if (pSVar12 != (System_String_o *)0x0) {
          pSVar12 = System_String__Replace(pSVar12,_Str__,_Str__);
          pSVar9 = (System_IO_DirectoryInfo_o *)
                   func_0x00018044fd60(System_IO_DirectoryInfo_TypeInfo);
          System_IO_DirectoryInfo___ctor(pSVar9,pSVar12);
          IOHelpers__CreateIfNotExist(pSVar9);
          pSVar11 = System_IO_Path__Combine(pSVar12,pSVar11);
          if (pSVar11 != (System_String_o *)0x0) {
            pSVar11 = System_String__Replace(pSVar11,_Str__,_Str__);
            System_IO_File__Move(pSVar8,pSVar11);
            __this_08 = (System_Collections_IEnumerator_c *)
                        func_0x00018044fd60(System_IO_FileInfo_TypeInfo);
            method_00 = (MethodInfo *)0x0;
            System_IO_FileInfo___ctor((System_IO_FileInfo_o *)__this_08,pSVar11);
            lVar15 = *(longlong *)
                      (_Method_AMonoBehaviourSingleton<BugReportManager>_get_Instance__ + 0x20);
            if ((*(byte *)(lVar15 + 0x135) & 1) == 0) {
              lVar15 = FUN_18044d630(lVar15);
            }
            lVar15 = *(longlong *)(*(longlong *)(lVar15 + 0xc0) + 0x10);
            if ((*(byte *)(lVar15 + 0x135) & 1) == 0) {
              lVar15 = FUN_18044d630(lVar15);
            }
            __this_02 = (UnityEngine_MonoBehaviour_o *)**(undefined8 **)(lVar15 + 0xb8);
            if (__this_02 != (UnityEngine_MonoBehaviour_o *)0x0) {
              routine = (System_Collections_IEnumerator_o *)
                        func_0x00018044fd60(BugReporting_BugReportManager_<DoOpen>d__8_TypeInfo);
              BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                        ((System_Configuration_ConfigurationCollectionAttribute_o *)routine,
                         (System_Type_o *)0x0,method_00);
              *(undefined4 *)&routine[1].klass = 0;
              routine[2].klass = __this_08;
              func_0x00018044ee10(routine + 2,__this_08);
              UnityEngine_MonoBehaviour__StartCoroutine(__this_02,routine);
              goto code_r0x00018080a20c;
            }
          }
        }
      }
      goto code_r0x00018080a259;
    }
  }
  FUN_18044fdc0();
code_r0x00018080a288:
  /*NullRef*/ THROW();
  return (bool)uVar6;
}


// RVA 0x80a290


void BugReporting_BugReportSnapshot_<GenerateBugReport>d__8__System_Collections_IEnumerator_Reset
               (BugReporting_BugReportSnapshot__GenerateBugReport_d__8_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_BugReporting_BugReportSnapshot_<GenerateBugReport>d__8_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


