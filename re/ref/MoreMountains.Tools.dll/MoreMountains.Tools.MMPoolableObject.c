// RVA 0x2054dc0


void MoreMountains_Tools_MMPoolableObject__add_OnSpawnComplete
               (MoreMountains_Tools_MMPoolableObject_o *__this,
               MoreMountains_Tools_MMPoolableObject_Events_o *value,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  MoreMountains_Tools_MMPoolableObject_Events_o *pMVar3;
  System_Delegate_o *pSVar4;
  MoreMountains_Tools_MMPoolableObject_Events_o *a;
  bool bVar5;
  
  a = this->OnSpawnComplete;
  do {
    pSVar2 = System_Delegate__Combine
                       ((System_Delegate_o *)a,(System_Delegate_o *)value);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((MoreMountains_Tools_MMPoolableObject_Events_c *)pSVar2->klass ==
          MoreMountains_Tools_MMPoolableObject_Events_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar2,MoreMountains_Tools_MMPoolableObject_Events_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pMVar3 = (MoreMountains_Tools_MMPoolableObject_Events_o *)
             FUN_180448e20(&this->OnSpawnComplete);
    bVar5 = pMVar3 == a;
    a = pMVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}


// RVA 0x2054e60


void MoreMountains_Tools_MMPoolableObject__remove_OnSpawnComplete
               (MoreMountains_Tools_MMPoolableObject_o *__this,
               MoreMountains_Tools_MMPoolableObject_Events_o *value,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  MoreMountains_Tools_MMPoolableObject_Events_o *pMVar3;
  System_Delegate_o *pSVar4;
  MoreMountains_Tools_MMPoolableObject_Events_o *source;
  bool bVar5;
  
  source = this->OnSpawnComplete;
  do {
    pSVar2 = System_Delegate__Remove
                       ((System_Delegate_o *)source,(System_Delegate_o *)value);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((MoreMountains_Tools_MMPoolableObject_Events_c *)pSVar2->klass ==
          MoreMountains_Tools_MMPoolableObject_Events_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar2,MoreMountains_Tools_MMPoolableObject_Events_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pMVar3 = (MoreMountains_Tools_MMPoolableObject_Events_o *)
             FUN_180448e20(&this->OnSpawnComplete);
    bVar5 = pMVar3 == source;
    source = pMVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}


// RVA 0x2054cd0


void MoreMountains_Tools_MMPoolableObject__OnEnable
               (MoreMountains_Tools_MMPoolableObject_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float time;
  undefined8 uVar2;
  byte bVar3;
  int32_t length;
  UnityEngine_Events_UnityEvent_o *unityEventBase;
  UnityEngine_Events_PersistentCallGroup_o *__this_00;
  UnityEngine_Events_InvokableCallList_o *pUVar4;
  System_Collections_Generic_List_BaseInvokableCall__o *pSVar5;
  System_Collections_Generic_List_object__o *pSVar6;
  code *pcVar7;
  longlong lVar8;
  UnityEngine_Events_InvokableCall_o *pUVar9;
  Il2CppObject *pIVar10;
  System_Object_array *pSVar11;
  int index;
  undefined8 uStack_28;
  float fStack_20;
  undefined8 uStack_18;
  
  lVar8 = (*(__this->klass->vtable)._8_GetBounds.methodPtr)
                    (&uStack_28,__this,(__this->klass->vtable)._8_GetBounds.method);
  uVar2 = *(undefined8 *)(lVar8 + 0x10);
  uStack_18._4_4_ = (float)((ulonglong)uVar2 >> 0x20);
  fStack_20 = uStack_18._4_4_ + uStack_18._4_4_;
  uStack_28 = CONCAT44((float)uVar2 + (float)uVar2,*(float *)(lVar8 + 0xc) + *(float *)(lVar8 + 0xc)
                      );
  uStack_18 = uVar2;
  (*(__this->klass->vtable)._5_set_Size.methodPtr)
            (__this,&uStack_28,(__this->klass->vtable)._5_set_Size.method);
  time = this->LifeTime;
  if (0.0 < time) {
    UnityEngine_MonoBehaviour__Invoke
              ((UnityEngine_MonoBehaviour_o *)__this,_Str_Destroy,time);
  }
  unityEventBase = this->ExecuteOnEnable;
  if (unityEventBase == (UnityEngine_Events_UnityEvent_o *)0x0) {
    return;
  }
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
    index = 0;
LAB_1834bb800:
    do {
      if ((pSVar6->fields)._size <= index) {
        return;
      }
      pUVar9 = (UnityEngine_Events_InvokableCall_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar6,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if (pUVar9 != (UnityEngine_Events_InvokableCall_o *)0x0) {
        bVar3 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
        if ((bVar3 <= (pUVar9->klass->_2).naturalAligment) &&
           ((pUVar9->klass->_2).typeHierarchy[(ulonglong)bVar3 - 1] ==
            (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) {
          UnityEngine_Events_InvokableCall__Invoke(pUVar9);
          index = index + 1;
          goto LAB_1834bb800;
        }
      }
      pUVar9 = (UnityEngine_Events_InvokableCall_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar6,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if (pUVar9 != (UnityEngine_Events_InvokableCall_o *)0x0) {
        bVar3 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
        if ((bVar3 <= (pUVar9->klass->_2).naturalAligment) &&
           ((pUVar9->klass->_2).typeHierarchy[(ulonglong)bVar3 - 1] ==
            (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) {
          UnityEngine_Events_InvokableCall__Invoke(pUVar9);
          index = index + 1;
          goto LAB_1834bb800;
        }
      }
      pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                          (pSVar6,index,
                           _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if ((unityEventBase->fields).m_InvokeArray == (System_Object_array *)0x0) {
        pSVar11 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,0);
        (unityEventBase->fields).m_InvokeArray = pSVar11;
        func_0x00018044ee10(&(unityEventBase->fields).m_InvokeArray,pSVar11);
      }
      if (pIVar10 == (Il2CppObject *)0x0) break;
      (*pIVar10->klass->vtable[4].methodPtr)
                (pIVar10,(unityEventBase->fields).m_InvokeArray,pIVar10->klass->vtable[4].method);
      index = index + 1;
    } while( true );
  }
LAB_1834bb928:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2054ca0


void MoreMountains_Tools_MMPoolableObject__OnDisable
               (MoreMountains_Tools_MMPoolableObject_o *__this,MethodInfo *method)

{
  UnityEngine_Events_UnityEvent_o *__this_00;
  longlong lVar1;
  code *pcVar2;
  
  __this_00 = this->ExecuteOnDisable;
  if (__this_00 != (UnityEngine_Events_UnityEvent_o *)0x0) {
    UnityEngine_Events_UnityEvent__Invoke(__this_00);
  }
  if (cRam0000000184bf31d0 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__,0
                 );
    il2cpp_init_metadata();
    cRam0000000184bf31d0 = '\x01';
  }
  if (__this != (MoreMountains_Tools_MMPoolableObject_o *)0x0) {
    lVar1 = this->super.super.super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                ((Il2CppObject *)__this,_Str_self);
    }
    if (pcRam0000000184bf3210 == (code *)0x0) {
      pcRam0000000184bf3210 = (code *)FUN_18044fe30(&UNK_183ad0180);
    }
                                            (*pcRam0000000184bf3210)(lVar1);
    return;
  }
  UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
            ((Il2CppObject *)0x0,_Str_self);
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2054da0


void MoreMountains_Tools_MMPoolableObject__TriggerOnSpawnComplete
               (MoreMountains_Tools_MMPoolableObject_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMPoolableObject_Events_o *pMVar1;
  
  pMVar1 = this->OnSpawnComplete;
  if (pMVar1 != (MoreMountains_Tools_MMPoolableObject_Events_o *)0x0) {
                                            (*(code *)(pMVar1->fields).super.super.invoke_impl)
              ((pMVar1->fields).super.super.method_code,(pMVar1->fields).super.super.method);
    return;
  }
  return;
}


