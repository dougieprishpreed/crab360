// RVA 0x7e1650


int32_t PlatformSupport_PlatformSupportController__get_PlatformType
                  (PlatformSupport_PlatformSupportController_o *__this,MethodInfo *method)

{
  ushort uVar1;
  PlatformSupport_IPlatformSupportSink_c *pPVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  PlatformSupport_IPlatformSupportSink_o *pPVar4;
  int32_t iVar5;
  VirtualInvokeData *pVVar6;
  ushort uVar7;
  
  pPVar4 = this->_sink;
  if (pPVar4 == (PlatformSupport_IPlatformSupportSink_o *)0x0) {
    return 0;
  }
  pPVar2 = pPVar4->klass;
  uVar1._0_1_ = (pPVar2->_2).rank;
  uVar1._1_1_ = (pPVar2->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar3 = (pPVar2->_1).interfaceOffsets;
    uVar7 = 0;
    do {
      if (pIVar3[uVar7].interfaceType ==
          (Il2CppClass *)PlatformSupport_IPlatformSupportSink_TypeInfo) {
        pVVar6 = pPVar2->vtable + pIVar3[uVar7].offset;
        goto LAB_180003653;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar1);
  }
  pVVar6 = (VirtualInvokeData *)
           FUN_18044cf50(pPVar4,PlatformSupport_IPlatformSupportSink_TypeInfo,0);
LAB_180003653:
                                          iVar5 = (*pVVar6->methodPtr)(pPVar4,pVVar6->method);
  return iVar5;
}


// RVA 0x7e14c0


int32_t PlatformSupport_PlatformSupportController__get_InitializationStatus(MethodInfo *method)

{
  UnityEngine_Object_o *x;
  longlong *plVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  undefined8 *puVar5;
  longlong lVar6;
  ushort uVar7;
  
  lVar6 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<PlatformSupportController>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  x = (UnityEngine_Object_o *)**(undefined8 **)(lVar6 + 0xb8);
  bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    return 0;
  }
  lVar6 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<PlatformSupportController>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  if (**(longlong **)(lVar6 + 0xb8) != 0) {
    if (*(longlong *)(**(longlong **)(lVar6 + 0xb8) + 0x80) == 0) {
      return 0;
    }
    lVar6 = Singleton_get_Instance(_Method_AMonoBehaviourSingleton<PlatformSupportController>_get_Instance__)
    ;
    if ((lVar6 != 0) && (plVar1 = *(longlong **)(lVar6 + 0x80), plVar1 != (longlong *)0x0)) {
      lVar6 = *plVar1;
      if (*(ushort *)(lVar6 + 0x12e) != 0) {
        uVar7 = 0;
        do {
          if (*(PlatformSupport_IPlatformSupportSink_c **)
               (*(longlong *)(lVar6 + 0xb0) + (ulonglong)uVar7 * 0x10) ==
              PlatformSupport_IPlatformSupportSink_TypeInfo) {
            puVar5 = (undefined8 *)
                     ((longlong)
                      (*(int *)(*(longlong *)(lVar6 + 0xb0) + 8 + (ulonglong)uVar7 * 0x10) + 1) *
                      0x10 + 0x138 + lVar6);
            goto LAB_180003653;
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < *(ushort *)(lVar6 + 0x12e));
      }
      puVar5 = (undefined8 *)FUN_18044cf50(plVar1,PlatformSupport_IPlatformSupportSink_TypeInfo,1);
LAB_180003653:
                                              iVar4 = (*(code *)*puVar5)(plVar1,puVar5[1]);
      return iVar4;
    }
  }
  /*NullRef*/ THROW();
  return iVar4;
}


// RVA 0x7e1600


bool PlatformSupport_PlatformSupportController__get_IsInitialized(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = PlatformSupport_PlatformSupportController__get_InitializationStatus();
  return iVar1 == 2;
}


// RVA 0x7e16a0


bool PlatformSupport_PlatformSupportController__get_RequiresRestartingAppDueToInvalidLauncher
               (MethodInfo *method)

{
  UnityEngine_Object_o *x;
  longlong *plVar1;
  code *pcVar2;
  undefined1 uVar3;
  bool bVar4;
  undefined8 *puVar5;
  longlong lVar6;
  ushort uVar7;
  
  lVar6 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<PlatformSupportController>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  x = (UnityEngine_Object_o *)**(undefined8 **)(lVar6 + 0xb8);
  bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar4) {
    return bVar4;
  }
  lVar6 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<PlatformSupportController>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  if ((**(longlong **)(lVar6 + 0xb8) == 0) ||
     (plVar1 = *(longlong **)(**(longlong **)(lVar6 + 0xb8) + 0x80), plVar1 == (longlong *)0x0)) {
    /*NullRef*/ THROW();
    return (bool)uVar3;
  }
  lVar6 = *plVar1;
  if (*(ushort *)(lVar6 + 0x12e) != 0) {
    uVar7 = 0;
    do {
      if (*(PlatformSupport_IPlatformSupportSink_c **)
           (*(longlong *)(lVar6 + 0xb0) + (ulonglong)uVar7 * 0x10) ==
          PlatformSupport_IPlatformSupportSink_TypeInfo) {
        puVar5 = (undefined8 *)
                 ((longlong)
                  (*(int *)(*(longlong *)(lVar6 + 0xb0) + 8 + (ulonglong)uVar7 * 0x10) + 2) * 0x10 +
                  0x138 + lVar6);
        goto LAB_180003653;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(ushort *)(lVar6 + 0x12e));
  }
  puVar5 = (undefined8 *)FUN_18044cf50(plVar1,PlatformSupport_IPlatformSupportSink_TypeInfo,2);
LAB_180003653:
                                          uVar3 = (*(code *)*puVar5)(plVar1,puVar5[1]);
  return (bool)uVar3;
}


// RVA 0x7e0bb0


void PlatformSupport_PlatformSupportController__InitOnPlayMode(MethodInfo *method)

{
  if (*(int *)&(PlatformSupport_PlatformSupportController_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(PlatformSupport_PlatformSupportController_TypeInfo);
  }
  PlatformSupport_PlatformSupportController_TypeInfo->static_fields->s_EverInitialized = false;
  return;
}


// RVA 0x7e0780


void PlatformSupport_PlatformSupportController__ContinueAwake
               (PlatformSupport_PlatformSupportController_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *obj;
  undefined8 uVar3;
  System_Exception_o *__this_00;
  System_String_o *message;
  MethodInfo *in_R8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_AMonoBehaviourSingleton<PlatformSupportController>_ContinueAwake__,in_R8);
  if (*(int *)&(PlatformSupport_PlatformSupportController_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(PlatformSupport_PlatformSupportController_TypeInfo);
  }
  if (PlatformSupport_PlatformSupportController_TypeInfo->static_fields->s_EverInitialized == false)
  {
    obj = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this)
    ;
    if (obj != (UnityEngine_GameObject_o *)0x0) {
      lVar1 = (obj->fields).super.m_CachedPtr;
      if (lVar1 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                  ((Il2CppObject *)obj,_Str_target);
      }
      if (_DAT_184bf3378 == (code *)0x0) {
        _DAT_184bf3378 = (code *)FUN_18044fe30(&UNK_183ad0b90);
      }
                                              (*_DAT_184bf3378)(lVar1);
      return;
    }
    UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
              ((Il2CppObject *)0x0,_Str_target);
    /*NullRef*/ THROW();
    return;
  }
  uVar3 = func_0x00018044faf0(&System_Exception_TypeInfo);
  __this_00 = (System_Exception_o *)func_0x00018044fd60(uVar3);
  message = (System_String_o *)
            func_0x00018044faf0(&Str_Tried_to_Initialize_the_PlatformAPI_twice_in_one_session_);
  System_Exception___ctor(__this_00,message);
  uVar3 = func_0x00018044faf0(&Method_PlatformSupport_PlatformSupportController_ContinueAwake__);
  FUN_18044fd80(__this_00,uVar3);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


// RVA 0x7e0570


void PlatformSupport_PlatformSupportController__AllowInitialization
               (PlatformSupport_PlatformSupportController_o *__this,MethodInfo *method)

{
  ushort uVar1;
  PlatformSupport_IPlatformSupportSink_c *pPVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  PlatformSupport_IPlatformSupportSink_o *pPVar4;
  code *pcVar5;
  ushort uVar6;
  int32_t iVar7;
  undefined8 *puVar8;
  Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *__this_00;
  SteamManager_o *__this_01;
  Il2CppObject *arg2;
  System_String_o *message;
  undefined8 unaff_RBX;
  int32_t aiStackX_18 [4];
  
  iVar7 = PlatformSupport_PlatformSupportController__get_InitializationStatus();
  if (iVar7 == 0) {
    UnityEngine_Debug__Log
              (_Str__PlatformSupportController__Preparing_Platform_support);
    __this_00 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *)
                func_0x00018044fd60(System_Action<EInitializationStatus>_TypeInfo);
    System_Action<int>___ctor
              (__this_00,(Il2CppObject *)__this,
               _Method_PlatformSupport_PlatformSupportController_MarkPlatformStatusChanged__);
    __this_01 = (SteamManager_o *)func_0x00018044fd60(SteamManager_TypeInfo);
    SteamManager___ctor(__this_01,(System_Action_EInitializationStatus__o *)__this_00);
    this->_sink = (PlatformSupport_IPlatformSupportSink_o *)__this_01;
    func_0x00018044ee10(&this->_sink,__this_01);
    pPVar4 = this->_sink;
    if (pPVar4 != (PlatformSupport_IPlatformSupportSink_o *)0x0) {
      pPVar2 = pPVar4->klass;
      uVar6 = 0;
      uVar1._0_1_ = (pPVar2->_2).rank;
      uVar1._1_1_ = (pPVar2->_2).minimumAlignment;
      if (uVar1 != 0) {
        pIVar3 = (pPVar2->_1).interfaceOffsets;
        do {
          if (pIVar3[uVar6].interfaceType ==
              (Il2CppClass *)PlatformSupport_IPlatformSupportSink_TypeInfo) {
                                                    (*pPVar2->vtable[pIVar3[uVar6].offset + 3].methodPtr)
                      (pPVar4,pPVar2->vtable[pIVar3[uVar6].offset + 3].method);
            return;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar1);
      }
      puVar8 = (undefined8 *)
               FUN_18044cf50(pPVar4,PlatformSupport_IPlatformSupportSink_TypeInfo,3,uVar1,unaff_RBX)
      ;
                                              (*(code *)*puVar8)(pPVar4,puVar8[1]);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  aiStackX_18[0] =
       PlatformSupport_PlatformSupportController__get_InitializationStatus();
  arg2 = (Il2CppObject *)
         func_0x00018044ede0(PlatformSupport_EInitializationStatus_TypeInfo,aiStackX_18);
  message = System_String__Format
                      (_Str___0____1____called_while_in_state__2_,_Str_PlatformSupportController,
                       _Str_AllowInitialization,arg2);
  UnityEngine_Debug__LogError((Il2CppObject *)message);
  return;
}


// RVA 0x7e0d10


void PlatformSupport_PlatformSupportController__OnDisable
               (PlatformSupport_PlatformSupportController_o *__this,MethodInfo *method)

{
  ushort uVar1;
  PlatformSupport_IPlatformSupportSink_c *pPVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  PlatformSupport_IPlatformSupportSink_o *pPVar4;
  ushort uVar5;
  int32_t iVar6;
  undefined8 *puVar7;
  undefined8 unaff_RBX;
  
  iVar6 = PlatformSupport_PlatformSupportController__get_InitializationStatus();
  if ((iVar6 == 2) &&
     (pPVar4 = this->_sink, pPVar4 != (PlatformSupport_IPlatformSupportSink_o *)0x0)) {
    pPVar2 = pPVar4->klass;
    uVar5 = 0;
    uVar1._0_1_ = (pPVar2->_2).rank;
    uVar1._1_1_ = (pPVar2->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar3 = (pPVar2->_1).interfaceOffsets;
      do {
        if (pIVar3[uVar5].interfaceType ==
            (Il2CppClass *)PlatformSupport_IPlatformSupportSink_TypeInfo) {
                                                  (*pPVar2->vtable[pIVar3[uVar5].offset + 8].methodPtr)
                    (pPVar4,pPVar2->vtable[pIVar3[uVar5].offset + 8].method);
          return;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar1);
    }
    puVar7 = (undefined8 *)
             FUN_18044cf50(pPVar4,PlatformSupport_IPlatformSupportSink_TypeInfo,8,uVar1,unaff_RBX);
                                            (*(code *)*puVar7)(pPVar4,puVar7[1]);
    return;
  }
  return;
}


// RVA 0x7e1350


void PlatformSupport_PlatformSupportController__Update
               (PlatformSupport_PlatformSupportController_o *__this,MethodInfo *method)

{
  ushort uVar1;
  PlatformSupport_IPlatformSupportSink_c *pPVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  PlatformSupport_IPlatformSupportSink_o *pPVar4;
  ushort uVar5;
  undefined8 *puVar6;
  undefined8 unaff_RBX;
  
  pPVar4 = this->_sink;
  if (pPVar4 != (PlatformSupport_IPlatformSupportSink_o *)0x0) {
    pPVar2 = pPVar4->klass;
    uVar5 = 0;
    uVar1._0_1_ = (pPVar2->_2).rank;
    uVar1._1_1_ = (pPVar2->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar3 = (pPVar2->_1).interfaceOffsets;
      do {
        if (pIVar3[uVar5].interfaceType ==
            (Il2CppClass *)PlatformSupport_IPlatformSupportSink_TypeInfo) {
                                                  (*pPVar2->vtable[pIVar3[uVar5].offset + 4].methodPtr)
                    (pPVar4,pPVar2->vtable[pIVar3[uVar5].offset + 4].method);
          return;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar1);
    }
    puVar6 = (undefined8 *)
             FUN_18044cf50(pPVar4,PlatformSupport_IPlatformSupportSink_TypeInfo,4,uVar1,unaff_RBX);
                                            (*(code *)*puVar6)(pPVar4,puVar6[1]);
    return;
  }
  return;
}


// RVA 0x7e1290


bool PlatformSupport_PlatformSupportController__TryLogin
               (PlatformSupport_PlatformSupportController_o *__this,MethodInfo *method)

{
  ushort uVar1;
  PlatformSupport_IPlatformSupportSink_c *pPVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  PlatformSupport_IPlatformSupportSink_o *pPVar4;
  undefined1 uVar5;
  int32_t iVar6;
  VirtualInvokeData *pVVar7;
  ushort uVar8;
  
  iVar6 = PlatformSupport_PlatformSupportController__get_InitializationStatus();
  if (iVar6 == 2) {
    return true;
  }
  if (this->_sink == (PlatformSupport_IPlatformSupportSink_o *)0x0) {
    return false;
  }
  pPVar4 = this->_sink;
  pPVar2 = pPVar4->klass;
  uVar1._0_1_ = (pPVar2->_2).rank;
  uVar1._1_1_ = (pPVar2->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar3 = (pPVar2->_1).interfaceOffsets;
    uVar8 = 0;
    do {
      if (pIVar3[uVar8].interfaceType ==
          (Il2CppClass *)PlatformSupport_IPlatformSupportSink_TypeInfo) {
        pVVar7 = pPVar2->vtable + (pIVar3[uVar8].offset + 5);
        goto LAB_180003653;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar1);
  }
  pVVar7 = (VirtualInvokeData *)
           FUN_18044cf50(pPVar4,PlatformSupport_IPlatformSupportSink_TypeInfo,5);
LAB_180003653:
                                          uVar5 = (*pVVar7->methodPtr)(pPVar4,pVVar7->method);
  return (bool)uVar5;
}


// RVA 0x7e1020


bool PlatformSupport_PlatformSupportController__TryCloseGameDueToDrmViolationPopup
               (PlatformSupport_PlatformSupportController_o *__this,MethodInfo *method)

{
  ushort uVar1;
  Il2CppObject *__this_00;
  PlatformSupport_IPlatformSupportSink_o *pPVar2;
  PlatformSupport_IPlatformSupportSink_c *pPVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  code *pcVar5;
  bool bVar6;
  undefined1 uVar7;
  System_Type_o *arg1;
  System_String_o *pSVar8;
  undefined8 uVar9;
  VirtualInvokeData *pVVar10;
  ushort uVar11;
  Helpers_CommandLineArguments_CommandLineArgumentData_o HStack_18;
  
  if (cRam0000000184bdf123 == '\0') {
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&PlatformSupport_IPlatformSupportSink_TypeInfo);
    il2cpp_init_metadata(&
                  Method_PlatformSupport_PlatformSupportController_ContinueClosingGameDueToInvalidLauncherPopup__
                 );
    il2cpp_init_metadata(&PlatformSupport_PlatformSupportController_TypeInfo);
    il2cpp_init_metadata(&Str__timestamps);
    il2cpp_init_metadata(&Str___0___Not_launched_via_correct_launcher___1____Showing_popup);
    il2cpp_init_metadata(&Str__PlatformSupportController__IMPORTANT__Build_likely_not_laun);
    il2cpp_init_metadata(&Str_PlatformSupportController);
    cRam0000000184bdf123 = '\x01';
  }
  bVar6 = PlatformSupport_PlatformSupportController__get_RequiresRestartingAppDueToInvalidLauncher
                    ();
  if (!bVar6) {
    if (*(int *)&(Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo->_2).field_0x1c
        == 0) {
      func_0x00018044fe60();
    }
    pSVar8 = _Str__timestamps;
    HStack_18.fields.Flag = (System_String_o *)0x0;
    HStack_18.fields.ArgumentsData = (System_String_array *)0x0;
    if (*(int *)&(Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo->_2).field_0x1c
        == 0) {
      func_0x00018044fe60();
    }
    bVar6 = Helpers_CommandLineArguments_CommandLineArgumentsHelper__TryGetFlagData
                      (pSVar8,&HStack_18,false);
    if (!bVar6) {
      UnityEngine_Debug__LogError
                (_Str__PlatformSupportController__IMPORTANT__Build_likely_not_laun,(MethodInfo *)0x0
                );
    }
    return false;
  }
  __this_00 = (Il2CppObject *)this->_sink;
  if (__this_00 != (Il2CppObject *)0x0) {
    arg1 = System_Object__GetType(__this_00);
    pSVar8 = System_String__Format
                       (_Str___0___Not_launched_via_correct_launcher___1____Showing_popup,
                        _Str_PlatformSupportController,(Il2CppObject *)arg1);
    UnityEngine_Debug__LogError((Il2CppObject *)pSVar8);
    pPVar2 = this->_sink;
    uVar9 = func_0x00018044fd60(System_Action_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    if (pPVar2 != (PlatformSupport_IPlatformSupportSink_o *)0x0) {
      pPVar3 = pPVar2->klass;
      uVar11 = 0;
      uVar1._0_1_ = (pPVar3->_2).rank;
      uVar1._1_1_ = (pPVar3->_2).minimumAlignment;
      if (uVar1 != 0) {
        pIVar4 = (pPVar3->_1).interfaceOffsets;
        do {
          if (pIVar4[uVar11].interfaceType ==
              (Il2CppClass *)PlatformSupport_IPlatformSupportSink_TypeInfo) {
            pVVar10 = pPVar3->vtable + (pIVar4[uVar11].offset + 6);
            goto code_r0x0001807e1245;
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < uVar1);
      }
      pVVar10 = (VirtualInvokeData *)
                FUN_18044cf50(pPVar2,PlatformSupport_IPlatformSupportSink_TypeInfo,6);
code_r0x0001807e1245:
      (*pVVar10->methodPtr)(pPVar2,uVar9,pVVar10->method);
      return true;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar7;
}


// RVA 0x7e08d0


Newtonsoft_Json_Linq_JObject_o *
PlatformSupport_PlatformSupportController__GeneratePlatformDataDumpForBugReport
          (PlatformSupport_PlatformSupportController_o *__this,MethodInfo *method)

{
  ushort uVar1;
  PlatformSupport_IPlatformSupportSink_o *pPVar2;
  PlatformSupport_IPlatformSupportSink_c *pPVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  code *pcVar5;
  bool value;
  System_Type_o *pSVar6;
  System_String_o *pSVar7;
  Newtonsoft_Json_Linq_JObject_o *pNVar8;
  Newtonsoft_Json_Linq_JToken_o *pNVar9;
  VirtualInvokeData *pVVar10;
  ushort uVar11;
  System_Enum_o SStack_28;
  int32_t iStack_18;
  
  pSVar7 = _Str__NULL_;
  if (this->_sink != (PlatformSupport_IPlatformSupportSink_o *)0x0) {
    pSVar6 = System_Object__GetType((Il2CppObject *)this->_sink);
    if (pSVar6 == (System_Type_o *)0x0) {
      FUN_18044fdc0();
      pcVar5 = (code *)swi(3);
      pNVar8 = (Newtonsoft_Json_Linq_JObject_o *)(*pcVar5)();
      return pNVar8;
    }
    pSVar7 = (System_String_o *)(*(pSVar6->klass->vtable)._8_unknown.methodPtr)(pSVar6);
  }
  pNVar8 = (Newtonsoft_Json_Linq_JObject_o *)
           func_0x00018044fd60(Newtonsoft_Json_Linq_JObject_TypeInfo);
  Newtonsoft_Json_Linq_JObject___ctor(pNVar8);
  pNVar9 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar7);
  if (pNVar8 == (Newtonsoft_Json_Linq_JObject_o *)0x0) {
    FUN_18044fdc0();
    pcVar5 = (code *)swi(3);
    pNVar8 = (Newtonsoft_Json_Linq_JObject_o *)(*pcVar5)();
    return pNVar8;
  }
  Newtonsoft_Json_Linq_JObject__Add(pNVar8,_Str_SinkType,pNVar9);
  iStack_18 = PlatformSupport_PlatformSupportController__get_InitializationStatus()
  ;
  SStack_28.klass = (System_Enum_c *)PlatformSupport_EInitializationStatus_TypeInfo;
  SStack_28.monitor = (void *)0xffffffffffffffff;
  pSVar7 = System_Enum__ToString(&SStack_28);
  pNVar9 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar7);
  Newtonsoft_Json_Linq_JObject__Add(pNVar8,_Str_State,pNVar9);
  if (*(int *)(_DAT_184bf8b18 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  pSVar7 = System_Boolean__ToString
                     ((bool)((char)PlatformSupport_PlatformSupportController_TypeInfo->static_fields
                            + '\b'));
  pNVar9 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar7);
  Newtonsoft_Json_Linq_JObject__Add
            (pNVar8,_Str_WasEverInitializedThisSession,pNVar9);
  value = PlatformSupport_PlatformSupportController__get_RequiresRestartingAppDueToInvalidLauncher
                    ();
  pNVar9 = Newtonsoft_Json_Linq_JToken__op_Implicit(value);
  Newtonsoft_Json_Linq_JObject__Add
            (pNVar8,_Str_RequiresRestartingAppDueToInvalidLauncher,pNVar9);
  pPVar2 = this->_sink;
  if (pPVar2 != (PlatformSupport_IPlatformSupportSink_o *)0x0) {
    pPVar3 = pPVar2->klass;
    uVar1._0_1_ = (pPVar3->_2).rank;
    uVar1._1_1_ = (pPVar3->_2).minimumAlignment;
    if (uVar1 != 0) {
      uVar11 = 0;
      pIVar4 = (pPVar3->_1).interfaceOffsets;
      do {
        if (pIVar4[uVar11].interfaceType ==
            (Il2CppClass *)PlatformSupport_IPlatformSupportSink_TypeInfo) {
          pVVar10 = pPVar3->vtable + (pIVar4[uVar11].offset + 10);
          goto code_r0x0001807e0b35;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < uVar1);
    }
    pVVar10 = (VirtualInvokeData *)
              FUN_18044cf50(pPVar2,PlatformSupport_IPlatformSupportSink_TypeInfo,10);
code_r0x0001807e0b35:
    (*pVVar10->methodPtr)(pPVar2,pNVar8,pVVar10->method);
  }
  return pNVar8;
}


// RVA 0x7e0880


void PlatformSupport_PlatformSupportController__ContinueClosingGameDueToInvalidLauncherPopup
               (PlatformSupport_PlatformSupportController_o *__this,MethodInfo *method)

{
  ushort uVar1;
  PlatformSupport_IPlatformSupportSink_c *pPVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  PlatformSupport_IPlatformSupportSink_o *pPVar4;
  code *pcVar5;
  ushort uVar6;
  undefined8 *puVar7;
  undefined8 unaff_RBX;
  
  pPVar4 = this->_sink;
  if (pPVar4 != (PlatformSupport_IPlatformSupportSink_o *)0x0) {
    pPVar2 = pPVar4->klass;
    uVar6 = 0;
    uVar1._0_1_ = (pPVar2->_2).rank;
    uVar1._1_1_ = (pPVar2->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar3 = (pPVar2->_1).interfaceOffsets;
      do {
        if (pIVar3[uVar6].interfaceType ==
            (Il2CppClass *)PlatformSupport_IPlatformSupportSink_TypeInfo) {
                                                  (*pPVar2->vtable[pIVar3[uVar6].offset + 7].methodPtr)
                    (pPVar4,pPVar2->vtable[pIVar3[uVar6].offset + 7].method);
          return;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar1);
    }
    puVar7 = (undefined8 *)
             FUN_18044cf50(pPVar4,PlatformSupport_IPlatformSupportSink_TypeInfo,7,uVar1,unaff_RBX);
                                            (*(code *)*puVar7)(pPVar4,puVar7[1]);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7e0ee0


void PlatformSupport_PlatformSupportController__Shutdown
               (PlatformSupport_PlatformSupportController_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  longlong lVar4;
  
  lVar4 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<PlatformSupportController>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  x = (UnityEngine_Object_o *)**(undefined8 **)(lVar4 + 0xb8);
  bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)__this);
  if (!bVar2) {
    iVar3 = PlatformSupport_PlatformSupportController__get_InitializationStatus();
    if (iVar3 == 2) {
      if (this->_sink == (PlatformSupport_IPlatformSupportSink_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      FUN_180002010(8,PlatformSupport_IPlatformSupportSink_TypeInfo);
    }
  }
  return;
}


// RVA 0x7e0c00


void PlatformSupport_PlatformSupportController__MarkPlatformStatusChanged
               (PlatformSupport_PlatformSupportController_o *__this,int32_t status,
               MethodInfo *method)

{
  TriggerWhenReadyEvent_o *__this_00;
  Helpers_Events_Event_uint__o *__this_01;
  code *pcVar1;
  
  if (status == 2) {
    if (*(int *)&(PlatformSupport_PlatformSupportController_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(PlatformSupport_PlatformSupportController_TypeInfo);
    }
    PlatformSupport_PlatformSupportController_TypeInfo->static_fields->s_EverInitialized = true;
    UnityEngine_Debug__Log
              (_Str__PlatformSupportController__Platform_support_ready);
    __this_00 = this->OnPlatformSupportControllerReady;
    if (__this_00 == (TriggerWhenReadyEvent_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    TriggerWhenReadyEvent__MarkReady(__this_00);
  }
  if (*(int *)&(PlatformSupport_PlatformSupportController_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(PlatformSupport_PlatformSupportController_TypeInfo);
  }
  __this_01 = (Helpers_Events_Event_uint__o *)
              PlatformSupport_PlatformSupportController_TypeInfo->static_fields->
              InitializationStatusChanged;
  if (__this_01 != (Helpers_Events_Event_uint__o *)0x0) {
    Helpers_Events_Event<int>__Invoke
              (__this_01,status,_Method_Helpers_Events_Event<EInitializationStatus>_Invoke__);
  }
  return;
}


// RVA 0x7e0dc0


void PlatformSupport_PlatformSupportController__ShowUnableToConnectToPlatformErrorPopup
               (PlatformSupport_PlatformSupportController_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Il2CppObject *arg1;
  System_String_o *message;
  undefined4 auStackX_8 [2];
  
  if (this->_sink == (PlatformSupport_IPlatformSupportSink_o *)0x0) {
    auStackX_8[0] = 0;
  }
  else {
    auStackX_8[0] = FUN_180003600(0,PlatformSupport_IPlatformSupportSink_TypeInfo);
  }
  arg1 = (Il2CppObject *)func_0x00018044ede0(PlatformSupport_EPlatformType_TypeInfo,auStackX_8);
  message = System_String__Format
                      (_Str___0___Unable_to_connect_to_launcher___1____Showing_popup,
                       _Str_PlatformSupportController,arg1);
  UnityEngine_Debug__LogError((Il2CppObject *)message);
  if (this->_sink != (PlatformSupport_IPlatformSupportSink_o *)0x0) {
    FUN_180002010(9,PlatformSupport_IPlatformSupportSink_TypeInfo);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7e1440


void PlatformSupport_PlatformSupportController___ctor
               (PlatformSupport_PlatformSupportController_o *__this,MethodInfo *method)

{
  TriggerWhenReadyEvent_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (TriggerWhenReadyEvent_o *)func_0x00018044fd60(TriggerWhenReadyEvent_TypeInfo);
  TriggerWhenReadyEvent___ctor(__this_00);
  this->OnPlatformSupportControllerReady = __this_00;
  func_0x00018044ee10(&this->OnPlatformSupportControllerReady,__this_00);
  return;
}


// RVA 0x7e13a0


void PlatformSupport_PlatformSupportController___cctor(MethodInfo *method)

{
  Helpers_Events_Event_T0__T1__T2__T3__o *__this;
  
  __this = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<EInitializationStatus>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (__this,_Method_Helpers_Events_Event<EInitializationStatus>__ctor__);
  PlatformSupport_PlatformSupportController_TypeInfo->static_fields->InitializationStatusChanged =
       (Helpers_Events_Event_EInitializationStatus__o *)__this;
  func_0x00018044ee10(PlatformSupport_PlatformSupportController_TypeInfo->static_fields,__this);
  PlatformSupport_PlatformSupportController_TypeInfo->static_fields->s_EverInitialized = false;
  return;
}


