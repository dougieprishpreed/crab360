// RVA 0x201c550


void MoreMountains_Tools_MMTouchAxis__Awake
               (MoreMountains_Tools_MMTouchAxis_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_CanvasGroup_o *pUVar3;
  float fVar4;
  
  pUVar3 = (UnityEngine_CanvasGroup_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<CanvasGroup>__);
  this->_canvasGroup = pUVar3;
  func_0x00018044ee10(&this->_canvasGroup);
  pUVar3 = this->_canvasGroup;
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    pUVar3 = this->_canvasGroup;
    if (pUVar3 == (UnityEngine_CanvasGroup_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    fVar4 = UnityEngine_CanvasGroup__get_alpha(pUVar3);
    this->_initialOpacity = fVar4;
  }
                                          (*(__this->klass->vtable)._16_ResetButton.methodPtr)
            (__this,(__this->klass->vtable)._16_ResetButton.method);
  return;
}


// RVA 0x201c900


void MoreMountains_Tools_MMTouchAxis__Update
               (MoreMountains_Tools_MMTouchAxis_o *__this,MethodInfo *method)

{
  float fVar1;
  byte bVar2;
  Il2CppClass *pIVar3;
  MoreMountains_Tools_AxisEvent_o *__this_00;
  code *pcVar4;
  longlong lVar5;
  int iVar6;
  System_Collections_Generic_List_object__o *__this_01;
  Il2CppObject *pIVar7;
  Il2CppClass *pIVar8;
  UnityEngine_Events_InvokableCall_o *__this_02;
  System_Object_array *pSVar9;
  Il2CppObject *pIVar10;
  longlong lVar11;
  undefined8 uVar12;
  float afStackX_8 [4];
  
  if (this->AxisPressed != (MoreMountains_Tools_AxisEvent_o *)0x0) {
    iVar6 = (*(__this->klass->vtable)._8_get_CurrentState.methodPtr)(__this);
    lVar5 = _Method_UnityEngine_Events_UnityEvent<float>_Invoke__;
    if (iVar6 == 2) {
      __this_00 = this->AxisPressed;
      if (__this_00 == (MoreMountains_Tools_AxisEvent_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      fVar1 = this->AxisValue;
      if (__this_00 != (MoreMountains_Tools_AxisEvent_o *)0x0) {
        __this_01 = (System_Collections_Generic_List_object__o *)
                    UnityEngine_Events_UnityEventBase__PrepareInvoke
                              ((UnityEngine_Events_UnityEventBase_o *)__this_00);
        if (__this_01 != (System_Collections_Generic_List_object__o *)0x0) {
          iVar6 = 0;
code_r0x0001814644d0:
          do {
            if ((__this_01->fields)._size <= iVar6) {
              return;
            }
            pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                               (__this_01,iVar6,
                                _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__
                               );
            pIVar8 = *(Il2CppClass **)(*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x28);
            if (((pIVar8->_2).field_0x6d & 1) == 0) {
              pIVar8 = (Il2CppClass *)FUN_18044d630(pIVar8);
            }
            if (pIVar7 != (Il2CppObject *)0x0) {
              pIVar3 = pIVar7->klass;
              bVar2 = (pIVar8->_2).naturalAligment;
              if ((bVar2 <= (pIVar3->_2).naturalAligment) &&
                 ((pIVar3->_2).typeHierarchy[(ulonglong)bVar2 - 1] == pIVar8)) {
                (*pIVar3->vtable[6].methodPtr)(pIVar7,fVar1,pIVar3->vtable[6].method);
                iVar6 = iVar6 + 1;
                goto code_r0x0001814644d0;
              }
            }
            __this_02 = (UnityEngine_Events_InvokableCall_o *)
                        System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  (__this_01,iVar6,
                                   _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__
                                  );
            if (__this_02 != (UnityEngine_Events_InvokableCall_o *)0x0) {
              bVar2 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
              if ((bVar2 <= (__this_02->klass->_2).naturalAligment) &&
                 ((__this_02->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
                  (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) {
                UnityEngine_Events_InvokableCall__Invoke(__this_02);
                iVar6 = iVar6 + 1;
                goto code_r0x0001814644d0;
              }
            }
            pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                               (__this_01,iVar6,
                                _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__
                               );
            if ((__this_00->fields).super.m_InvokeArray == (System_Object_array *)0x0) {
              pSVar9 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,1);
              (__this_00->fields).super.m_InvokeArray = pSVar9;
              func_0x00018044ee10(&(__this_00->fields).super.m_InvokeArray,pSVar9);
            }
            pSVar9 = (__this_00->fields).super.m_InvokeArray;
            afStackX_8[0] = fVar1;
            pIVar10 = (Il2CppObject *)
                      func_0x00018044ede0(*(undefined8 *)
                                           (*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x40
                                           ),afStackX_8);
            if (pSVar9 == (System_Object_array *)0x0) {
code_r0x0001814646ab:
              /*NullRef*/ THROW();
              return;
            }
            if (pIVar10 != (Il2CppObject *)0x0) {
              lVar11 = func_0x00018044ee30(pIVar10,(((pSVar9->obj).klass)->_1).element_class);
              if (lVar11 == 0) {
                uVar12 = func_0x00018044f6f0();
                FUN_18044fd80(uVar12,0);
                pcVar4 = (code *)swi(3);
                (*pcVar4)();
                return;
              }
            }
            if ((int)pSVar9->max_length == 0) {
              /*IndexOutOfRange*/ THROW();
              return;
            }
            pSVar9->m_Items[0] = pIVar10;
            func_0x00018044ee10(pSVar9->m_Items,pIVar10);
            if (pIVar7 == (Il2CppObject *)0x0) goto code_r0x0001814646ab;
            (*pIVar7->klass->vtable[4].methodPtr)
                      (pIVar7,(__this_00->fields).super.m_InvokeArray,
                       pIVar7->klass->vtable[4].method);
            iVar6 = iVar6 + 1;
          } while( true );
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x201c610


void MoreMountains_Tools_MMTouchAxis__LateUpdate
               (MoreMountains_Tools_MMTouchAxis_o *__this,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = (*(__this->klass->vtable)._8_get_CurrentState.methodPtr)
                    (__this,(__this->klass->vtable)._8_get_CurrentState.method);
  if (iVar1 == 3) {
    (*(__this->klass->vtable)._9_set_CurrentState.methodPtr)
              (__this,0,(__this->klass->vtable)._9_set_CurrentState.method);
  }
  iVar1 = (*(__this->klass->vtable)._8_get_CurrentState.methodPtr)
                    (__this,(__this->klass->vtable)._8_get_CurrentState.method);
  if (iVar1 == 1) {
                                            (*(__this->klass->vtable)._9_set_CurrentState.methodPtr)
              (__this,2,(__this->klass->vtable)._9_set_CurrentState.method);
    return;
  }
  return;
}


// RVA 0x201c680


void MoreMountains_Tools_MMTouchAxis__OnPointerDown
               (MoreMountains_Tools_MMTouchAxis_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *data,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  int32_t length;
  UnityEngine_CanvasGroup_o *pUVar3;
  UnityEngine_Events_UnityEvent_o *unityEventBase;
  UnityEngine_Events_PersistentCallGroup_o *__this_00;
  UnityEngine_Events_InvokableCallList_o *pUVar4;
  System_Collections_Generic_List_BaseInvokableCall__o *pSVar5;
  System_Collections_Generic_List_object__o *pSVar6;
  code *pcVar7;
  bool bVar8;
  int iVar9;
  UnityEngine_Events_InvokableCall_o *pUVar10;
  Il2CppObject *pIVar11;
  System_Object_array *pSVar12;
  
  iVar9 = (*(__this->klass->vtable)._8_get_CurrentState.methodPtr)
                    (__this,(__this->klass->vtable)._8_get_CurrentState.method);
  if (iVar9 != 0) {
    return;
  }
  (*(__this->klass->vtable)._9_set_CurrentState.methodPtr)(__this);
  pUVar3 = this->_canvasGroup;
  bVar8 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
  if (bVar8) {
    pUVar3 = this->_canvasGroup;
    if (pUVar3 == (UnityEngine_CanvasGroup_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_CanvasGroup__set_alpha(pUVar3,this->PressedOpacity);
  }
  if (this->AxisPressedFirstTime == (UnityEngine_Events_UnityEvent_o *)0x0) {
    return;
  }
  unityEventBase = this->AxisPressedFirstTime;
  if ((unityEventBase->fields).super.m_CallsDirty != false) {
    __this_00 = (unityEventBase->fields).super.m_PersistentCalls;
    if (__this_00 == (UnityEngine_Events_PersistentCallGroup_o *)0x0) goto LAB_1834bb928;
    UnityEngine_Events_PersistentCallGroup__Initialize
              (__this_00,(unityEventBase->fields).super.m_Calls,
               (UnityEngine_Events_UnityEventBase_o *)unityEventBase);
    (unityEventBase->fields).super.m_CallsDirty = false;
  }
  pUVar4 = (unityEventBase->fields).super.m_Calls;
  if (pUVar4 == (UnityEngine_Events_InvokableCallList_o *)0x0) goto LAB_1834bb928;
  if ((pUVar4->fields).m_NeedsUpdate != false) {
    pSVar5 = (pUVar4->fields).m_ExecutingCalls;
    if (pSVar5 == (System_Collections_Generic_List_BaseInvokableCall__o *)0x0) goto LAB_1834bb928;
    length = (pSVar5->fields)._size;
    piVar1 = &(pSVar5->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar5->fields)._size = 0;
    if (0 < length) {
      System_Array__Clear((System_Array_o *)(pSVar5->fields)._items,0,length);
    }
    pSVar6 = (System_Collections_Generic_List_object__o *)(pUVar4->fields).m_ExecutingCalls;
    if (pSVar6 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1834bb928;
    System_Collections_Generic_List<object>__AddRange
              (pSVar6,(System_Collections_Generic_IEnumerable_T__o *)
                      (pUVar4->fields).m_PersistentCalls,
               _Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__);
    pSVar6 = (System_Collections_Generic_List_object__o *)(pUVar4->fields).m_ExecutingCalls;
    if (pSVar6 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1834bb928;
    System_Collections_Generic_List<object>__AddRange
              (pSVar6,(System_Collections_Generic_IEnumerable_T__o *)(pUVar4->fields).m_RuntimeCalls
               ,_Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__);
    (pUVar4->fields).m_NeedsUpdate = false;
  }
  pSVar6 = (System_Collections_Generic_List_object__o *)(pUVar4->fields).m_ExecutingCalls;
  if (pSVar6 != (System_Collections_Generic_List_object__o *)0x0) {
    iVar9 = 0;
LAB_1834bb800:
    while( true ) {
      if ((pSVar6->fields)._size <= iVar9) {
        return;
      }
      pUVar10 = (UnityEngine_Events_InvokableCall_o *)
                System_Collections_Generic_List<DataPoint<int>>__get_Item
                          (pSVar6,iVar9,
                           _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if (pUVar10 == (UnityEngine_Events_InvokableCall_o *)0x0) break;
      bVar2 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
      if (((pUVar10->klass->_2).naturalAligment < bVar2) ||
         ((pUVar10->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) break;
      UnityEngine_Events_InvokableCall__Invoke(pUVar10);
      iVar9 = iVar9 + 1;
    }
    pUVar10 = (UnityEngine_Events_InvokableCall_o *)
              System_Collections_Generic_List<DataPoint<int>>__get_Item
                        (pSVar6,iVar9,
                         _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
    if (pUVar10 != (UnityEngine_Events_InvokableCall_o *)0x0) {
      bVar2 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
      if ((bVar2 <= (pUVar10->klass->_2).naturalAligment) &&
         ((pUVar10->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
          (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) {
        UnityEngine_Events_InvokableCall__Invoke(pUVar10);
        iVar9 = iVar9 + 1;
        goto LAB_1834bb800;
      }
    }
    pIVar11 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                        (pSVar6,iVar9,
                         _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
    if ((unityEventBase->fields).m_InvokeArray == (System_Object_array *)0x0) {
      pSVar12 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,0);
      (unityEventBase->fields).m_InvokeArray = pSVar12;
      func_0x00018044ee10(&(unityEventBase->fields).m_InvokeArray,pSVar12);
    }
    if (pIVar11 == (Il2CppObject *)0x0) goto LAB_1834bb928;
    (*pIVar11->klass->vtable[4].methodPtr)
              (pIVar11,(unityEventBase->fields).m_InvokeArray,pIVar11->klass->vtable[4].method);
    iVar9 = iVar9 + 1;
    goto LAB_1834bb800;
  }
LAB_1834bb928:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x201c790


void MoreMountains_Tools_MMTouchAxis__OnPointerUp
               (MoreMountains_Tools_MMTouchAxis_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *data,MethodInfo *method)

{
  byte bVar1;
  Il2CppClass *pIVar2;
  UnityEngine_CanvasGroup_o *pUVar3;
  MoreMountains_Tools_AxisEvent_o *__this_00;
  code *pcVar4;
  longlong lVar5;
  bool bVar6;
  int iVar7;
  System_Collections_Generic_List_object__o *__this_01;
  Il2CppObject *pIVar8;
  Il2CppClass *pIVar9;
  UnityEngine_Events_InvokableCall_o *__this_02;
  System_Object_array *pSVar10;
  Il2CppObject *pIVar11;
  longlong lVar12;
  undefined8 uVar13;
  
  iVar7 = (*(__this->klass->vtable)._8_get_CurrentState.methodPtr)
                    (__this,(__this->klass->vtable)._8_get_CurrentState.method);
  if (iVar7 != 2) {
    iVar7 = (*(__this->klass->vtable)._8_get_CurrentState.methodPtr)
                      (__this,(__this->klass->vtable)._8_get_CurrentState.method);
    if (iVar7 != 1) {
      return;
    }
  }
  (*(__this->klass->vtable)._9_set_CurrentState.methodPtr)(__this);
  pUVar3 = this->_canvasGroup;
  bVar6 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
  if (bVar6) {
    pUVar3 = this->_canvasGroup;
    if (pUVar3 == (UnityEngine_CanvasGroup_o *)0x0) goto code_r0x00018201c88c;
    UnityEngine_CanvasGroup__set_alpha(pUVar3,this->_initialOpacity);
  }
  if (this->AxisReleased != (UnityEngine_Events_UnityEvent_o *)0x0) {
    UnityEngine_Events_UnityEvent__Invoke(this->AxisReleased);
  }
  lVar5 = _Method_UnityEngine_Events_UnityEvent<float>_Invoke__;
  __this_00 = this->AxisPressed;
  if (__this_00 != (MoreMountains_Tools_AxisEvent_o *)0x0) {
    if (__this_00 != (MoreMountains_Tools_AxisEvent_o *)0x0) {
      __this_01 = (System_Collections_Generic_List_object__o *)
                  UnityEngine_Events_UnityEventBase__PrepareInvoke
                            ((UnityEngine_Events_UnityEventBase_o *)__this_00);
      if (__this_01 != (System_Collections_Generic_List_object__o *)0x0) {
        iVar7 = 0;
code_r0x0001814644d0:
        do {
          if ((__this_01->fields)._size <= iVar7) {
            return;
          }
          pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             (__this_01,iVar7,
                              _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__)
          ;
          pIVar9 = *(Il2CppClass **)(*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x28);
          if (((pIVar9->_2).field_0x6d & 1) == 0) {
            pIVar9 = (Il2CppClass *)FUN_18044d630(pIVar9);
          }
          if (pIVar8 != (Il2CppObject *)0x0) {
            pIVar2 = pIVar8->klass;
            bVar1 = (pIVar9->_2).naturalAligment;
            if ((bVar1 <= (pIVar2->_2).naturalAligment) &&
               ((pIVar2->_2).typeHierarchy[(ulonglong)bVar1 - 1] == pIVar9)) {
              (*pIVar2->vtable[6].methodPtr)(pIVar8,0,pIVar2->vtable[6].method);
              iVar7 = iVar7 + 1;
              goto code_r0x0001814644d0;
            }
          }
          __this_02 = (UnityEngine_Events_InvokableCall_o *)
                      System_Collections_Generic_List<DataPoint<int>>__get_Item
                                (__this_01,iVar7,
                                 _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__
                                );
          if (__this_02 != (UnityEngine_Events_InvokableCall_o *)0x0) {
            bVar1 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
            if ((bVar1 <= (__this_02->klass->_2).naturalAligment) &&
               ((__this_02->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
                (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) {
              UnityEngine_Events_InvokableCall__Invoke(__this_02);
              iVar7 = iVar7 + 1;
              goto code_r0x0001814644d0;
            }
          }
          pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             (__this_01,iVar7,
                              _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__)
          ;
          if ((__this_00->fields).super.m_InvokeArray == (System_Object_array *)0x0) {
            pSVar10 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,1);
            (__this_00->fields).super.m_InvokeArray = pSVar10;
            func_0x00018044ee10(&(__this_00->fields).super.m_InvokeArray,pSVar10);
          }
          pSVar10 = (__this_00->fields).super.m_InvokeArray;
          pIVar11 = (Il2CppObject *)
                    func_0x00018044ede0(*(undefined8 *)
                                         (*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x40),
                                        &stack0x00000008);
          if (pSVar10 == (System_Object_array *)0x0) {
code_r0x0001814646ab:
            /*NullRef*/ THROW();
            return;
          }
          if (pIVar11 != (Il2CppObject *)0x0) {
            lVar12 = func_0x00018044ee30(pIVar11,(((pSVar10->obj).klass)->_1).element_class);
            if (lVar12 == 0) {
              uVar13 = func_0x00018044f6f0();
              FUN_18044fd80(uVar13,0);
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
              return;
            }
          }
          if ((int)pSVar10->max_length == 0) {
            /*IndexOutOfRange*/ THROW();
            return;
          }
          pSVar10->m_Items[0] = pIVar11;
          func_0x00018044ee10(pSVar10->m_Items,pIVar11);
          if (pIVar8 == (Il2CppObject *)0x0) goto code_r0x0001814646ab;
          (*pIVar8->klass->vtable[4].methodPtr)
                    (pIVar8,(__this_00->fields).super.m_InvokeArray,pIVar8->klass->vtable[4].method)
          ;
          iVar7 = iVar7 + 1;
        } while( true );
      }
    }
    /*NullRef*/ THROW();
    return;
  }
code_r0x00018201c88c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x1ed9510


void System_Reflection_MethodBase__GetParametersInternal
               (MoreMountains_Feedbacks_MMBlink_o *__this,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._16_InitializeBlinkProperties.methodPtr)
            (__this,(__this->klass->vtable)._16_InitializeBlinkProperties.method);
  return;
}


// RVA 0x201c8a0


void MoreMountains_Tools_MMTouchAxis__ResetButton
               (MoreMountains_Tools_MMTouchAxis_o *__this,MethodInfo *method)

{
  UnityEngine_CanvasGroup_o *__this_00;
  code *pcVar1;
  
  (*(__this->klass->vtable)._9_set_CurrentState.methodPtr)(__this,0);
  __this_00 = this->_canvasGroup;
  if (__this_00 != (UnityEngine_CanvasGroup_o *)0x0) {
    UnityEngine_CanvasGroup__set_alpha(__this_00,this->_initialOpacity)
    ;
                                            (*(__this->klass->vtable)._9_set_CurrentState.methodPtr)
              (__this,0,(__this->klass->vtable)._9_set_CurrentState.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x201c750


void MoreMountains_Tools_MMTouchAxis__OnPointerEnter
               (MoreMountains_Tools_MMTouchAxis_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *data,MethodInfo *method)

{
  if (this->MouseMode == false) {
                                            (*(__this->klass->vtable)._13_OnPointerDown.methodPtr)
              (__this,data,(__this->klass->vtable)._13_OnPointerDown.method);
    return;
  }
  return;
}


// RVA 0x201c770


void MoreMountains_Tools_MMTouchAxis__OnPointerExit
               (MoreMountains_Tools_MMTouchAxis_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *data,MethodInfo *method)

{
  if (this->MouseMode == false) {
                                            (*(__this->klass->vtable)._14_OnPointerUp.methodPtr)
              (__this,data,(__this->klass->vtable)._14_OnPointerUp.method);
    return;
  }
  return;
}


// RVA 0x201c970


void MoreMountains_Tools_MMTouchAxis___ctor
               (MoreMountains_Tools_MMTouchAxis_o *__this,MethodInfo *method)

{
  this->PressedOpacity = 0.5;
  return;
}


