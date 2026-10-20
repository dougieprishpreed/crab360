// RVA 0x1ffaf40


void MoreMountains_Tools_MMApplicationPlatformActivation__OnEnable
               (MoreMountains_Tools_MMPlatformActivation_o *__this,MethodInfo *method)

{
  if (this->ExecutionTime == 2) {
                                            (*(__this->klass->vtable)._7_Process.methodPtr)
              (__this,(__this->klass->vtable)._7_Process.method);
    return;
  }
  return;
}


// RVA 0x1ffade0


void MoreMountains_Tools_MMApplicationPlatformActivation__Awake
               (MoreMountains_Tools_MMPlatformActivation_o *__this,MethodInfo *method)

{
  if (this->ExecutionTime == 0) {
                                            (*(__this->klass->vtable)._7_Process.methodPtr)
              (__this,(__this->klass->vtable)._7_Process.method);
    return;
  }
  return;
}


// RVA 0x1ffb120


void MoreMountains_Tools_MMApplicationPlatformActivation__Start
               (MoreMountains_Tools_MMPlatformActivation_o *__this,MethodInfo *method)

{
  if (this->ExecutionTime == 1) {
                                            (*(__this->klass->vtable)._7_Process.methodPtr)
              (__this,(__this->klass->vtable)._7_Process.method);
    return;
  }
  return;
}


// RVA 0x1ffaf60


void MoreMountains_Tools_MMApplicationPlatformActivation__Process
               (MoreMountains_Tools_MMApplicationPlatformActivation_o *__this,MethodInfo *method)

{
  int iVar1;
  uint uVar2;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  code *pcVar3;
  Il2CppObject *pIVar4;
  bool bVar5;
  int32_t iVar6;
  MethodInfo *method_00;
  undefined1 auStack_60 [8];
  void *pvStack_58;
  Il2CppObject *pIStack_50;
  undefined1 auStack_48 [8];
  void *pvStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (cRam0000000184be6c7f == '\0') {
    il2cpp_init_metadata(&UnityEngine_Application_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<PlatformBindings>_Dispose__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<PlatformBindings>_MoveNext__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<PlatformBindings>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<PlatformBindings>_GetEnumerator__);
    il2cpp_init_metadata(&UnityEngine_RuntimePlatform_TypeInfo);
    cRam0000000184be6c7f = '\x01';
  }
  auStack_60 = (undefined1  [8])0x0;
  pvStack_58 = (void *)0x0;
  pIStack_50 = (Il2CppObject *)0x0;
  __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
              this->Platforms;
  if (__this_00 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    FUN_18044fdc0();
  }
  else {
    method_00 = _Method_System_Collections_Generic_List<PlatformBindings>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_48,__this_00,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<PlatformBindings>_GetEnumerator__);
    auStack_60 = auStack_48;
    pvStack_58 = pvStack_40;
    pIStack_50 = (Il2CppObject *)CONCAT44(uStack_34,uStack_38);
    while( true ) {
      bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_60,
                         _Method_System_Collections_Generic_List_Enumerator<PlatformBindings>_MoveNext__
                        );
      pIVar4 = pIStack_50;
      if (!bVar5) {
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_60,
                   _Method_System_Collections_Generic_List_Enumerator<PlatformBindings>_Dispose__,
                   method_00);
        UnityEngine_Application__get_platform();
        return;
      }
      if (pIStack_50 == (Il2CppObject *)0x0) break;
      iVar1 = *(int *)&pIStack_50[1].klass;
      iVar6 = UnityEngine_Application__get_platform();
      if (iVar1 == iVar6) {
        uVar2 = *(uint *)((longlong)&pIVar4[1].klass + 4);
        auStack_48 = (undefined1  [8])UnityEngine_RuntimePlatform_TypeInfo;
        pvStack_40 = (void *)0xffffffffffffffff;
        uStack_38 = *(undefined4 *)&pIVar4[1].klass;
        method_00 = (MethodInfo *)
                    System_Enum__ToString((System_Enum_o *)auStack_48);
        (*(__this->klass->vtable)._8_DisableIfNeeded.methodPtr)
                  (__this,(ulonglong)uVar2,method_00,
                   (__this->klass->vtable)._8_DisableIfNeeded.method);
      }
    }
  }
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


// RVA 0x1ffae00


void MoreMountains_Tools_MMApplicationPlatformActivation__DisableIfNeeded
               (MoreMountains_Tools_MMApplicationPlatformActivation_o *__this,int32_t platform,
               System_String_o *platformName,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *pUVar3;
  System_String_o *pSVar4;
  System_Object_array *args;
  
  pUVar3 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
    bVar2 = UnityEngine_GameObject__get_activeInHierarchy(pUVar3);
    if ((bVar2) && (platform == 1)) {
      pUVar3 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
      if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000181ffaf2b;
      UnityEngine_GameObject__SetActive(pUVar3,false);
      if (this->DebugToTheConsole != false) {
        pUVar3 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
        if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000181ffaf2b;
        pSVar4 = (System_String_o *)func_0x00018347d990(pUVar3,0);
        pSVar4 = System_String__Concat
                           (pSVar4,_Str__got_disabled_via_MMPlatformActivation__platform___,
                            platformName,_Str__);
        args = (System_Object_array *)FUN_180003f00(_Method_System_Array_Empty<object>__);
        UnityEngine_Debug__LogFormat(pSVar4,args);
      }
    }
    return;
  }
code_r0x000181ffaf2b:
  /*NullRef*/ THROW();
  return;
}


