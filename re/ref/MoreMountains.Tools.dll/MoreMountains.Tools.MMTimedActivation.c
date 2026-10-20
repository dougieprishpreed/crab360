// RVA 0x200a790


void MoreMountains_Tools_MMTimedActivation__Awake
               (MoreMountains_Tools_MMTimedActivation_o *__this,MethodInfo *method)

{
  if (this->ActivationMode == 0) {
                                            (*(__this->klass->vtable)._13_StartChangeState.methodPtr)
              (__this,(__this->klass->vtable)._13_StartChangeState.method);
    return;
  }
  return;
}


// RVA 0x200adb0


System_Collections_ObjectModel_ReadOnlyCollection_ParameterExpression__o *
System_Globalization_RegionInfo__ToString
          (System_Linq_Expressions_BlockExpression_o *__this,MethodInfo *method)

{
  System_Collections_ObjectModel_ReadOnlyCollection_ParameterExpression__o *pSVar1;
  
                                          pSVar1 = (System_Collections_ObjectModel_ReadOnlyCollection_ParameterExpression__o *)
           (*(__this->klass->vtable)._13_GetOrMakeVariables.methodPtr)
                     (__this,(__this->klass->vtable)._13_GetOrMakeVariables.method);
  return pSVar1;
}


// RVA 0x200aa40


void MoreMountains_Tools_MMTimedActivation__Start
               (MoreMountains_Tools_MMTimedActivation_o *__this,MethodInfo *method)

{
  if (this->ActivationMode == 1) {
                                            (*(__this->klass->vtable)._13_StartChangeState.methodPtr)
              (__this,(__this->klass->vtable)._13_StartChangeState.method);
    return;
  }
  return;
}


// RVA 0x200a830


void MoreMountains_Tools_MMTimedActivation__OnEnable
               (MoreMountains_Tools_MMTimedActivation_o *__this,MethodInfo *method)

{
  if (this->ActivationMode == 2) {
                                            (*(__this->klass->vtable)._13_StartChangeState.methodPtr)
              (__this,(__this->klass->vtable)._13_StartChangeState.method);
    return;
  }
  return;
}


// RVA 0x200a8c0


void MoreMountains_Tools_MMTimedActivation__OnTriggerEnter
               (MoreMountains_Tools_MMTimedActivation_o *__this,UnityEngine_Collider_o *collider,
               MethodInfo *method)

{
  code *pcVar1;
  char cVar2;
  UnityEngine_GameObject_o *pUVar3;
  
  if (this->ActivationMode == 3) {
    if (collider == (UnityEngine_Collider_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pUVar3 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)collider);
    cVar2 = (*(__this->klass->vtable)._12_CorrectTagOrLayer.methodPtr)
                      (__this,pUVar3,(__this->klass->vtable)._12_CorrectTagOrLayer.method);
    if (cVar2 != '\0') {
                                              (*(__this->klass->vtable)._13_StartChangeState.methodPtr)
                (__this,(__this->klass->vtable)._13_StartChangeState.method);
      return;
    }
  }
  return;
}


// RVA 0x200a9a0


void MoreMountains_Tools_MMTimedActivation__OnTriggerExit
               (MoreMountains_Tools_MMTimedActivation_o *__this,UnityEngine_Collider_o *collider,
               MethodInfo *method)

{
  code *pcVar1;
  char cVar2;
  UnityEngine_GameObject_o *pUVar3;
  
  if (this->ActivationMode == 4) {
    if (collider == (UnityEngine_Collider_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pUVar3 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)collider);
    cVar2 = (*(__this->klass->vtable)._12_CorrectTagOrLayer.methodPtr)
                      (__this,pUVar3,(__this->klass->vtable)._12_CorrectTagOrLayer.method);
    if (cVar2 != '\0') {
                                              (*(__this->klass->vtable)._13_StartChangeState.methodPtr)
                (__this,(__this->klass->vtable)._13_StartChangeState.method);
      return;
    }
  }
  return;
}


// RVA 0x200a850


void MoreMountains_Tools_MMTimedActivation__OnTriggerEnter2D
               (MoreMountains_Tools_MMTimedActivation_o *__this,UnityEngine_Collider2D_o *collider,
               MethodInfo *method)

{
  code *pcVar1;
  char cVar2;
  UnityEngine_GameObject_o *pUVar3;
  
  if (this->ActivationMode == 5) {
    if (collider == (UnityEngine_Collider2D_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pUVar3 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)collider);
    cVar2 = (*(__this->klass->vtable)._12_CorrectTagOrLayer.methodPtr)
                      (__this,pUVar3,(__this->klass->vtable)._12_CorrectTagOrLayer.method);
    if (cVar2 != '\0') {
                                              (*(__this->klass->vtable)._13_StartChangeState.methodPtr)
                (__this,(__this->klass->vtable)._13_StartChangeState.method);
      return;
    }
  }
  return;
}


// RVA 0x200a930


void MoreMountains_Tools_MMTimedActivation__OnTriggerExit2D
               (MoreMountains_Tools_MMTimedActivation_o *__this,UnityEngine_Collider2D_o *collider,
               MethodInfo *method)

{
  code *pcVar1;
  char cVar2;
  UnityEngine_GameObject_o *pUVar3;
  
  if (this->ActivationMode == 6) {
    if (collider == (UnityEngine_Collider2D_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pUVar3 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)collider);
    cVar2 = (*(__this->klass->vtable)._12_CorrectTagOrLayer.methodPtr)
                      (__this,pUVar3,(__this->klass->vtable)._12_CorrectTagOrLayer.method);
    if (cVar2 != '\0') {
                                              (*(__this->klass->vtable)._13_StartChangeState.methodPtr)
                (__this,(__this->klass->vtable)._13_StartChangeState.method);
      return;
    }
  }
  return;
}


// RVA 0x200a7b0


bool MoreMountains_Tools_MMTimedActivation__CorrectTagOrLayer
               (MoreMountains_Tools_MMTimedActivation_o *__this,UnityEngine_GameObject_o *target,
               MethodInfo *method)

{
  int iVar1;
  System_String_o *__this_00;
  longlong lVar2;
  code *pcVar3;
  undefined1 uVar4;
  uint uVar5;
  UnityEngine_LayerMask_o UVar6;
  UnityEngine_GameObject_o *thing;
  Unity_Collections_NativeText_ReadOnly_o *ptr;
  Unity_Collections_Unicode_Rune_o *pUStackX_20;
  Unity_Collections_LowLevel_Unsafe_UnsafePtrList_ParallelReader_T__o UStack_58;
  System_Span_T__o SStack_48;
  undefined8 uStack_38;
  Unity_Collections_Unicode_Rune_o **ppUStack_30;
  Unity_Collections_LowLevel_Unsafe_UnsafePtrList_ParallelReader_T__o UStack_28;
  
  iVar1 = this->TriggerMode;
  if (iVar1 == 0) {
    return true;
  }
  if (iVar1 == 1) {
    if (target != (UnityEngine_GameObject_o *)0x0) {
      __this_00 = this->TargetTriggerTag;
      if (cRam0000000184bf30c6 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__)
        ;
        il2cpp_init_metadata(&Method_System_ReadOnlySpan<char>_GetPinnableReference__);
        il2cpp_init_metadata(&Method_System_ReadOnlySpan<char>_get_Length__);
        cRam0000000184bf30c6 = '\x01';
      }
      SStack_48.fields._pointer.fields._value = (System_ByReference_T__Fields)0;
      SStack_48.fields._8_8_ = 0;
      pUStackX_20 = (Unity_Collections_Unicode_Rune_o *)0x0;
      UStack_58.fields.Ptr = (Il2CppObject ***)0x0;
      UStack_58.fields.Length = 0;
      UStack_58.fields._12_4_ = 0;
      uStack_38 = 0;
      ppUStack_30 = &pUStackX_20;
      if (target == (UnityEngine_GameObject_o *)0x0) {
        FUN_18044fdc0();
        FUN_18044bb50();
        pcVar3 = (code *)swi(3);
        uVar4 = (*pcVar3)();
        return (bool)uVar4;
      }
      lVar2 = (target->fields).super.m_CachedPtr;
      if (lVar2 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)target);
      }
      if (__this_00 == (System_String_o *)0x0) {
        UStack_58.fields.Ptr = (Il2CppObject ***)0x0;
        UStack_58.fields.Length = 0;
        UStack_58.fields._12_4_ = 0;
      }
      else if ((__this_00->fields)._stringLength == 0) {
        thing = System_IntPtr__op_Explicit((UnityEngine_GameObject_o *)0x1);
        ptr = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                        ((Unity_Collections_NativeText_ReadOnly_o *)thing,(MethodInfo_5F6C50 *)0x0);
        UStack_28.fields.Ptr = (Il2CppObject ***)0x0;
        UStack_28.fields.Length = 0;
        UStack_28.fields._12_4_ = 0;
        World_MapGeneration_MapGenerator_TerrainBiomeDepthNode___ctor
                  (&UStack_28,(Il2CppObject ***)ptr,0,(MethodInfo_627650 *)0x0);
        UStack_58.fields.Ptr = UStack_28.fields.Ptr;
        UStack_58.fields.Length = UStack_28.fields.Length;
        UStack_58.fields._12_4_ = UStack_28.fields._12_4_;
      }
      else {
        SStack_48.fields._pointer.fields._value =
             (System_ByReference_T__Fields)
             System_String__GetRawStringData(__this_00);
        SStack_48.fields._12_4_ = 0;
        SStack_48.fields._length = (__this_00->fields)._stringLength;
        pUStackX_20 = System_ReadOnlySpan<RenderGraphCompilationCache_HashEntry<object>>__GetPinnableReference
                                (&SStack_48,_Method_System_ReadOnlySpan<char>_GetPinnableReference__
                                );
        World_MapGeneration_MapGenerator_TerrainBiomeDepthNode___ctor
                  (&UStack_58,(Il2CppObject ***)pUStackX_20,SStack_48.fields._length,
                   (MethodInfo_627650 *)0x0);
      }
      if (pcRam0000000184bf3170 == (code *)0x0) {
        pcRam0000000184bf3170 = (code *)FUN_18044fe30(&UNK_183acfb50);
      }
      uVar4 = (*pcRam0000000184bf3170)(lVar2,&UStack_58);
      return (bool)uVar4;
    }
code_r0x00018200a827:
    ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_18200a82c;
    /*NullRef*/ THROW();
    return (bool)uVar4;
  }
  if (iVar1 == 2) {
    if (target == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018200a827;
    ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_18200a7e5;
    uVar5 = UnityEngine_GameObject__get_layer(target);
    ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_18200a7f1;
    UVar6 = UnityEngine_UIElements_EasingFunction__op_Implicit
                      (this->TargetTriggerLayer.fields.m_Mask);
    if (((uint)UVar6.fields.m_Mask >> (uVar5 & 0x1f) & 1) != 0) {
      return true;
    }
  }
  return false;
}


// RVA 0x200aa10


void MoreMountains_Tools_MMTimedActivation__StartChangeState
               (MoreMountains_Tools_MMTimedActivation_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  char cVar3;
  longlong lVar4;
  System_NullReferenceException_o *__this_00;
  undefined8 uVar5;
  System_ArgumentException_o *__this_01;
  System_String_o *pSVar6;
  
  lVar4 = (*(__this->klass->vtable)._14_TimedActivationSequence.methodPtr)
                    (__this,(__this->klass->vtable)._14_TimedActivationSequence.method);
  if (lVar4 == 0) {
    uVar5 = func_0x00018044faf0(&System_NullReferenceException_TypeInfo);
    __this_00 = (System_NullReferenceException_o *)func_0x00018044fd60(uVar5);
    pSVar6 = (System_String_o *)func_0x00018044faf0(&Str_routine_is_null);
    System_NullReferenceException___ctor(__this_00,pSVar6);
    uVar5 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    FUN_18044fd80(__this_00,uVar5);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (__this != (MoreMountains_Tools_MMTimedActivation_o *)0x0) {
    lVar1 = this->super.super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                ((Il2CppObject *)__this,_Str_obj);
    }
    if (_DAT_184bf3238 == (code *)0x0) {
      _DAT_184bf3238 = (code *)FUN_18044fe30(&UNK_183ad0390);
    }
    cVar3 = (*_DAT_184bf3238)(lVar1);
    if (cVar3 != '\0') {
      if (DAT_184bf31d7 == '\0') {
        il2cpp_init_metadata(&
                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
                     );
        DAT_184bf31d7 = '\x01';
      }
      lVar1 = this->super.super.super.super.m_CachedPtr;
      if (lVar1 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)__this);
      }
      if (_DAT_184bf3248 == (code *)0x0) {
        _DAT_184bf3248 = (code *)FUN_18044fe30(&UNK_183ad0460);
      }
                                              (*_DAT_184bf3248)(lVar1,lVar4);
      return;
    }
    uVar5 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
    __this_01 = (System_ArgumentException_o *)func_0x00018044fd60(uVar5);
    pSVar6 = (System_String_o *)
             func_0x00018044faf0(&Str_Coroutines_can_only_be_stopped_on_a_MonoBehaviour);
    System_ArgumentException___ctor(__this_01,pSVar6);
    uVar5 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    FUN_18044fd80(__this_01,uVar5);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
            ((Il2CppObject *)0x0,_Str_obj);
  /*NullRef*/ THROW();
  return;
}


// RVA 0x200ad40


System_Collections_IEnumerator_o *
MoreMountains_Tools_MMTimedActivation__TimedActivationSequence
          (MoreMountains_Tools_MMTimedActivation_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 MoreMountains_Tools_MMTimedActivation_<TimedActivationSequence>d__25_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x200a770


void MoreMountains_Tools_MMTimedActivation__Activate
               (MoreMountains_Tools_MMTimedActivation_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  int32_t length;
  UnityEngine_Events_UnityEvent_o *unityEventBase;
  UnityEngine_Events_PersistentCallGroup_o *__this_00;
  UnityEngine_Events_InvokableCallList_o *pUVar3;
  System_Collections_Generic_List_BaseInvokableCall__o *pSVar4;
  System_Collections_Generic_List_object__o *pSVar5;
  code *pcVar6;
  UnityEngine_Events_InvokableCall_o *pUVar7;
  Il2CppObject *pIVar8;
  System_Object_array *pSVar9;
  int index;
  
  if (this->TimedActions == (UnityEngine_Events_UnityEvent_o *)0x0) {
    return;
  }
  unityEventBase = this->TimedActions;
  if ((unityEventBase->fields).super.m_CallsDirty != false) {
    __this_00 = (unityEventBase->fields).super.m_PersistentCalls;
    if (__this_00 == (UnityEngine_Events_PersistentCallGroup_o *)0x0) goto LAB_1834bb928;
    UnityEngine_Events_PersistentCallGroup__Initialize
              (__this_00,(unityEventBase->fields).super.m_Calls,
               (UnityEngine_Events_UnityEventBase_o *)unityEventBase);
    (unityEventBase->fields).super.m_CallsDirty = false;
  }
  pUVar3 = (unityEventBase->fields).super.m_Calls;
  if (pUVar3 == (UnityEngine_Events_InvokableCallList_o *)0x0) goto LAB_1834bb928;
  if ((pUVar3->fields).m_NeedsUpdate != false) {
    pSVar4 = (pUVar3->fields).m_ExecutingCalls;
    if (pSVar4 == (System_Collections_Generic_List_BaseInvokableCall__o *)0x0) goto LAB_1834bb928;
    length = (pSVar4->fields)._size;
    piVar1 = &(pSVar4->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar4->fields)._size = 0;
    if (0 < length) {
      System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,length);
    }
    pSVar5 = (System_Collections_Generic_List_object__o *)(pUVar3->fields).m_ExecutingCalls;
    if (pSVar5 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1834bb928;
    System_Collections_Generic_List<object>__AddRange
              (pSVar5,(System_Collections_Generic_IEnumerable_T__o *)
                      (pUVar3->fields).m_PersistentCalls,
               _Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__);
    pSVar5 = (System_Collections_Generic_List_object__o *)(pUVar3->fields).m_ExecutingCalls;
    if (pSVar5 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1834bb928;
    System_Collections_Generic_List<object>__AddRange
              (pSVar5,(System_Collections_Generic_IEnumerable_T__o *)(pUVar3->fields).m_RuntimeCalls
               ,_Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__);
    (pUVar3->fields).m_NeedsUpdate = false;
  }
  pSVar5 = (System_Collections_Generic_List_object__o *)(pUVar3->fields).m_ExecutingCalls;
  if (pSVar5 != (System_Collections_Generic_List_object__o *)0x0) {
    index = 0;
LAB_1834bb800:
    do {
      if ((pSVar5->fields)._size <= index) {
        return;
      }
      pUVar7 = (UnityEngine_Events_InvokableCall_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if (pUVar7 != (UnityEngine_Events_InvokableCall_o *)0x0) {
        bVar2 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
        if ((bVar2 <= (pUVar7->klass->_2).naturalAligment) &&
           ((pUVar7->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
            (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) {
          UnityEngine_Events_InvokableCall__Invoke(pUVar7);
          index = index + 1;
          goto LAB_1834bb800;
        }
      }
      pUVar7 = (UnityEngine_Events_InvokableCall_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if (pUVar7 != (UnityEngine_Events_InvokableCall_o *)0x0) {
        bVar2 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
        if ((bVar2 <= (pUVar7->klass->_2).naturalAligment) &&
           ((pUVar7->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
            (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) {
          UnityEngine_Events_InvokableCall__Invoke(pUVar7);
          index = index + 1;
          goto LAB_1834bb800;
        }
      }
      pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if ((unityEventBase->fields).m_InvokeArray == (System_Object_array *)0x0) {
        pSVar9 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,0);
        (unityEventBase->fields).m_InvokeArray = pSVar9;
        func_0x00018044ee10(&(unityEventBase->fields).m_InvokeArray,pSVar9);
      }
      if (pIVar8 == (Il2CppObject *)0x0) break;
      (*pIVar8->klass->vtable[4].methodPtr)
                (pIVar8,(unityEventBase->fields).m_InvokeArray,pIVar8->klass->vtable[4].method);
      index = index + 1;
    } while( true );
  }
LAB_1834bb928:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x200aa60


void MoreMountains_Tools_MMTimedActivation__StateChange
               (MoreMountains_Tools_MMTimedActivation_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_TextSection_Relocation__o *pSVar2;
  code *pcVar3;
  UnityEngine_Object_o *pUVar4;
  bool bVar5;
  MethodInfo *pMVar6;
  undefined1 auStack_58 [16];
  UnityEngine_Object_o *pUStack_48;
  undefined1 auStack_40 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_38;
  UnityEngine_Object_o *pUStack_30;
  undefined1 auStack_28 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_20;
  UnityEngine_Object_o *pUStack_18;
  
  auStack_40 = (undefined1  [8])0x0;
  pSStack_38 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pUStack_30 = (UnityEngine_Object_o *)0x0;
  auStack_28 = (undefined1  [8])0x0;
  pSStack_20 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pUStack_18 = (UnityEngine_Object_o *)0x0;
  pSVar2 = (System_Collections_Generic_List_TextSection_Relocation__o *)
           this->TargetGameObjects;
  if (pSVar2 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    pMVar6 = _Method_System_Collections_Generic_List<GameObject>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_58,pSVar2,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<GameObject>_GetEnumerator__);
    auStack_40 = (undefined1  [8])auStack_58._0_8_;
    pSStack_38 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_58._8_8_;
    pUStack_30 = pUStack_48;
    auStack_58._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
    auStack_58._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_40;
    while( true ) {
      bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
                         _Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__);
      pUVar4 = pUStack_30;
      if (!bVar5) break;
      iVar1 = this->TimeDestructionMode;
      if (iVar1 == 0) {
        if (pUStack_30 == (UnityEngine_Object_o *)0x0) goto code_r0x00018200ad1b;
        pMVar6 = (MethodInfo *)0x0;
        UnityEngine_GameObject__SetActive
                  ((UnityEngine_GameObject_o *)pUStack_30,true);
      }
      else if (iVar1 == 1) {
        if (pUStack_30 == (UnityEngine_Object_o *)0x0) {
          FUN_18044fdc0();
code_r0x00018200ad1b:
          FUN_18044fdc0();
          FUN_18044bb50();
          goto code_r0x00018200ad27;
        }
        pMVar6 = (MethodInfo *)0x0;
        UnityEngine_GameObject__SetActive
                  ((UnityEngine_GameObject_o *)pUStack_30,false);
      }
      else if (iVar1 == 2) {
        UnityEngine_Object__Destroy(pUVar4);
      }
    }
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_40,
               _Method_System_Collections_Generic_List_Enumerator<GameObject>_Dispose__,pMVar6);
    pSVar2 = (System_Collections_Generic_List_TextSection_Relocation__o *)
             this->TargetBehaviours;
    if (pSVar2 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
      pMVar6 = _Method_System_Collections_Generic_List<MonoBehaviour>_GetEnumerator__;
      System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_58,pSVar2,
                 (MethodInfo_DD9F30 *)
                 _Method_System_Collections_Generic_List<MonoBehaviour>_GetEnumerator__);
      auStack_28 = (undefined1  [8])auStack_58._0_8_;
      pSStack_20 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_58._8_8_;
      pUStack_18 = pUStack_48;
      auStack_58._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
      auStack_58._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28;
      while( true ) {
        while( true ) {
          while( true ) {
            bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_28,
                               _Method_System_Collections_Generic_List_Enumerator<MonoBehaviour>_MoveNext__
                              );
            pUVar4 = pUStack_18;
            if (!bVar5) {
              BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                        ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
                         _Method_System_Collections_Generic_List_Enumerator<MonoBehaviour>_Dispose__
                         ,pMVar6);
              return;
            }
            iVar1 = this->TimeDestructionMode;
            if (iVar1 != 0) break;
            if (pUStack_18 == (UnityEngine_Object_o *)0x0) goto code_r0x00018200ad2c;
            pMVar6 = (MethodInfo *)0x0;
            UnityEngine_Behaviour__set_enabled
                      ((UnityEngine_Behaviour_o *)pUStack_18,true);
          }
          if (iVar1 == 1) break;
          if (iVar1 == 2) {
            UnityEngine_Object__Destroy(pUVar4);
          }
        }
        if (pUStack_18 == (UnityEngine_Object_o *)0x0) break;
        pMVar6 = (MethodInfo *)0x0;
        UnityEngine_Behaviour__set_enabled
                  ((UnityEngine_Behaviour_o *)pUStack_18,false);
      }
code_r0x00018200ad27:
      FUN_18044fdc0();
code_r0x00018200ad2c:
      FUN_18044fdc0();
      FUN_18044bb50();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x200add0


void MoreMountains_Tools_MMTimedActivation___ctor
               (MoreMountains_Tools_MMTimedActivation_o *__this,MethodInfo *method)

{
  this->ActivationMode = 1;
  this->TimeBeforeStateChange = 2.0;
  this->FrameCount = 1;
  this->TimeDestructionMode = 1;
  return;
}


