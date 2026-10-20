// RVA 0x809000


bool BugReporting_BugReportManager_<DoOpen>d__8__MoveNext
               (BugReporting_BugReportManager__DoOpen_d__8_o *__this,MethodInfo *method)

{
  int iVar1;
  System_IO_FileInfo_o *pSVar2;
  UnityEngine_InputSystem_Keyboard_o *pUVar3;
  UnityEngine_InputSystem_Controls_ButtonControl_o *__this_00;
  code *pcVar4;
  bool bVar5;
  undefined1 uVar6;
  System_IO_DirectoryInfo_o *pSVar7;
  longlong lVar8;
  UnityEngine_WaitForSecondsRealtime_o *__this_01;
  System_String_o *pSVar9;
  MethodInfo *method_00;
  longlong lVar10;
  undefined *puStack_48;
  undefined8 uStack_40;
  undefined *puStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  
  iVar1 = this->__1__state;
  if (iVar1 == 0) {
    this->__1__state = -1;
    pSVar2 = this->zipFileInfo;
    if (pSVar2 == (System_IO_FileInfo_o *)0x0) goto code_r0x00018080936d;
    pSVar7 = System_IO_FileInfo__get_Directory(pSVar2);
    this->_directoryInfo_5__2 = pSVar7;
    func_0x00018044ee10(&this->_directoryInfo_5__2,pSVar7);
    pSVar2 = this->zipFileInfo;
    if (pSVar2 == (System_IO_FileInfo_o *)0x0) goto code_r0x000180809379;
    lVar8 = (*(pSVar2->klass->vtable)._8_get_FullName.methodPtr)
                      (pSVar2,(pSVar2->klass->vtable)._8_get_FullName.method);
    if (pcRam0000000184bdf2a8 == (code *)0x0) {
      puStack_48 = &UNK_18396acd8;
      uStack_40 = 0xb;
      puStack_38 = &UNK_18396acc8;
      uStack_30 = 0xe;
      uStack_28 = 0;
      uStack_24 = 1;
      uStack_20 = 0x18;
      uStack_1c = 0;
      pcRam0000000184bdf2a8 = (code *)func_0x00018044fe20(&puStack_48);
    }
    lVar10 = lVar8 + 0x14;
    if (lVar8 == 0) {
      lVar10 = 0;
    }
    (*pcRam0000000184bdf2a8)(0x2000,5,lVar10,0);
    pSVar7 = this->_directoryInfo_5__2;
    if (pSVar7 != (System_IO_DirectoryInfo_o *)0x0) {
      lVar8 = (*(pSVar7->klass->vtable)._8_get_FullName.methodPtr)
                        (pSVar7,(pSVar7->klass->vtable)._8_get_FullName.method);
      if (pcRam0000000184bdf2a8 == (code *)0x0) {
        puStack_48 = &UNK_18396acd8;
        uStack_40 = 0xb;
        puStack_38 = &UNK_18396acc8;
        uStack_30 = 0xe;
        uStack_28 = 0;
        uStack_24 = 1;
        uStack_20 = 0x18;
        uStack_1c = 0;
        pcRam0000000184bdf2a8 = (code *)func_0x00018044fe20(&puStack_48);
      }
      lVar10 = lVar8 + 0x14;
      if (lVar8 == 0) {
        lVar10 = 0;
      }
      (*pcRam0000000184bdf2a8)(0x1000,5,lVar10,0);
      __this_01 = (UnityEngine_WaitForSecondsRealtime_o *)
                  func_0x00018044fd60(UnityEngine_WaitForSecondsRealtime_TypeInfo);
      UnityEngine_WaitForSecondsRealtime___ctor(__this_01,0.05);
      this->__2__current = (Il2CppObject *)__this_01;
      func_0x00018044ee10(&this->__2__current,__this_01);
      this->__1__state = 1;
      return true;
    }
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    this->__1__state = -1;
    if (UnityEngine_InputSystem_Keyboard_TypeInfo->static_fields->_current_k__BackingField ==
        (UnityEngine_InputSystem_Keyboard_o *)0x0) {
code_r0x0001808092d3:
      if (*(int *)&(Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo->_2).field_0x1c
          == 0) {
        func_0x00018044fe60();
      }
      method_00 = (MethodInfo *)0x0;
      bVar5 = Helpers_CommandLineArguments_CommandLineArgumentsHelper__HasFlag
                        (_Str__BypassBugReportWebsite,false);
      if (!bVar5) {
        bVar5 = DebugGameOptions__get_EnableSteamSupport
                          ((MoreMountains_FeedbacksForThirdParty_MMF_CinemachineTransition_o *)0x0,
                           method_00);
        pSVar9 = _Str_https___forms_gle_A9QeCmD5THNoPqL79;
        if (bVar5) {
          pSVar9 = _Str_steam___openurl_https___forms_gle_A9QeCmD5THNoPqL79;
        }
        PlatformUtils__OpenUrlSafely(pSVar9);
      }
    }
    else {
      pUVar3 = UnityEngine_InputSystem_Keyboard_TypeInfo->static_fields->_current_k__BackingField;
      if ((pUVar3 == (UnityEngine_InputSystem_Keyboard_o *)0x0) ||
         (__this_00 = (UnityEngine_InputSystem_Controls_ButtonControl_o *)
                      (pUVar3->fields).super.m_Description.fields.m_Version,
         __this_00 == (UnityEngine_InputSystem_Controls_ButtonControl_o *)0x0))
      goto code_r0x00018080936d;
      bVar5 = UnityEngine_InputSystem_Controls_ButtonControl__get_isPressed
                        (__this_00);
      if (!bVar5) goto code_r0x0001808092d3;
    }
    pSVar7 = this->_directoryInfo_5__2;
    if (pSVar7 != (System_IO_DirectoryInfo_o *)0x0) {
      pSVar9 = (System_String_o *)(*(pSVar7->klass->vtable)._8_get_FullName.methodPtr)();
      PlatformUtils__OpenUrlSafely(pSVar9);
      return false;
    }
code_r0x00018080936d:
    FUN_18044fdc0();
  }
  FUN_18044fdc0();
code_r0x000180809379:
  /*NullRef*/ THROW();
  return (bool)uVar6;
}


// RVA 0x809380


void BugReporting_BugReportManager_<DoOpen>d__8__System_Collections_IEnumerator_Reset
               (BugReporting_BugReportManager__DoOpen_d__8_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_BugReporting_BugReportManager_<DoOpen>d__8_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


