// RVA 0x2011fd0


void MoreMountains_Tools_MMDebugMenuCommands__Now(MethodInfo *method)

{
  System_String_o *pSVar1;
  float __this;
  
  __this = UnityEngine_Time__get_time();
  pSVar1 = System_Single__ToString(__this);
  pSVar1 = System_String__Concat(_Str_Time_time_is_,pSVar1);
  MoreMountains_Tools_MMDebug__DebugLogTime((Il2CppObject *)pSVar1,_Str_,3,true);
  return;
}


// RVA 0x2011ac0


void MoreMountains_Tools_MMDebugMenuCommands__Clear(MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_MMDebug_DebugLogItem__o *pSVar2;
  MoreMountains_Tools_MMDebug_MMDebugLogEvent_Delegate_o *pMVar3;
  code *pcVar4;
  undefined8 uVar5;
  int32_t iVar6;
  float fVar7;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  int32_t iStack_48;
  float fStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  undefined *puStack_30;
  
  if (cRam0000000184be6dda == '\0') {
    puStack_30 = &UNK_182011ad9;
    il2cpp_init_metadata(&MoreMountains_Tools_MMDebug_TypeInfo);
    cRam0000000184be6dda = '\x01';
  }
  if (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c == 0) {
    puStack_30 = &UNK_182011af5;
    func_0x00018044fe60();
  }
  if (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMDebug_TypeInfo);
  }
  pSVar2 = MoreMountains_Tools_MMDebug_TypeInfo->static_fields->LogHistory;
  if (pSVar2 != (System_Collections_Generic_List_MMDebug_DebugLogItem__o *)0x0) {
    iVar6 = (pSVar2->fields)._size;
    piVar1 = &(pSVar2->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar2->fields)._size = 0;
    if (0 < iVar6) {
      System_Array__Clear((System_Array_o *)(pSVar2->fields)._items,0,iVar6);
    }
    iVar6 = UnityEngine_Time__get_frameCount();
    fVar7 = UnityEngine_Time__get_time();
    uVar5 = _Str_;
    uStack_60 = 0;
    uStack_78 = 0;
    uStack_70 = 0;
    uStack_68 = 0;
    func_0x00018044ee10(&uStack_78,0);
    uStack_70 = uVar5;
    func_0x00018044ee10(&uStack_70,uVar5);
    uStack_50 = uStack_70;
    uStack_58 = uStack_78;
    uStack_60._4_4_ = (uint)((ulonglong)uStack_60 >> 0x20) & 0xffffff00;
    uStack_3c = uStack_60._4_4_;
    uStack_68 = CONCAT44(fVar7,iVar6);
    uStack_60 = (ulonglong)uStack_60._4_4_ << 0x20;
    pMVar3 = MoreMountains_Tools_MMDebug_MMDebugLogEvent_TypeInfo->static_fields->OnEvent;
    if (pMVar3 != (MoreMountains_Tools_MMDebug_MMDebugLogEvent_Delegate_o *)0x0) {
      uStack_40 = 0;
      iStack_48 = iVar6;
      fStack_44 = fVar7;
      (*(code *)(pMVar3->fields).super.super.invoke_impl)
                ((pMVar3->fields).super.super.method_code,&uStack_58,
                 (pMVar3->fields).super.super.method);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20120f0


void MoreMountains_Tools_MMDebugMenuCommands__Restart(MethodInfo *method)

{
  System_String_o *sceneName;
  UnityEngine_SceneManagement_Scene_Fields aUStackX_10 [6];
  
  aUStackX_10[0].m_Handle = 0;
  aUStackX_10[0].m_Handle =
       (int32_t)UnityEngine_SceneManagement_SceneManager__GetActiveScene();
  sceneName = UnityEngine_SceneManagement_Scene__get_name
                        ((UnityEngine_SceneManagement_Scene_Fields)(int32_t)aUStackX_10);
  UnityEngine_SceneManagement_SceneManager__LoadScene(sceneName,0);
  return;
}


// RVA 0x2012080


void MoreMountains_Tools_MMDebugMenuCommands__Reload(MethodInfo *method)

{
  System_String_o *sceneName;
  UnityEngine_SceneManagement_Scene_Fields aUStackX_10 [6];
  
  aUStackX_10[0].m_Handle = 0;
  aUStackX_10[0].m_Handle =
       (int32_t)UnityEngine_SceneManagement_SceneManager__GetActiveScene();
  sceneName = UnityEngine_SceneManagement_Scene__get_name
                        ((UnityEngine_SceneManagement_Scene_Fields)(int32_t)aUStackX_10);
  UnityEngine_SceneManagement_SceneManager__LoadScene(sceneName,0);
  return;
}


// RVA 0x2012160


void MoreMountains_Tools_MMDebugMenuCommands__Sysinfo(MethodInfo *method)

{
  System_String_o *message;
  
  message = MoreMountains_Tools_MMDebug__GetSystemInfo();
  MoreMountains_Tools_MMDebug__DebugLogTime((Il2CppObject *)message,_Str_,3,true);
  return;
}


// RVA 0x2011b00


void MoreMountains_Tools_MMDebugMenuCommands__Quit(MethodInfo *method)

{
  if (pcRam0000000184bf14f8 == (code *)0x0) {
    pcRam0000000184bf14f8 = (code *)FUN_18044fe30(&UNK_183abf850);
  }
                                          (*pcRam0000000184bf14f8)(0);
  return;
}


// RVA 0x2011c50


void MoreMountains_Tools_MMDebugMenuCommands__Help(MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  char cVar3;
  ushort uVar4;
  System_Reflection_MethodInfo_array *source;
  System_Func_MethodInfo__string__o *keySelector;
  System_Linq_IOrderedEnumerable_TSource__o *pSVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  System_String_o *str2;
  System_String_o *str0;
  
  str0 = _Str_LIST_OF_COMMANDS;
  source = MoreMountains_Tools_MMDebug__get_Commands();
  if (*(int *)&(MoreMountains_Tools_MMDebugMenuCommands_<>c_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMDebugMenuCommands_<>c_TypeInfo);
  }
  keySelector = MoreMountains_Tools_MMDebugMenuCommands_<>c_TypeInfo->static_fields->__9__7_0;
  if (keySelector == (System_Func_MethodInfo__string__o *)0x0) {
    if (*(int *)&(MoreMountains_Tools_MMDebugMenuCommands_<>c_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMDebugMenuCommands_<>c_TypeInfo);
    }
    keySelector = (System_Func_MethodInfo__string__o *)
                  func_0x00018044fd60(System_Func<MethodInfo__string>_TypeInfo);
    System_Func<object__Nullable<bool>>___ctor();
    MoreMountains_Tools_MMDebugMenuCommands_<>c_TypeInfo->static_fields->__9__7_0 = keySelector;
    func_0x00018044ee10(&MoreMountains_Tools_MMDebugMenuCommands_<>c_TypeInfo->static_fields->
                         __9__7_0,keySelector);
  }
  pSVar5 = System_Linq_Enumerable__OrderBy<ValueTuple<object__object>__object>
                     ((System_Collections_Generic_IEnumerable_TSource__o *)source,
                      (System_Func_TSource__TKey__o *)keySelector,
                      _Method_System_Linq_Enumerable_OrderBy<MethodInfo__string>__);
  if (pSVar5 == (System_Linq_IOrderedEnumerable_TSource__o *)0x0) {
    FUN_18044fdc0();
code_r0x000182011fab:
    FUN_18044fdc0();
code_r0x000182011fb1:
    FUN_18044fdc0();
  }
  else {
    plVar6 = (longlong *)
             FUN_180003600(0,System_Collections_Generic_IEnumerable<MethodInfo>_TypeInfo,pSVar5);
    while (plVar6 != (longlong *)0x0) {
      cVar3 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
      if (cVar3 == '\0') {
        if (plVar6 != (longlong *)0x0) {
          FUN_180002010(0,System_IDisposable_TypeInfo,plVar6);
        }
        MoreMountains_Tools_MMDebug__DebugLogTime
                  ((Il2CppObject *)str0,_Str__FFC400,3,true);
        return;
      }
      if (plVar6 == (longlong *)0x0) goto code_r0x000182011fb1;
      lVar1 = *plVar6;
      uVar4 = 0;
      if (*(ushort *)(lVar1 + 0x12e) != 0) {
        do {
          if (*(System_Collections_Generic_IEnumerator_MethodInfo__c **)
               (*(longlong *)(lVar1 + 0xb0) + (ulonglong)uVar4 * 0x10) ==
              System_Collections_Generic_IEnumerator<MethodInfo>_TypeInfo) {
            puVar7 = (undefined8 *)
                     ((longlong)*(int *)(*(longlong *)(lVar1 + 0xb0) + 8 + (ulonglong)uVar4 * 0x10)
                      * 0x10 + 0x138 + lVar1);
            goto code_r0x000182011ea5;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(ushort *)(lVar1 + 0x12e));
      }
      puVar7 = (undefined8 *)
               FUN_18044cf50(plVar6,System_Collections_Generic_IEnumerator<MethodInfo>_TypeInfo,0);
code_r0x000182011ea5:
      plVar8 = (longlong *)(*(code *)*puVar7)(plVar6,puVar7[1]);
      if (plVar8 == (longlong *)0x0) goto code_r0x000182011fab;
      str2 = (System_String_o *)
             (**(code **)(*plVar8 + 0x1b8))(plVar8,*(undefined8 *)(*plVar8 + 0x1c0));
      str0 = System_String__Concat
                       (str0,_Str____<color__FFFFFF>,str2,_Str_<_color>);
    }
  }
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


// RVA 0x20122f0


void MoreMountains_Tools_MMDebugMenuCommands__Vsync(System_String_array *args,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  System_String_o *pSVar3;
  int32_t aiStackX_8 [8];
  
  aiStackX_8[0] = 0;
  if (args != (System_String_array *)0x0) {
    if (1 < (uint)args->max_length) {
      bVar2 = System_Int32__TryParse(args->m_Items[1],aiStackX_8);
      if (bVar2) {
        UnityEngine_QualitySettings__set_vSyncCount(aiStackX_8[0]);
        pSVar3 = System_Int32__ToString((int32_t)aiStackX_8);
        pSVar3 = System_String__Concat(_Str_VSyncCount_set_to_,pSVar3);
        MoreMountains_Tools_MMDebug__DebugLogTime
                  ((Il2CppObject *)pSVar3,_Str__FFC400,3,true);
      }
      return;
    }
    /*IndexOutOfRange*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2011b40


void MoreMountains_Tools_MMDebugMenuCommands__Framerate
               (System_String_array *args,MethodInfo *method)

{
  code *pcVar1;
  int32_t value;
  bool bVar2;
  System_String_o *pSVar3;
  int32_t aiStackX_8 [8];
  
  aiStackX_8[0] = 0;
  if (args != (System_String_array *)0x0) {
    if (1 < (uint)args->max_length) {
      bVar2 = System_Int32__TryParse(args->m_Items[1],aiStackX_8);
      value = aiStackX_8[0];
      if (bVar2) {
        UnityEngine_Application__set_targetFrameRate(value);
        pSVar3 = System_Int32__ToString((int32_t)aiStackX_8);
        pSVar3 = System_String__Concat(_Str_Framerate_set_to_,pSVar3);
        MoreMountains_Tools_MMDebug__DebugLogTime
                  ((Il2CppObject *)pSVar3,_Str__FFC400,3,true);
      }
      return;
    }
    /*IndexOutOfRange*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20121d0


void MoreMountains_Tools_MMDebugMenuCommands__Timescale
               (System_String_array *args,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  System_Globalization_CultureInfo_o *provider;
  System_String_o *pSVar3;
  float __this;
  float afStackX_8 [8];
  
  afStackX_8[0] = 0.0;
  if (args != (System_String_array *)0x0) {
    if (1 < (uint)args->max_length) {
      pSVar3 = args->m_Items[1];
      provider = System_Globalization_CultureInfo__get_InvariantCulture();
      bVar2 = System_Single__TryParse
                        (pSVar3,0xa7,(System_IFormatProvider_o *)provider,afStackX_8);
      if (bVar2) {
        UnityEngine_Time__set_timeScale(afStackX_8[0]);
        pSVar3 = System_Single__ToString(__this);
        pSVar3 = System_String__Concat(_Str_Timescale_set_to_,pSVar3);
        MoreMountains_Tools_MMDebug__DebugLogTime
                  ((Il2CppObject *)pSVar3,_Str__FFC400,3,true);
      }
      return;
    }
    /*IndexOutOfRange*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20119a0


void MoreMountains_Tools_MMDebugMenuCommands__Biggest(System_String_array *args,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  System_String_o *pSVar3;
  int32_t aiStackX_8 [2];
  int32_t aiStackX_18 [2];
  int aiStackX_20 [2];
  
  aiStackX_18[0] = 0;
  aiStackX_8[0] = 0;
  aiStackX_20[0] = 0;
  if (args == (System_String_array *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (1 < (uint)args->max_length) {
    bVar2 = System_Int32__TryParse(args->m_Items[1],aiStackX_18);
    if (bVar2) {
      if ((uint)args->max_length < 3) goto code_r0x000182011aae;
      bVar2 = System_Int32__TryParse(args->m_Items[2],aiStackX_8);
      if (bVar2) {
        aiStackX_20[0] = aiStackX_8[0];
        if (aiStackX_8[0] <= aiStackX_18[0]) {
          aiStackX_20[0] = aiStackX_18[0];
        }
        pSVar3 = System_Int32__ToString((int32_t)aiStackX_20);
        pSVar3 = System_String__Concat(pSVar3,_Str__is_the_biggest_number);
        MoreMountains_Tools_MMDebug__DebugLogTime
                  ((Il2CppObject *)pSVar3,_Str__FFC400,3,true);
      }
    }
    return;
  }
code_r0x000182011aae:
  /*IndexOutOfRange*/ THROW();
  return;
}


