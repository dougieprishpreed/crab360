// RVA 0x7da010


void Helpers_Events_EventBinder___ctor(Helpers_Events_EventBinder_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *__this_00;
  ulonglong uVar3;
  MethodInfo *in_R8;
  bool bVar4;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  __this_00 = (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_TypeInfo
                                 );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>__ctor__);
  this->m_Listeners = __this_00;
  if (_DAT_184bfa5b8 != 0) {
    uVar3 = (ulonglong)((uint)((ulonglong)&__this->fields >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar3 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar3 * 8 + 0x184c42760);
      LOCK();
      bVar4 = uVar2 == *puVar1;
      if (bVar4) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)&__this->fields >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar4);
  }
  return;
}


// RVA 0x7d9db0


void Helpers_Events_EventBinder__Bind
               (Helpers_Events_EventBinder_o *__this,Helpers_Events_Event_o *source,
               System_Action_o *listener,bool isSingleCall,int32_t priority,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_00;
  ulonglong uVar3;
  undefined7 in_register_00000089;
  bool bVar4;
  
  if (DAT_184bdf17f == '\0') {
    il2cpp_init_metadata(&Helpers_Events_EventBinder_EventBinderPair_TypeInfo,source,listener,
                  CONCAT71(in_register_00000089,isSingleCall));
    DAT_184bdf17f = '\x01';
  }
  __this_00 = (System_Configuration_ConfigurationCollectionAttribute_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_EventBinderPair_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this_00,(System_Type_o *)0x0,(MethodInfo *)listener);
  __this_00[1].klass = (System_Configuration_ConfigurationCollectionAttribute_c *)source;
  if (_DAT_184bfa5b8 != 0) {
    uVar3 = (ulonglong)((uint)((ulonglong)(__this_00 + 1) >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar3 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar3 * 8 + 0x184c42760);
      LOCK();
      bVar4 = uVar2 == *puVar1;
      if (bVar4) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)(__this_00 + 1) >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar4);
  }
  return;
}


// RVA 0x7d9fb0


void Helpers_Events_EventBinder__UnBind
               (Helpers_Events_EventBinder_o *__this,Helpers_Events_Event_o *source,
               System_Action_o *listener,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar2;
  longlong *plVar3;
  code *pcVar4;
  char cVar5;
  Il2CppObject *item;
  int index;
  
  if (DAT_184be19b0 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_Remove__,
                  source,listener,_Method_Helpers_Events_EventBinder_RemoveBinding<Action>__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                 );
    DAT_184be19b0 = '\x01';
  }
  pSVar2 = this->m_Listeners;
  if (pSVar2 == (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
LAB_180ab7656:
    /*NullRef*/ THROW();
    return;
  }
  iVar1 = (pSVar2->fields)._size;
  index = 0;
  if (0 < iVar1) {
    do {
      pSVar2 = this->m_Listeners;
      if ((pSVar2 == (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) ||
         (item = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar2,index,
                            _Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                           ), item == (Il2CppObject *)0x0)) goto LAB_180ab7656;
      if (item[1].klass == (Il2CppClass *)source) {
        plVar3 = (longlong *)item[1].monitor;
        if (plVar3 == (longlong *)0x0) goto LAB_180ab7656;
        cVar5 = (**(code **)(*plVar3 + 0x138))(plVar3,listener,*(undefined8 *)(*plVar3 + 0x140));
        if (cVar5 != '\0') {
          (*item->klass->vtable[5].methodPtr)(item,item->klass->vtable[5].method);
          pSVar2 = this->m_Listeners;
          if (pSVar2 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
            System_Collections_Generic_List<object>__Remove
                      ((System_Collections_Generic_List_object__o *)pSVar2,item,
                       _Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_Remove__
                      );
            return;
          }
          goto LAB_180ab7656;
        }
      }
      index = index + 1;
    } while (index < iVar1);
  }
  return;
}


// RVA 0x7d9ee0


void Helpers_Events_EventBinder__UnBind(Helpers_Events_EventBinder_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar2;
  code *pcVar3;
  Il2CppObject *pIVar4;
  
  if (DAT_184bdf181 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_Clear__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                 );
    DAT_184bdf181 = '\x01';
  }
  pSVar2 = this->m_Listeners;
  if (pSVar2 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
    index = (pSVar2->fields)._size;
    while (index = index + -1, -1 < index) {
      pSVar2 = this->m_Listeners;
      if ((pSVar2 == (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) ||
         (pIVar4 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar2,index,
                              _Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                             ), pIVar4 == (Il2CppObject *)0x0)) goto LAB_1807d9f9c;
      (*pIVar4->klass->vtable[5].methodPtr)(pIVar4);
    }
    pSVar2 = this->m_Listeners;
    if (pSVar2 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
      length = (pSVar2->fields)._size;
      piVar1 = &(pSVar2->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar2->fields)._size = 0;
      if (0 < length) {
        System_Array__Clear((System_Array_o *)(pSVar2->fields)._items,0,length);
      }
      return;
    }
  }
LAB_1807d9f9c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7d9ce0


void Helpers_Events_EventBinder__AddBinding
               (Helpers_Events_EventBinder_o *__this,
               Helpers_Events_EventBinder_BaseEventBinderPair_o *binding,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  uint uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar5;
  Helpers_Events_EventBinder_BaseEventBinderPair_array *pHVar6;
  code *pcVar7;
  uint uVar8;
  uint uVar9;
  Helpers_Events_EventBinder_BaseEventBinderPair_o **ppHVar10;
  uint uVar11;
  undefined8 unaff_RDI;
  ulonglong uVar12;
  longlong lVar13;
  bool bVar14;
  
  if (binding == (Helpers_Events_EventBinder_BaseEventBinderPair_o *)0x0) {
LAB_1807d9d9b:
    /*NullRef*/ THROW();
    return;
  }
  (*(binding->klass->vtable)._4_Bind.methodPtr)(binding,(binding->klass->vtable)._4_Bind.method);
  lVar13 = _Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_Add__;
  pSVar5 = this->m_Listeners;
  if (pSVar5 == (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0)
  goto LAB_1807d9d9b;
  piVar1 = &(pSVar5->fields)._version;
  *piVar1 = *piVar1 + 1;
  pHVar6 = (pSVar5->fields)._items;
  if (pHVar6 == (Helpers_Events_EventBinder_BaseEventBinderPair_array *)0x0) goto LAB_1807d9d9b;
  uVar3 = (pSVar5->fields)._size;
  if (uVar3 < (uint)pHVar6->max_length) {
    (pSVar5->fields)._size = uVar3 + 1;
    if ((uint)pHVar6->max_length <= uVar3) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pHVar6->m_Items[(int)uVar3] = binding;
    ppHVar10 = pHVar6->m_Items + (int)uVar3;
    goto SUB_18044ee10;
  }
  lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x70);
  pHVar6 = (pSVar5->fields)._items;
  if (pHVar6 == (Helpers_Events_EventBinder_BaseEventBinderPair_array *)0x0) goto LAB_180e9f789;
  uVar3 = (pSVar5->fields)._size;
  uVar11 = uVar3 + 1;
  if ((int)pHVar6->max_length < (int)uVar11) {
    if (pHVar6->max_length == 0) {
      lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x78);
      uVar8 = 4;
LAB_180e9f72f:
      uVar9 = uVar8;
    }
    else {
      uVar8 = (int)pHVar6->max_length * 2;
      uVar9 = 0x7fefffff;
      lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x78);
      if (uVar8 < 0x7ff00000) goto LAB_180e9f72f;
    }
    if ((int)uVar11 <= (int)uVar9) {
      uVar11 = uVar9;
    }
    func_0x0001800324b0(pSVar5,uVar11,
                        *(undefined8 *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0xf0),
                        lVar13,unaff_RDI);
  }
  pHVar6 = (pSVar5->fields)._items;
  (pSVar5->fields)._size = uVar3 + 1;
  if (pHVar6 == (Helpers_Events_EventBinder_BaseEventBinderPair_array *)0x0) {
LAB_180e9f789:
    /*NullRef*/ THROW();
    return;
  }
  if ((uint)pHVar6->max_length <= uVar3) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  pHVar6->m_Items[(int)uVar3] = binding;
  ppHVar10 = pHVar6->m_Items + (int)uVar3;
SUB_18044ee10:
  if (_DAT_184bfa5b8 != 0) {
    uVar12 = (ulonglong)((uint)((ulonglong)ppHVar10 >> 0x12) & 0x7fff);
    do {
      uVar4 = *(ulonglong *)(uVar12 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar12 * 8 + 0x184c42760);
      LOCK();
      bVar14 = uVar4 == *puVar2;
      if (bVar14) {
        *puVar2 = uVar4 | 1L << ((uint)((ulonglong)ppHVar10 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar14);
  }
  return;
}


