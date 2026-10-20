// RVA 0x20d8260


void MoreMountains_TopDownEngine_CharacterDetector__Start
               (MoreMountains_TopDownEngine_CharacterDetector_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *pUVar4;
  UnityEngine_Collider2D_o *pUVar5;
  UnityEngine_Collider_o *pUVar6;
  
  pUVar4 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
    pUVar5 = (UnityEngine_Collider2D_o *)
             UnityEngine_GameObject__GetComponent<object>
                       (pUVar4,_Method_UnityEngine_GameObject_GetComponent<Collider2D>__);
    this->_collider2D = pUVar5;
    func_0x00018044ee10(&this->_collider2D);
    pUVar4 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
      pUVar6 = (UnityEngine_Collider_o *)
               UnityEngine_GameObject__GetComponent<object>
                         (pUVar4,_Method_UnityEngine_GameObject_GetComponent<Collider>__);
      this->_collider = pUVar6;
      func_0x00018044ee10(&this->_collider);
      pUVar1 = (UnityEngine_Object_o *)this->_collider2D;
      bVar3 = UnityEngine_Object__op_Inequality
                        (pUVar1,(UnityEngine_Object_o *)0x0);
      if (bVar3) {
        pUVar5 = this->_collider2D;
        if (pUVar5 == (UnityEngine_Collider2D_o *)0x0) goto code_r0x0001820d838b;
        UnityEngine_Collider2D__set_isTrigger(pUVar5,true);
      }
      pUVar1 = (UnityEngine_Object_o *)this->_collider;
      bVar3 = UnityEngine_Object__op_Inequality
                        (pUVar1,(UnityEngine_Object_o *)0x0);
      if (bVar3) {
        pUVar6 = this->_collider;
        if (pUVar6 == (UnityEngine_Collider_o *)0x0) goto code_r0x0001820d838b;
        UnityEngine_Collider__set_isTrigger(pUVar6,true);
      }
      return;
    }
  }
code_r0x0001820d838b:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20d8120


void MoreMountains_TopDownEngine_CharacterDetector__OnTriggerEnter2D
               (MoreMountains_TopDownEngine_ProximityMine_o *__this,UnityEngine_Collider_o *collider
               ,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_GameObject_o *pUVar2;
  
  if (collider != (UnityEngine_Collider_o *)0x0) {
    pUVar2 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)collider);
                                            (*(__this->klass->vtable)._6_Colliding.methodPtr)
              (__this,pUVar2,(__this->klass->vtable)._6_Colliding.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20d8160


void MoreMountains_TopDownEngine_CharacterDetector__OnTriggerEnterProxy
               (MoreMountains_TopDownEngine_CharacterDetector_o *__this,
               UnityEngine_GameObject_o *collider,MethodInfo *method)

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
  char cVar7;
  UnityEngine_Events_InvokableCall_o *pUVar8;
  Il2CppObject *pIVar9;
  System_Object_array *pSVar10;
  int index;
  
  cVar7 = (*(__this->klass->vtable)._11_TargetFound.methodPtr)
                    (__this,collider,(__this->klass->vtable)._11_TargetFound.method);
  if ((cVar7 == '\0') ||
     (this->CharacterInArea = true,
     this->OnEnter == (UnityEngine_Events_UnityEvent_o *)0x0)) {
    return;
  }
  unityEventBase = this->OnEnter;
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
      pUVar8 = (UnityEngine_Events_InvokableCall_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if (pUVar8 != (UnityEngine_Events_InvokableCall_o *)0x0) {
        bVar2 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
        if ((bVar2 <= (pUVar8->klass->_2).naturalAligment) &&
           ((pUVar8->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
            (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) {
          UnityEngine_Events_InvokableCall__Invoke(pUVar8);
          index = index + 1;
          goto LAB_1834bb800;
        }
      }
      pUVar8 = (UnityEngine_Events_InvokableCall_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if (pUVar8 != (UnityEngine_Events_InvokableCall_o *)0x0) {
        bVar2 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
        if ((bVar2 <= (pUVar8->klass->_2).naturalAligment) &&
           ((pUVar8->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
            (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) {
          UnityEngine_Events_InvokableCall__Invoke(pUVar8);
          index = index + 1;
          goto LAB_1834bb800;
        }
      }
      pIVar9 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if ((unityEventBase->fields).m_InvokeArray == (System_Object_array *)0x0) {
        pSVar10 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,0);
        (unityEventBase->fields).m_InvokeArray = pSVar10;
        func_0x00018044ee10(&(unityEventBase->fields).m_InvokeArray,pSVar10);
      }
      if (pIVar9 == (Il2CppObject *)0x0) break;
      (*pIVar9->klass->vtable[4].methodPtr)
                (pIVar9,(unityEventBase->fields).m_InvokeArray,pIVar9->klass->vtable[4].method);
      index = index + 1;
    } while( true );
  }
LAB_1834bb928:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20d81e0


void MoreMountains_TopDownEngine_CharacterDetector__OnTriggerStay2D
               (MoreMountains_TopDownEngine_MagneticEnabler_o *__this,
               UnityEngine_Collider_o *colliding,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_GameObject_o *pUVar2;
  
  if (colliding != (UnityEngine_Collider_o *)0x0) {
    pUVar2 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)colliding);
                                            (*(__this->klass->vtable)._8_OnTriggerEnterInternal.methodPtr)
              (__this,pUVar2,(__this->klass->vtable)._8_OnTriggerEnterInternal.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20d8220


void MoreMountains_TopDownEngine_CharacterDetector__OnTriggerStayProxy
               (MoreMountains_TopDownEngine_CharacterDetector_o *__this,
               UnityEngine_GameObject_o *collider,MethodInfo *method)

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
  char cVar7;
  UnityEngine_Events_InvokableCall_o *pUVar8;
  Il2CppObject *pIVar9;
  System_Object_array *pSVar10;
  int index;
  
  cVar7 = (*(__this->klass->vtable)._11_TargetFound.methodPtr)
                    (__this,collider,(__this->klass->vtable)._11_TargetFound.method);
  if ((cVar7 == '\0') ||
     (this->CharacterInArea = true,
     this->OnStay == (UnityEngine_Events_UnityEvent_o *)0x0)) {
    return;
  }
  unityEventBase = this->OnStay;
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
      pUVar8 = (UnityEngine_Events_InvokableCall_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if (pUVar8 != (UnityEngine_Events_InvokableCall_o *)0x0) {
        bVar2 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
        if ((bVar2 <= (pUVar8->klass->_2).naturalAligment) &&
           ((pUVar8->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
            (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) {
          UnityEngine_Events_InvokableCall__Invoke(pUVar8);
          index = index + 1;
          goto LAB_1834bb800;
        }
      }
      pUVar8 = (UnityEngine_Events_InvokableCall_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if (pUVar8 != (UnityEngine_Events_InvokableCall_o *)0x0) {
        bVar2 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
        if ((bVar2 <= (pUVar8->klass->_2).naturalAligment) &&
           ((pUVar8->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
            (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) {
          UnityEngine_Events_InvokableCall__Invoke(pUVar8);
          index = index + 1;
          goto LAB_1834bb800;
        }
      }
      pIVar9 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if ((unityEventBase->fields).m_InvokeArray == (System_Object_array *)0x0) {
        pSVar10 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,0);
        (unityEventBase->fields).m_InvokeArray = pSVar10;
        func_0x00018044ee10(&(unityEventBase->fields).m_InvokeArray,pSVar10);
      }
      if (pIVar9 == (Il2CppObject *)0x0) break;
      (*pIVar9->klass->vtable[4].methodPtr)
                (pIVar9,(unityEventBase->fields).m_InvokeArray,pIVar9->klass->vtable[4].method);
      index = index + 1;
    } while( true );
  }
LAB_1834bb928:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20d81a0


void MoreMountains_TopDownEngine_CharacterDetector__OnTriggerExitProxy
               (MoreMountains_TopDownEngine_CharacterDetector_o *__this,
               UnityEngine_GameObject_o *collider,MethodInfo *method)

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
  char cVar7;
  UnityEngine_Events_InvokableCall_o *pUVar8;
  Il2CppObject *pIVar9;
  System_Object_array *pSVar10;
  int index;
  
  cVar7 = (*(__this->klass->vtable)._11_TargetFound.methodPtr)
                    (__this,collider,(__this->klass->vtable)._11_TargetFound.method);
  if ((cVar7 == '\0') ||
     (this->CharacterInArea = false,
     this->OnExit == (UnityEngine_Events_UnityEvent_o *)0x0)) {
    return;
  }
  unityEventBase = this->OnExit;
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
      pUVar8 = (UnityEngine_Events_InvokableCall_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if (pUVar8 != (UnityEngine_Events_InvokableCall_o *)0x0) {
        bVar2 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
        if ((bVar2 <= (pUVar8->klass->_2).naturalAligment) &&
           ((pUVar8->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
            (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) {
          UnityEngine_Events_InvokableCall__Invoke(pUVar8);
          index = index + 1;
          goto LAB_1834bb800;
        }
      }
      pUVar8 = (UnityEngine_Events_InvokableCall_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if (pUVar8 != (UnityEngine_Events_InvokableCall_o *)0x0) {
        bVar2 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
        if ((bVar2 <= (pUVar8->klass->_2).naturalAligment) &&
           ((pUVar8->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
            (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) {
          UnityEngine_Events_InvokableCall__Invoke(pUVar8);
          index = index + 1;
          goto LAB_1834bb800;
        }
      }
      pIVar9 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if ((unityEventBase->fields).m_InvokeArray == (System_Object_array *)0x0) {
        pSVar10 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,0);
        (unityEventBase->fields).m_InvokeArray = pSVar10;
        func_0x00018044ee10(&(unityEventBase->fields).m_InvokeArray,pSVar10);
      }
      if (pIVar9 == (Il2CppObject *)0x0) break;
      (*pIVar9->klass->vtable[4].methodPtr)
                (pIVar9,(unityEventBase->fields).m_InvokeArray,pIVar9->klass->vtable[4].method);
      index = index + 1;
    } while( true );
  }
LAB_1834bb928:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20d83a0


bool MoreMountains_TopDownEngine_CharacterDetector__TargetFound
               (MoreMountains_TopDownEngine_CharacterDetector_o *__this,
               UnityEngine_GameObject_o *collider,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  UnityEngine_GameObject_o *this;
  MoreMountains_TopDownEngine_Character_o *pMVar4;
  
  if (cRam0000000184be73a3 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Character>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be73a3 = '\x01';
  }
  if (collider == (UnityEngine_GameObject_o *)0x0) {
code_r0x0001820d8486:
    /*NullRef*/ THROW();
    return (bool)uVar3;
  }
  this = System_IntPtr__op_Explicit(collider);
  pMVar4 = (MoreMountains_TopDownEngine_Character_o *)
           MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                     (this,
                      _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Character>__
                     );
  this->_character = pMVar4;
  func_0x00018044ee10(&this->_character);
  pMVar4 = this->_character;
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar4,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    return false;
  }
  if (this->RequiresPlayer != bVar2) {
    pMVar4 = this->_character;
    if (pMVar4 == (MoreMountains_TopDownEngine_Character_o *)0x0) goto code_r0x0001820d8486;
    if ((pMVar4->fields).CharacterType != 0) {
      return false;
    }
  }
  return true;
}


// RVA 0x20d8490


void MoreMountains_TopDownEngine_CharacterDetector___ctor
               (UnityEngine_UI_Mask_o *__this,MethodInfo *method)

{
  this->m_ShowMaskGraphic = true;
  return;
}


