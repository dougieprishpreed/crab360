// RVA 0x843150


System_Collections_Generic_IReadOnlyList_VirtualMousePriorityTarget__o *
World_UI_VirtualMousePriorityTarget__get_AvailableVirtualMousePriorityTarget(MethodInfo *method)

{
  if (*(int *)&(World_UI_VirtualMousePriorityTarget_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_UI_VirtualMousePriorityTarget_TypeInfo);
  }
  return (System_Collections_Generic_IReadOnlyList_VirtualMousePriorityTarget__o *)
         World_UI_VirtualMousePriorityTarget_TypeInfo->static_fields->
         _availableVirtualMousePriorityTarget;
}


// RVA 0x842ff0


void World_UI_VirtualMousePriorityTarget__OnEnable
               (World_UI_VirtualMousePriorityTarget_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  uint uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_VirtualMousePriorityTarget__o *pSVar5;
  World_UI_VirtualMousePriorityTarget_array *pWVar6;
  code *pcVar7;
  uint uVar8;
  uint uVar9;
  World_UI_VirtualMousePriorityTarget_o **ppWVar10;
  uint uVar11;
  ulonglong uVar12;
  longlong lVar13;
  bool bVar14;
  
  if (*(int *)&(World_UI_VirtualMousePriorityTarget_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_UI_VirtualMousePriorityTarget_TypeInfo);
  }
  lVar13 = _Method_System_Collections_Generic_List<VirtualMousePriorityTarget>_Add__;
  pSVar5 = World_UI_VirtualMousePriorityTarget_TypeInfo->static_fields->
           _availableVirtualMousePriorityTarget;
  if (pSVar5 == (System_Collections_Generic_List_VirtualMousePriorityTarget__o *)0x0) {
code_r0x0001808430af:
    /*NullRef*/ THROW();
    return;
  }
  piVar1 = &(pSVar5->fields)._version;
  *piVar1 = *piVar1 + 1;
  pWVar6 = (pSVar5->fields)._items;
  if (pWVar6 == (World_UI_VirtualMousePriorityTarget_array *)0x0) goto code_r0x0001808430af;
  uVar3 = (pSVar5->fields)._size;
  if (uVar3 < (uint)pWVar6->max_length) {
    (pSVar5->fields)._size = uVar3 + 1;
    if ((uint)pWVar6->max_length <= uVar3) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pWVar6->m_Items[(int)uVar3] = __this;
    ppWVar10 = pWVar6->m_Items + (int)uVar3;
    goto SUB_18044ee10;
  }
  lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x70);
  pWVar6 = (pSVar5->fields)._items;
  if (pWVar6 == (World_UI_VirtualMousePriorityTarget_array *)0x0) goto LAB_180e9f789;
  uVar3 = (pSVar5->fields)._size;
  uVar11 = uVar3 + 1;
  if ((int)pWVar6->max_length < (int)uVar11) {
    if (pWVar6->max_length == 0) {
      lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x78);
      uVar8 = 4;
LAB_180e9f72f:
      uVar9 = uVar8;
    }
    else {
      uVar8 = (int)pWVar6->max_length * 2;
      uVar9 = 0x7fefffff;
      lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x78);
      if (uVar8 < 0x7ff00000) goto LAB_180e9f72f;
    }
    if ((int)uVar11 <= (int)uVar9) {
      uVar11 = uVar9;
    }
    func_0x0001800324b0(pSVar5,uVar11,
                        *(undefined8 *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0xf0));
  }
  pWVar6 = (pSVar5->fields)._items;
  (pSVar5->fields)._size = uVar3 + 1;
  if (pWVar6 == (World_UI_VirtualMousePriorityTarget_array *)0x0) {
LAB_180e9f789:
    /*NullRef*/ THROW();
    return;
  }
  if ((uint)pWVar6->max_length <= uVar3) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  pWVar6->m_Items[(int)uVar3] = __this;
  ppWVar10 = pWVar6->m_Items + (int)uVar3;
SUB_18044ee10:
  if (_DAT_184bfa5b8 != 0) {
    uVar12 = (ulonglong)((uint)((ulonglong)ppWVar10 >> 0x12) & 0x7fff);
    do {
      uVar4 = *(ulonglong *)(uVar12 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar12 * 8 + 0x184c42760);
      LOCK();
      bVar14 = uVar4 == *puVar2;
      if (bVar14) {
        *puVar2 = uVar4 | 1L << ((uint)((ulonglong)ppWVar10 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar14);
  }
  return;
}


// RVA 0x842f70


void World_UI_VirtualMousePriorityTarget__OnDisable
               (World_UI_VirtualMousePriorityTarget_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_VirtualMousePriorityTarget__o *pSVar2;
  World_UI_VirtualMousePriorityTarget_array *pWVar3;
  code *pcVar4;
  uint uVar5;
  int iVar6;
  
  if (*(int *)&(World_UI_VirtualMousePriorityTarget_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_UI_VirtualMousePriorityTarget_TypeInfo);
  }
  pSVar2 = World_UI_VirtualMousePriorityTarget_TypeInfo->static_fields->
           _availableVirtualMousePriorityTarget;
  if (pSVar2 == (System_Collections_Generic_List_VirtualMousePriorityTarget__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  uVar5 = System_Array__IndexOf<object>
                    ((System_Object_array *)(pSVar2->fields)._items,(Il2CppObject *)__this,0,
                     (pSVar2->fields)._size,
                     *(MethodInfo_C754A0 **)
                      (*(longlong *)
                        (*(longlong *)
                          (*(longlong *)
                            (*(longlong *)
                              (*(longlong *)
                                (
                                _Method_System_Collections_Generic_List<VirtualMousePriorityTarget>_Remove__
                                + 0x20) + 0xc0) + 0xd0) + 0x20) + 0xc0) + 0x150));
  if ((int)uVar5 < 0) {
    return;
  }
  if ((uint)(pSVar2->fields)._size <= uVar5) {
    System_ThrowHelper__ThrowArgumentOutOfRange_IndexException();
  }
  iVar6 = (pSVar2->fields)._size + -1;
  (pSVar2->fields)._size = iVar6;
  if ((int)uVar5 < iVar6) {
    pWVar3 = (pSVar2->fields)._items;
    System_Array__Copy((System_Array_o *)pWVar3,uVar5 + 1,(System_Array_o *)pWVar3,uVar5,
                       iVar6 - uVar5);
  }
  pWVar3 = (pSVar2->fields)._items;
  if (pWVar3 != (World_UI_VirtualMousePriorityTarget_array *)0x0) {
    uVar5 = (pSVar2->fields)._size;
    if (uVar5 < (uint)pWVar3->max_length) {
      pWVar3->m_Items[(int)uVar5] = (World_UI_VirtualMousePriorityTarget_o *)0x0;
      func_0x00018044ee10(pWVar3->m_Items + (int)uVar5,0);
      piVar1 = &(pSVar2->fields)._version;
      *piVar1 = *piVar1 + 1;
      return;
    }
    /*IndexOutOfRange*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8430c0


void World_UI_VirtualMousePriorityTarget___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  World_UI_VirtualMousePriorityTarget_StaticFields *pWVar3;
  System_Collections_Generic_List_VirtualMousePriorityTarget__o *__this;
  ulonglong uVar4;
  bool bVar5;
  
  __this = (System_Collections_Generic_List_VirtualMousePriorityTarget__o *)
           func_0x00018044fd60(System_Collections_Generic_List<VirtualMousePriorityTarget>_TypeInfo)
  ;
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this,
             _Method_System_Collections_Generic_List<VirtualMousePriorityTarget>__ctor__);
  World_UI_VirtualMousePriorityTarget_TypeInfo->static_fields->_availableVirtualMousePriorityTarget
       = __this;
  pWVar3 = World_UI_VirtualMousePriorityTarget_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pWVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pWVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


