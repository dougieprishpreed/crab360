// RVA 0x5bb9d0


ApplicationQuitHelper_o * ApplicationQuitHelper__get_Instance(MethodInfo *method)

{
  return ApplicationQuitHelper_TypeInfo->static_fields->_Instance_k__BackingField;
}


// RVA 0x5bba80


void ApplicationQuitHelper__set_Instance(ApplicationQuitHelper_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ApplicationQuitHelper_StaticFields *pAVar3;
  ulonglong uVar4;
  bool bVar5;
  
  ApplicationQuitHelper_TypeInfo->static_fields->_Instance_k__BackingField = value;
  pAVar3 = ApplicationQuitHelper_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pAVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pAVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x5bba10


bool ApplicationQuitHelper__get_IsExitingPlayMode(MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = UnityEngine_Application__get_isPlaying();
  if (!bVar1) {
    return bVar1;
  }
  return ApplicationQuitHelper_TypeInfo->static_fields->__isExitingPlayMode;
}


// RVA 0x5bb590


void ApplicationQuitHelper__Awake(ApplicationQuitHelper_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Unity_Burst_BurstCompiler_BurstCompilerHelper_IsBurstEnabled_00000145_PostfixBurstDelegate_o
  *__this_00;
  System_Delegate_o *b;
  System_Delegate_o *pSVar2;
  System_Action_o *pSVar3;
  System_Delegate_o *pSVar4;
  System_Action_o *a;
  bool bVar5;
  
  ApplicationQuitHelper_TypeInfo->static_fields->_Instance_k__BackingField = __this;
  func_0x00018044ee10(ApplicationQuitHelper_TypeInfo->static_fields,__this);
  ApplicationQuitHelper_TypeInfo->static_fields->__isExitingPlayMode = false;
  __this_00 = (Unity_Burst_BurstCompiler_BurstCompilerHelper_IsBurstEnabled_00000145_PostfixBurstDelegate_o
               *)func_0x00018044fd60(System_Func<bool>_TypeInfo);
  System_Func<bool>___ctor
            (__this_00,(Il2CppObject *)__this,_Method_ApplicationQuitHelper_OnWantsToQuit__);
  UnityEngine_Application__add_wantsToQuit((System_Func_bool__o *)__this_00);
  b = (System_Delegate_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (*(int *)&(UnityEngine_Application_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(UnityEngine_Application_TypeInfo);
  }
  a = UnityEngine_Application_TypeInfo->static_fields->quitting;
  do {
    pSVar2 = System_Delegate__Combine((System_Delegate_o *)a,b);
    pSVar4 = (System_Delegate_o *)0x0;
    if (pSVar2 != (System_Delegate_o *)0x0) {
      if ((System_Action_c *)pSVar2->klass == System_Action_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar2);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pSVar3 = (System_Action_o *)
             FUN_180448e20(&UnityEngine_Application_TypeInfo->static_fields->quitting,pSVar4);
    bVar5 = pSVar3 != a;
    a = pSVar3;
  } while (bVar5);
  return;
}


// RVA 0x5bb7b0


void ApplicationQuitHelper__OnDestroy(ApplicationQuitHelper_o *__this,MethodInfo *method)

{
  ApplicationQuitHelper_o *x;
  bool bVar1;
  Unity_Burst_BurstCompiler_BurstCompilerHelper_IsBurstEnabled_00000145_PostfixBurstDelegate_o
  *__this_00;
  System_Action_o *value;
  
  __this_00 = (Unity_Burst_BurstCompiler_BurstCompilerHelper_IsBurstEnabled_00000145_PostfixBurstDelegate_o
               *)func_0x00018044fd60(System_Func<bool>_TypeInfo);
  System_Func<bool>___ctor
            (__this_00,(Il2CppObject *)__this,_Method_ApplicationQuitHelper_OnWantsToQuit__);
  UnityEngine_Application__remove_wantsToQuit((System_Func_bool__o *)__this_00);
  value = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  UnityEngine_Application__remove_quitting(value);
  x = ApplicationQuitHelper_TypeInfo->static_fields->_Instance_k__BackingField;
  bVar1 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)__this);
  if (bVar1) {
    UnityEngine_Debug__Log
              (_Str__ApplicationQuitHelper__Instance_has_been_Destroyed__Closing);
    ApplicationQuitHelper_TypeInfo->static_fields->_Instance_k__BackingField =
         (ApplicationQuitHelper_o *)0x0;
    func_0x00018044ee10(ApplicationQuitHelper_TypeInfo->static_fields,0);
  }
  return;
}


// RVA 0x5bb970


bool ApplicationQuitHelper__OnWantsToQuit(ApplicationQuitHelper_o *__this,MethodInfo *method)

{
  UnityEngine_Debug__Log(_Str__ApplicationQuitHelper__wantsToQuit);
  return true;
}


// RVA 0x5bb6d0


void ApplicationQuitHelper__OnApplicationQuitStarted
               (ApplicationQuitHelper_o *__this,MethodInfo *method)

{
  UnityEngine_ILogger_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  uVar3 = _Str__ApplicationQuitHelper__quitting;
  pUVar1 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
  if (pUVar1 != (UnityEngine_ILogger_o *)0x0) {
    FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar1,3,uVar3);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5bb730


void ApplicationQuitHelper__OnApplicationQuit(ApplicationQuitHelper_o *__this,MethodInfo *method)

{
  UnityEngine_Debug__Log(_Str__ApplicationQuitHelper__OnApplicationQuit__);
  ApplicationQuitHelper_TypeInfo->static_fields->__isExitingPlayMode = true;
  return;
}


