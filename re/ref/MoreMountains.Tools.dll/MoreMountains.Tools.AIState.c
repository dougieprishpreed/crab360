// RVA 0x1ff6b50


void MoreMountains_Tools_AIState__EnterState
               (MoreMountains_Tools_AIState_o *__this,MethodInfo *method)

{
  ushort uVar1;
  MoreMountains_Tools_AIActionsList_o *__this_00;
  System_Collections_IEnumerator_c *pSVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  MoreMountains_Tools_AITransitionsList_o *__this_01;
  UnityEngine_Object_o *x;
  code *pcVar4;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  char cVar5;
  bool bVar6;
  System_Collections_IEnumerator_o *pSVar7;
  VirtualInvokeData *pVVar8;
  longlong *plVar9;
  longlong lVar10;
  
  __this_00 = this->Actions;
  if (__this_00 == (MoreMountains_Tools_AIActionsList_o *)0x0) {
code_r0x000181ff6f44:
    /*NullRef*/ THROW();
    return;
  }
  pSVar7 = MoreMountains_Tools_MMReorderableArray<object>__GetEnumerator
                     ((MoreMountains_Tools_MMReorderableArray_T__o *)__this_00,
                      _Method_MoreMountains_Tools_MMReorderableArray<AIAction>_GetEnumerator__);
  while (pSVar7 != (System_Collections_IEnumerator_o *)0x0) {
    cVar5 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
    uVar11 = 0;
    if (cVar5 == '\0') {
      if (pSVar7 != (System_Collections_IEnumerator_o *)0x0) {
        FUN_180002010(0,System_IDisposable_TypeInfo);
      }
      __this_01 = this->Transitions;
      if (__this_01 == (MoreMountains_Tools_AITransitionsList_o *)0x0) goto code_r0x000181ff6f44;
      pSVar7 = MoreMountains_Tools_MMReorderableArray<object>__GetEnumerator
                         ((MoreMountains_Tools_MMReorderableArray_T__o *)__this_01,
                          _Method_MoreMountains_Tools_MMReorderableArray<AITransition>_GetEnumerator__
                         );
      goto code_r0x000181ff6d50;
    }
    if (pSVar7 == (System_Collections_IEnumerator_o *)0x0) {
code_r0x000181ff6f18:
      FUN_18044fdc0();
      break;
    }
    pSVar2 = pSVar7->klass;
    uVar1._0_1_ = (pSVar2->_2).rank;
    uVar1._1_1_ = (pSVar2->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar3 = (pSVar2->_1).interfaceOffsets;
      do {
        if (pIVar3[uVar11].interfaceType ==
            (Il2CppClass *)System_Collections_Generic_IEnumerator<AIAction>_TypeInfo) {
          pVVar8 = pSVar2->vtable + pIVar3[uVar11].offset;
          goto code_r0x000181ff6c92;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < uVar1);
    }
    pVVar8 = (VirtualInvokeData *)
             FUN_18044cf50(pSVar7,System_Collections_Generic_IEnumerator<AIAction>_TypeInfo,0);
code_r0x000181ff6c92:
    plVar9 = (longlong *)(*pVVar8->methodPtr)(pSVar7,pVVar8->method);
    if (plVar9 == (longlong *)0x0) {
      FUN_18044fdc0();
      goto code_r0x000181ff6f18;
    }
    (**(code **)(*plVar9 + 0x1d8))(plVar9,*(undefined8 *)(*plVar9 + 0x1e0));
  }
  FUN_18044fdc0();
  FUN_18044bb50();
code_r0x000181ff6f29:
  FUN_18044fdc0();
code_r0x000181ff6f2e:
  FUN_18044fdc0();
code_r0x000181ff6f33:
  FUN_18044fdc0();
  goto code_r0x000181ff6f38;
code_r0x000181ff6d50:
  if (pSVar7 != (System_Collections_IEnumerator_o *)0x0) {
    pSVar2 = pSVar7->klass;
    uVar13._0_1_ = (pSVar2->_2).rank;
    uVar13._1_1_ = (pSVar2->_2).minimumAlignment;
    if (uVar13 != 0) {
      pIVar3 = (pSVar2->_1).interfaceOffsets;
      uVar12 = uVar11;
      do {
        if (pIVar3[uVar12].interfaceType == (Il2CppClass *)System_Collections_IEnumerator_TypeInfo)
        {
          pVVar8 = pSVar2->vtable + pIVar3[uVar12].offset;
          goto code_r0x000181ff6db6;
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < uVar13);
    }
    pVVar8 = (VirtualInvokeData *)FUN_18044cf50(pSVar7,System_Collections_IEnumerator_TypeInfo);
code_r0x000181ff6db6:
    cVar5 = (*pVVar8->methodPtr)(pSVar7,pVVar8->method);
    if (cVar5 == '\0') {
      if (pSVar7 != (System_Collections_IEnumerator_o *)0x0) {
        FUN_180002010(0,System_IDisposable_TypeInfo,pSVar7);
      }
      return;
    }
    if (pSVar7 == (System_Collections_IEnumerator_o *)0x0) goto code_r0x000181ff6f33;
    pSVar2 = pSVar7->klass;
    uVar12._0_1_ = (pSVar2->_2).rank;
    uVar12._1_1_ = (pSVar2->_2).minimumAlignment;
    if (uVar12 != 0) {
      pIVar3 = (pSVar2->_1).interfaceOffsets;
      uVar13 = uVar11;
      do {
        if (pIVar3[uVar13].interfaceType ==
            (Il2CppClass *)System_Collections_Generic_IEnumerator<AITransition>_TypeInfo) {
          pVVar8 = pSVar2->vtable + pIVar3[uVar13].offset;
          goto code_r0x000181ff6e26;
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < uVar12);
    }
    pVVar8 = (VirtualInvokeData *)
             FUN_18044cf50(pSVar7,System_Collections_Generic_IEnumerator<AITransition>_TypeInfo);
code_r0x000181ff6e26:
    lVar10 = (*pVVar8->methodPtr)(pSVar7);
    if (lVar10 == 0) goto code_r0x000181ff6f2e;
    x = *(UnityEngine_Object_o **)(lVar10 + 0x10);
    bVar6 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (bVar6) {
      plVar9 = *(longlong **)(lVar10 + 0x10);
      if (plVar9 == (longlong *)0x0) goto code_r0x000181ff6f29;
      (**(code **)(*plVar9 + 0x1c8))(plVar9,*(undefined8 *)(*plVar9 + 0x1d0));
    }
    goto code_r0x000181ff6d50;
  }
code_r0x000181ff6f38:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}


// RVA 0x1ff7170


void MoreMountains_Tools_AIState__ExitState
               (MoreMountains_Tools_AIState_o *__this,MethodInfo *method)

{
  ushort uVar1;
  MoreMountains_Tools_AIActionsList_o *__this_00;
  System_Collections_IEnumerator_c *pSVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  MoreMountains_Tools_AITransitionsList_o *__this_01;
  UnityEngine_Object_o *x;
  code *pcVar4;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  char cVar5;
  bool bVar6;
  System_Collections_IEnumerator_o *pSVar7;
  VirtualInvokeData *pVVar8;
  longlong *plVar9;
  longlong lVar10;
  
  __this_00 = this->Actions;
  if (__this_00 == (MoreMountains_Tools_AIActionsList_o *)0x0) {
code_r0x000181ff7564:
    /*NullRef*/ THROW();
    return;
  }
  pSVar7 = MoreMountains_Tools_MMReorderableArray<object>__GetEnumerator
                     ((MoreMountains_Tools_MMReorderableArray_T__o *)__this_00,
                      _Method_MoreMountains_Tools_MMReorderableArray<AIAction>_GetEnumerator__);
  while (pSVar7 != (System_Collections_IEnumerator_o *)0x0) {
    cVar5 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
    uVar11 = 0;
    if (cVar5 == '\0') {
      if (pSVar7 != (System_Collections_IEnumerator_o *)0x0) {
        FUN_180002010(0,System_IDisposable_TypeInfo);
      }
      __this_01 = this->Transitions;
      if (__this_01 == (MoreMountains_Tools_AITransitionsList_o *)0x0) goto code_r0x000181ff7564;
      pSVar7 = MoreMountains_Tools_MMReorderableArray<object>__GetEnumerator
                         ((MoreMountains_Tools_MMReorderableArray_T__o *)__this_01,
                          _Method_MoreMountains_Tools_MMReorderableArray<AITransition>_GetEnumerator__
                         );
      goto code_r0x000181ff7370;
    }
    if (pSVar7 == (System_Collections_IEnumerator_o *)0x0) {
code_r0x000181ff7538:
      FUN_18044fdc0();
      break;
    }
    pSVar2 = pSVar7->klass;
    uVar1._0_1_ = (pSVar2->_2).rank;
    uVar1._1_1_ = (pSVar2->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar3 = (pSVar2->_1).interfaceOffsets;
      do {
        if (pIVar3[uVar11].interfaceType ==
            (Il2CppClass *)System_Collections_Generic_IEnumerator<AIAction>_TypeInfo) {
          pVVar8 = pSVar2->vtable + pIVar3[uVar11].offset;
          goto code_r0x000181ff72b2;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < uVar1);
    }
    pVVar8 = (VirtualInvokeData *)
             FUN_18044cf50(pSVar7,System_Collections_Generic_IEnumerator<AIAction>_TypeInfo,0);
code_r0x000181ff72b2:
    plVar9 = (longlong *)(*pVVar8->methodPtr)(pSVar7,pVVar8->method);
    if (plVar9 == (longlong *)0x0) {
      FUN_18044fdc0();
      goto code_r0x000181ff7538;
    }
    (**(code **)(*plVar9 + 0x1e8))(plVar9,*(undefined8 *)(*plVar9 + 0x1f0));
  }
  FUN_18044fdc0();
  FUN_18044bb50();
code_r0x000181ff7549:
  FUN_18044fdc0();
code_r0x000181ff754e:
  FUN_18044fdc0();
code_r0x000181ff7553:
  FUN_18044fdc0();
  goto code_r0x000181ff7558;
code_r0x000181ff7370:
  if (pSVar7 != (System_Collections_IEnumerator_o *)0x0) {
    pSVar2 = pSVar7->klass;
    uVar13._0_1_ = (pSVar2->_2).rank;
    uVar13._1_1_ = (pSVar2->_2).minimumAlignment;
    if (uVar13 != 0) {
      pIVar3 = (pSVar2->_1).interfaceOffsets;
      uVar12 = uVar11;
      do {
        if (pIVar3[uVar12].interfaceType == (Il2CppClass *)System_Collections_IEnumerator_TypeInfo)
        {
          pVVar8 = pSVar2->vtable + pIVar3[uVar12].offset;
          goto code_r0x000181ff73d6;
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < uVar13);
    }
    pVVar8 = (VirtualInvokeData *)FUN_18044cf50(pSVar7,System_Collections_IEnumerator_TypeInfo);
code_r0x000181ff73d6:
    cVar5 = (*pVVar8->methodPtr)(pSVar7,pVVar8->method);
    if (cVar5 == '\0') {
      if (pSVar7 != (System_Collections_IEnumerator_o *)0x0) {
        FUN_180002010(0,System_IDisposable_TypeInfo,pSVar7);
      }
      return;
    }
    if (pSVar7 == (System_Collections_IEnumerator_o *)0x0) goto code_r0x000181ff7553;
    pSVar2 = pSVar7->klass;
    uVar12._0_1_ = (pSVar2->_2).rank;
    uVar12._1_1_ = (pSVar2->_2).minimumAlignment;
    if (uVar12 != 0) {
      pIVar3 = (pSVar2->_1).interfaceOffsets;
      uVar13 = uVar11;
      do {
        if (pIVar3[uVar13].interfaceType ==
            (Il2CppClass *)System_Collections_Generic_IEnumerator<AITransition>_TypeInfo) {
          pVVar8 = pSVar2->vtable + pIVar3[uVar13].offset;
          goto code_r0x000181ff7446;
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < uVar12);
    }
    pVVar8 = (VirtualInvokeData *)
             FUN_18044cf50(pSVar7,System_Collections_Generic_IEnumerator<AITransition>_TypeInfo);
code_r0x000181ff7446:
    lVar10 = (*pVVar8->methodPtr)(pSVar7);
    if (lVar10 == 0) goto code_r0x000181ff754e;
    x = *(UnityEngine_Object_o **)(lVar10 + 0x10);
    bVar6 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (bVar6) {
      plVar9 = *(longlong **)(lVar10 + 0x10);
      if (plVar9 == (longlong *)0x0) goto code_r0x000181ff7549;
      (**(code **)(*plVar9 + 0x1d8))(plVar9,*(undefined8 *)(*plVar9 + 0x1e0));
    }
    goto code_r0x000181ff7370;
  }
code_r0x000181ff7558:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}


// RVA 0x1ff7570


void MoreMountains_Tools_AIState__PerformActions
               (MoreMountains_Tools_AIState_o *__this,MethodInfo *method)

{
  UnityEngine_Accessibility_AccessibilityNode_ObservableList_T__o *pUVar1;
  MoreMountains_Tools_AIActionsList_o *pMVar2;
  MoreMountains_Tools_AIBrain_o *__this_00;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  UnityEngine_Object_o *x;
  System_String_array *values;
  UnityEngine_GameObject_o *pUVar6;
  System_String_o *pSVar7;
  Il2CppObject *pIVar8;
  int index;
  
  pUVar1 = (UnityEngine_Accessibility_AccessibilityNode_ObservableList_T__o *)
           this->Actions;
  if (pUVar1 != (UnityEngine_Accessibility_AccessibilityNode_ObservableList_T__o *)0x0) {
    iVar5 = System_LocalDataStoreMgr__GetSlotTableLength
                      (pUVar1,_Method_MoreMountains_Tools_MMReorderableArray<AIAction>_get_Count__);
    if (iVar5 == 0) {
      return;
    }
    index = 0;
    pUVar1 = (UnityEngine_Accessibility_AccessibilityNode_ObservableList_T__o *)
             this->Actions;
    while (pUVar1 != (UnityEngine_Accessibility_AccessibilityNode_ObservableList_T__o *)0x0) {
      iVar5 = System_LocalDataStoreMgr__GetSlotTableLength
                        (pUVar1,_Method_MoreMountains_Tools_MMReorderableArray<AIAction>_get_Count__
                        );
      if (iVar5 <= index) {
        return;
      }
      pMVar2 = this->Actions;
      if (pMVar2 == (MoreMountains_Tools_AIActionsList_o *)0x0) break;
      x = (UnityEngine_Object_o *)
          MoreMountains_Tools_MMReorderableArray<object>__get_Item
                    ((MoreMountains_Tools_MMReorderableArray_T__o *)pMVar2,index,
                     _Method_MoreMountains_Tools_MMReorderableArray<AIAction>_get_Item__);
      bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
      if (bVar4) {
        pMVar2 = this->Actions;
        if ((pMVar2 == (MoreMountains_Tools_AIActionsList_o *)0x0) ||
           (pIVar8 = MoreMountains_Tools_MMReorderableArray<object>__get_Item
                               ((MoreMountains_Tools_MMReorderableArray_T__o *)pMVar2,index,
                                _Method_MoreMountains_Tools_MMReorderableArray<AIAction>_get_Item__)
           , pIVar8 == (Il2CppObject *)0x0)) break;
        (*pIVar8->klass->vtable[4].methodPtr)(pIVar8,pIVar8->klass->vtable[4].method);
      }
      else {
        values = (System_String_array *)func_0x00018044ee90(string___TypeInfo,5);
        if (values == (System_String_array *)0x0) break;
        if ((int)values->max_length == 0) {
code_r0x000181ff77e8:
          /*IndexOutOfRange*/ THROW();
          return;
        }
        values->m_Items[0] = _Str_An_action_in_;
        func_0x00018044ee10(values->m_Items);
        __this_00 = this->_brain;
        if ((__this_00 == (MoreMountains_Tools_AIBrain_o *)0x0) ||
           (pUVar6 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this_00),
           pUVar6 == (UnityEngine_GameObject_o *)0x0)) break;
        pSVar7 = (System_String_o *)func_0x00018347d990(pUVar6,0);
        if ((uint)values->max_length < 2) goto code_r0x000181ff77e8;
        values->m_Items[1] = pSVar7;
        func_0x00018044ee10(values->m_Items + 1,pSVar7);
        if ((uint)values->max_length < 3) goto code_r0x000181ff77e8;
        values->m_Items[2] = _Str__on_state_;
        func_0x00018044ee10(values->m_Items + 2);
        if ((uint)values->max_length < 4) goto code_r0x000181ff77e8;
        values->m_Items[3] = this->StateName;
        func_0x00018044ee10(values->m_Items + 3);
        if ((uint)values->max_length < 5) goto code_r0x000181ff77e8;
        values->m_Items[4] = _Str__is_null_;
        func_0x00018044ee10(values->m_Items + 4);
        pSVar7 = System_String__Concat(values);
        UnityEngine_Debug__LogError((Il2CppObject *)pSVar7);
      }
      index = index + 1;
      pUVar1 = (UnityEngine_Accessibility_AccessibilityNode_ObservableList_T__o *)
               this->Actions;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x1ff6f50


void MoreMountains_Tools_AIState__EvaluateTransitions
               (MoreMountains_Tools_AIState_o *__this,MethodInfo *method)

{
  UnityEngine_Accessibility_AccessibilityNode_ObservableList_T__o *pUVar1;
  MoreMountains_Tools_AITransitionsList_o *pMVar2;
  void *pvVar3;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  int32_t iVar7;
  Il2CppObject *pIVar8;
  Il2CppClass *pIVar9;
  int index;
  MoreMountains_Tools_AIBrain_o *pMVar10;
  MethodInfo *pMVar11;
  MoreMountains_Tools_AIBrain_c *pMVar12;
  
  pUVar1 = (UnityEngine_Accessibility_AccessibilityNode_ObservableList_T__o *)
           this->Transitions;
  if (pUVar1 != (UnityEngine_Accessibility_AccessibilityNode_ObservableList_T__o *)0x0) {
    iVar7 = System_LocalDataStoreMgr__GetSlotTableLength
                      (pUVar1,
                       _Method_MoreMountains_Tools_MMReorderableArray<AITransition>_get_Count__);
    if (iVar7 == 0) {
      return;
    }
    index = 0;
    pUVar1 = (UnityEngine_Accessibility_AccessibilityNode_ObservableList_T__o *)
             this->Transitions;
    while (pUVar1 != (UnityEngine_Accessibility_AccessibilityNode_ObservableList_T__o *)0x0) {
      iVar7 = System_LocalDataStoreMgr__GetSlotTableLength
                        (pUVar1,
                         _Method_MoreMountains_Tools_MMReorderableArray<AITransition>_get_Count__);
      if (iVar7 <= index) {
        return;
      }
      pMVar2 = this->Transitions;
      if ((pMVar2 == (MoreMountains_Tools_AITransitionsList_o *)0x0) ||
         (pIVar8 = MoreMountains_Tools_MMReorderableArray<object>__get_Item
                             ((MoreMountains_Tools_MMReorderableArray_T__o *)pMVar2,index,
                              _Method_MoreMountains_Tools_MMReorderableArray<AITransition>_get_Item__
                             ), pIVar8 == (Il2CppObject *)0x0)) break;
      pIVar9 = pIVar8[1].klass;
      bVar5 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pIVar9,(UnityEngine_Object_o *)0x0);
      if (bVar5) {
        pMVar2 = this->Transitions;
        if (((pMVar2 == (MoreMountains_Tools_AITransitionsList_o *)0x0) ||
            (pIVar8 = MoreMountains_Tools_MMReorderableArray<object>__get_Item
                                ((MoreMountains_Tools_MMReorderableArray_T__o *)pMVar2,index,
                                 _Method_MoreMountains_Tools_MMReorderableArray<AITransition>_get_Item__
                                ), pIVar8 == (Il2CppObject *)0x0)) ||
           (pIVar9 = pIVar8[1].klass, pIVar9 == (Il2CppClass *)0x0)) break;
        pvVar3 = (pIVar9->_1).image;
        cVar6 = (**(code **)((longlong)pvVar3 + 0x178))
                          (pIVar9,*(undefined8 *)((longlong)pvVar3 + 0x180));
        pMVar2 = this->Transitions;
        if (pMVar2 == (MoreMountains_Tools_AITransitionsList_o *)0x0) break;
        if (cVar6 == '\0') {
          pIVar8 = MoreMountains_Tools_MMReorderableArray<object>__get_Item
                             ((MoreMountains_Tools_MMReorderableArray_T__o *)pMVar2,index,
                              _Method_MoreMountains_Tools_MMReorderableArray<AITransition>_get_Item__
                             );
          if (pIVar8 == (Il2CppObject *)0x0) break;
          bVar5 = System_String__IsNullOrEmpty((System_String_o *)pIVar8[2].klass)
          ;
          if (!bVar5) {
            pMVar2 = this->Transitions;
            if (pMVar2 != (MoreMountains_Tools_AITransitionsList_o *)0x0) {
              pMVar10 = this->_brain;
              pIVar8 = MoreMountains_Tools_MMReorderableArray<object>__get_Item
                                 ((MoreMountains_Tools_MMReorderableArray_T__o *)pMVar2,index,
                                  _Method_MoreMountains_Tools_MMReorderableArray<AITransition>_get_Item__
                                 );
              if ((pIVar8 != (Il2CppObject *)0x0) &&
                 (pMVar10 != (MoreMountains_Tools_AIBrain_o *)0x0)) {
                pMVar12 = pMVar10->klass;
                pIVar9 = pIVar8[2].klass;
                pMVar11 = (pMVar12->vtable)._12_TransitionToState.method;
code_r0x000181ff70f0:
                (*(pMVar12->vtable)._12_TransitionToState.methodPtr)(pMVar10,pIVar9,pMVar11);
                return;
              }
            }
            break;
          }
        }
        else {
          pIVar8 = MoreMountains_Tools_MMReorderableArray<object>__get_Item
                             ((MoreMountains_Tools_MMReorderableArray_T__o *)pMVar2,index,
                              _Method_MoreMountains_Tools_MMReorderableArray<AITransition>_get_Item__
                             );
          if (pIVar8 == (Il2CppObject *)0x0) break;
          bVar5 = System_String__IsNullOrEmpty
                            ((System_String_o *)pIVar8[1].monitor);
          if (!bVar5) {
            pMVar2 = this->Transitions;
            if (pMVar2 != (MoreMountains_Tools_AITransitionsList_o *)0x0) {
              pMVar10 = this->_brain;
              pIVar8 = MoreMountains_Tools_MMReorderableArray<object>__get_Item
                                 ((MoreMountains_Tools_MMReorderableArray_T__o *)pMVar2,index,
                                  _Method_MoreMountains_Tools_MMReorderableArray<AITransition>_get_Item__
                                 );
              if ((pIVar8 != (Il2CppObject *)0x0) &&
                 (pMVar10 != (MoreMountains_Tools_AIBrain_o *)0x0)) {
                pMVar12 = pMVar10->klass;
                pIVar9 = (Il2CppClass *)pIVar8[1].monitor;
                pMVar11 = (pMVar12->vtable)._12_TransitionToState.method;
                goto code_r0x000181ff70f0;
              }
            }
            break;
          }
        }
      }
      index = index + 1;
      pUVar1 = (UnityEngine_Accessibility_AccessibilityNode_ObservableList_T__o *)
               this->Transitions;
    }
  }
  /*NullRef*/ THROW();
  return;
}


