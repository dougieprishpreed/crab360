// RVA 0x7d7730


bool Helpers_CrashNotifier__get_DidDetectCrash(MethodInfo *method)

{
  return Helpers_CrashNotifier_TypeInfo->static_fields->_DidDetectCrash_k__BackingField;
}


// RVA 0x7d7770


void Helpers_CrashNotifier__set_DidDetectCrash(bool value,MethodInfo *method)

{
  Helpers_CrashNotifier_TypeInfo->static_fields->_DidDetectCrash_k__BackingField = value;
  return;
}


// RVA 0x7d7630


void Helpers_CrashNotifier__Start(Helpers_CrashNotifier_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  uint uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_Action__o *pSVar5;
  System_Action_array *pSVar6;
  TriggerWhenReadyEvent_o *pTVar7;
  code *pcVar8;
  uint uVar9;
  uint uVar10;
  System_Action_o *pSVar11;
  System_Action_o **ppSVar12;
  uint uVar13;
  undefined8 unaff_RDI;
  ulonglong uVar14;
  longlong lVar15;
  bool bVar16;
  
  if (*(int *)&(EIC_Analytics_UgsAnalytics_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(EIC_Analytics_UgsAnalytics_TypeInfo);
  }
  pTVar7 = EIC_Analytics_UgsAnalytics_TypeInfo->static_fields->AnalyticsInitialized;
  pSVar11 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pTVar7 == (TriggerWhenReadyEvent_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  lVar15 = _Method_System_Collections_Generic_List<Action>_Add__;
  if ((pTVar7->fields).super._IsReady_k__BackingField != false) {
    if (pSVar11 != (System_Action_o *)0x0) {
                                              (**(code **)((longlong)&(pSVar11->fields).super.super + 8))
                (*(intptr_t *)((longlong)&(pSVar11->fields).super.super + 0x30),
                 *(intptr_t *)((longlong)&(pSVar11->fields).super.super + 0x18));
      return;
    }
code_r0x0001805cd2b7:
    /*NullRef*/ THROW();
    return;
  }
  pSVar5 = (pTVar7->fields)._callbacks;
  if (pSVar5 == (System_Collections_Generic_List_Action__o *)0x0) goto code_r0x0001805cd2b7;
  piVar1 = &(pSVar5->fields)._version;
  *piVar1 = *piVar1 + 1;
  pSVar6 = (pSVar5->fields)._items;
  if (pSVar6 == (System_Action_array *)0x0) goto code_r0x0001805cd2b7;
  uVar3 = (pSVar5->fields)._size;
  if (uVar3 < (uint)pSVar6->max_length) {
    (pSVar5->fields)._size = uVar3 + 1;
    if ((uint)pSVar6->max_length <= uVar3) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pSVar6->m_Items[(int)uVar3] = pSVar11;
    ppSVar12 = pSVar6->m_Items + (int)uVar3;
    goto SUB_18044ee10;
  }
  lVar15 = *(longlong *)(*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0x70);
  pSVar6 = (pSVar5->fields)._items;
  if (pSVar6 == (System_Action_array *)0x0) goto LAB_180e9f789;
  uVar3 = (pSVar5->fields)._size;
  uVar13 = uVar3 + 1;
  if ((int)pSVar6->max_length < (int)uVar13) {
    if (pSVar6->max_length == 0) {
      lVar15 = *(longlong *)(*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0x78);
      uVar9 = 4;
LAB_180e9f72f:
      uVar10 = uVar9;
    }
    else {
      uVar9 = (int)pSVar6->max_length * 2;
      uVar10 = 0x7fefffff;
      lVar15 = *(longlong *)(*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0x78);
      if (uVar9 < 0x7ff00000) goto LAB_180e9f72f;
    }
    if ((int)uVar13 <= (int)uVar10) {
      uVar13 = uVar10;
    }
    func_0x0001800324b0(pSVar5,uVar13,
                        *(undefined8 *)(*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0xf0),
                        lVar15,unaff_RDI);
  }
  pSVar6 = (pSVar5->fields)._items;
  (pSVar5->fields)._size = uVar3 + 1;
  if (pSVar6 == (System_Action_array *)0x0) {
LAB_180e9f789:
    /*NullRef*/ THROW();
    return;
  }
  if ((uint)pSVar6->max_length <= uVar3) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  pSVar6->m_Items[(int)uVar3] = pSVar11;
  ppSVar12 = pSVar6->m_Items + (int)uVar3;
SUB_18044ee10:
  if (_DAT_184bfa5b8 != 0) {
    uVar14 = (ulonglong)((uint)((ulonglong)ppSVar12 >> 0x12) & 0x7fff);
    do {
      uVar4 = *(ulonglong *)(uVar14 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar14 * 8 + 0x184c42760);
      LOCK();
      bVar16 = uVar4 == *puVar2;
      if (bVar16) {
        *puVar2 = uVar4 | 1L << ((uint)((ulonglong)ppSVar12 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar16);
  }
  return;
}


// RVA 0x7d7020


void Helpers_CrashNotifier__CheckLogForCrash(Helpers_CrashNotifier_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  System_String_o *pSVar4;
  System_IO_FileStream_o *stream;
  System_Text_Encoding_o *pSVar5;
  System_IO_StreamReader_o *__this_00;
  longlong lVar6;
  longlong lVar7;
  System_Char_array *trimChars;
  Il2CppObject *arg1;
  System_Type_o *arg0;
  int iVar8;
  int aiStackX_18 [2];
  System_IO_FileStream_o *pSStackX_20;
  System_IO_StreamReader_o *apSStack_88 [6];
  undefined4 uStack_58;
  undefined8 uStack_50;
  System_IO_FileStream_o **ppSStack_48;
  undefined8 uStack_40;
  System_IO_StreamReader_o **ppSStack_38;
  
  iVar8 = 0;
  pSStackX_20 = (System_IO_FileStream_o *)0x0;
  apSStack_88[0] = (System_IO_StreamReader_o *)0x0;
  uStack_58 = 0;
  pSVar4 = BugReporting_BugReportSnapshot__GetLogFilePath(true);
  bVar2 = System_String__IsNullOrEmpty(pSVar4);
  if ((!bVar2) && (bVar2 = System_IO_File__Exists(pSVar4), bVar2)) {
    stream = System_IO_File__OpenRead(pSVar4);
    uStack_50 = 0;
    ppSStack_48 = &pSStackX_20;
    pSStackX_20 = stream;
    pSVar5 = System_Text_Encoding__get_UTF8();
    __this_00 = (System_IO_StreamReader_o *)func_0x00018044fd60(System_IO_StreamReader_TypeInfo);
    System_IO_StreamReader___ctor(__this_00,(System_IO_Stream_o *)stream,pSVar5);
    uStack_40 = 0;
    ppSStack_38 = apSStack_88;
    apSStack_88[0] = __this_00;
    if (pSStackX_20 == (System_IO_FileStream_o *)0x0) {
code_r0x0001807d761f:
      FUN_18044fdc0();
      FUN_18044bb50();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    lVar6 = (*(pSStackX_20->klass->vtable)._11_get_Length.methodPtr)
                      (pSStackX_20,(pSStackX_20->klass->vtable)._11_get_Length.method);
    lVar7 = lVar6;
    do {
      do {
        lVar6 = lVar6 + -1;
        if (lVar6 < 0) goto code_r0x0001807d7431;
        if (pSStackX_20 == (System_IO_FileStream_o *)0x0) {
code_r0x0001807d761a:
          FUN_18044fdc0();
          goto code_r0x0001807d761f;
        }
        (*(pSStackX_20->klass->vtable)._32_Seek.methodPtr)
                  (pSStackX_20,lVar6,0,(pSStackX_20->klass->vtable)._32_Seek.method);
        if (pSStackX_20 == (System_IO_FileStream_o *)0x0) {
code_r0x0001807d7615:
          FUN_18044fdc0();
          goto code_r0x0001807d761a;
        }
        iVar3 = (*(pSStackX_20->klass->vtable)._36_ReadByte.methodPtr)
                          (pSStackX_20,(pSStackX_20->klass->vtable)._36_ReadByte.method);
      } while ((iVar3 != 10) && (lVar6 != 0));
      if (pSStackX_20 == (System_IO_FileStream_o *)0x0) {
code_r0x0001807d7610:
        FUN_18044fdc0();
        goto code_r0x0001807d7615;
      }
      (*(pSStackX_20->klass->vtable)._12_get_Position.methodPtr)
                (pSStackX_20,(pSStackX_20->klass->vtable)._12_get_Position.method);
      if (lVar6 == 0) {
        if (pSStackX_20 != (System_IO_FileStream_o *)0x0) {
          (*(pSStackX_20->klass->vtable)._32_Seek.methodPtr)
                    (pSStackX_20,0,0,(pSStackX_20->klass->vtable)._32_Seek.method);
          goto code_r0x0001807d726f;
        }
code_r0x0001807d75de:
        FUN_18044fdc0();
code_r0x0001807d75e3:
        FUN_18044fdb0();
code_r0x0001807d75e8:
        FUN_18044fdc0();
code_r0x0001807d75ed:
        FUN_18044fdc0();
code_r0x0001807d75f2:
        FUN_18044fdc0();
code_r0x0001807d75f7:
        FUN_18044fdc0();
code_r0x0001807d75fc:
        FUN_18044fdc0();
code_r0x0001807d7601:
        FUN_18044fdc0();
code_r0x0001807d7606:
        FUN_18044fdc0();
code_r0x0001807d760b:
        FUN_18044fdc0();
        goto code_r0x0001807d7610;
      }
code_r0x0001807d726f:
      if (pSStackX_20 == (System_IO_FileStream_o *)0x0) goto code_r0x0001807d760b;
      iVar3 = (*(pSStackX_20->klass->vtable)._12_get_Position.methodPtr)
                        (pSStackX_20,(pSStackX_20->klass->vtable)._12_get_Position.method);
      lVar7 = func_0x00018044ee90(byte___TypeInfo,(int)lVar7 - iVar3);
      if (lVar7 == 0) goto code_r0x0001807d7606;
      if (pSStackX_20 == (System_IO_FileStream_o *)0x0) goto code_r0x0001807d7601;
      FUN_180004450(0x22,pSStackX_20,lVar7,0,*(undefined4 *)(lVar7 + 0x18));
      pSVar5 = System_Text_Encoding__get_UTF8();
      if (pSVar5 == (System_Text_Encoding_o *)0x0) goto code_r0x0001807d75fc;
      pSVar4 = (System_String_o *)(*(pSVar5->klass->vtable)._35_GetString.methodPtr)(pSVar5,lVar7);
      trimChars = (System_Char_array *)func_0x00018044ee90(char___TypeInfo,2);
      if (trimChars == (System_Char_array *)0x0) goto code_r0x0001807d75f7;
      if ((int)trimChars->max_length == 0) {
        FUN_18044fdb0();
        goto code_r0x0001807d75de;
      }
      trimChars->m_Items[0] = 0xd;
      if ((uint)trimChars->max_length < 2) goto code_r0x0001807d75e3;
      trimChars->m_Items[1] = 10;
      if (pSVar4 == (System_String_o *)0x0) goto code_r0x0001807d75f2;
      pSVar4 = System_String__TrimEnd(pSVar4,trimChars);
      if (pSVar4 == (System_String_o *)0x0) goto code_r0x0001807d75ed;
      bVar2 = System_String__StartsWith(pSVar4,_Str_Crash___,3);
      if ((bVar2) ||
         (bVar2 = System_String__EndsWith(pSVar4,_Str_Crash___,3), bVar2)) {
        Helpers_CrashNotifier_TypeInfo->static_fields->_DidDetectCrash_k__BackingField = true;
        EIC_Analytics_GameCrashedEvent__Record();
        arg0 = System_Object__GetType((Il2CppObject *)__this);
        pSVar4 = System_String__Format
                           (_Str___0___Previous_run_ended_with_crash_,(Il2CppObject *)arg0);
        UnityEngine_Debug__LogError((Il2CppObject *)pSVar4);
        if (apSStack_88[0] != (System_IO_StreamReader_o *)0x0) {
          FUN_180002010(0,System_IDisposable_TypeInfo,apSStack_88[0]);
        }
        if (pSStackX_20 == (System_IO_FileStream_o *)0x0) {
          return;
        }
        FUN_180002010(0,System_IDisposable_TypeInfo,pSStackX_20);
        return;
      }
      if (pSStackX_20 == (System_IO_FileStream_o *)0x0) goto code_r0x0001807d75e8;
      (*(pSStackX_20->klass->vtable)._32_Seek.methodPtr)(pSStackX_20,lVar6);
      iVar8 = iVar8 + 1;
      lVar7 = lVar6;
    } while (iVar8 < 0x4e21);
    aiStackX_18[0] = iVar8;
    arg1 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_18);
    pSVar4 = System_String__Format
                       (_Str___0___Read__1__lines_and_unable_to_find_a_crash_log__Skippin,
                        _Str_CrashNotifier,arg1);
    UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar4);
code_r0x0001807d7431:
    if (apSStack_88[0] != (System_IO_StreamReader_o *)0x0) {
      FUN_180002010(0,System_IDisposable_TypeInfo,apSStack_88[0]);
    }
    if (pSStackX_20 != (System_IO_FileStream_o *)0x0) {
      FUN_180002010(0,System_IDisposable_TypeInfo,pSStackX_20);
    }
  }
  return;
}


// RVA 0x7d76f0


void Helpers_CrashNotifier___ctor(Helpers_CrashNotifier_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  return;
}


