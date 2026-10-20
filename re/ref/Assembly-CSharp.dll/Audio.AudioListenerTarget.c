// RVA 0x7ef840


System_Collections_Generic_IReadOnlyList_Transform__o *
Audio_AudioListenerTarget__get_TrackedAudioTargets(MethodInfo *method)

{
  if (*(int *)&(Audio_AudioListenerTarget_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Audio_AudioListenerTarget_TypeInfo);
  }
  return (System_Collections_Generic_IReadOnlyList_Transform__o *)
         Audio_AudioListenerTarget_TypeInfo->static_fields->_trackedAudioTargets;
}


// RVA 0x7ef6c0


void Audio_AudioListenerTarget__OnEnable(Audio_AudioListenerTarget_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  uint uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_Transform__o *pSVar5;
  UnityEngine_Transform_array *pUVar6;
  code *pcVar7;
  uint uVar8;
  uint uVar9;
  UnityEngine_Transform_o *pUVar10;
  UnityEngine_Transform_o **ppUVar11;
  uint uVar12;
  undefined8 unaff_RDI;
  ulonglong uVar13;
  longlong lVar14;
  bool bVar15;
  
  if (*(int *)&(Audio_AudioListenerTarget_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Audio_AudioListenerTarget_TypeInfo);
  }
  pSVar5 = Audio_AudioListenerTarget_TypeInfo->static_fields->_trackedAudioTargets;
  pUVar10 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this);
  lVar14 = _Method_System_Collections_Generic_List<Transform>_Add__;
  if (pSVar5 == (System_Collections_Generic_List_Transform__o *)0x0) {
code_r0x0001807ef79a:
    /*NullRef*/ THROW();
    return;
  }
  piVar1 = &(pSVar5->fields)._version;
  *piVar1 = *piVar1 + 1;
  pUVar6 = (pSVar5->fields)._items;
  if (pUVar6 == (UnityEngine_Transform_array *)0x0) goto code_r0x0001807ef79a;
  uVar3 = (pSVar5->fields)._size;
  if (uVar3 < (uint)pUVar6->max_length) {
    (pSVar5->fields)._size = uVar3 + 1;
    if ((uint)pUVar6->max_length <= uVar3) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pUVar6->m_Items[(int)uVar3] = pUVar10;
    ppUVar11 = pUVar6->m_Items + (longlong)(int)uVar3 + -4;
    goto SUB_18044ee10;
  }
  lVar14 = *(longlong *)(*(longlong *)(*(longlong *)(lVar14 + 0x20) + 0xc0) + 0x70);
  pUVar6 = (pSVar5->fields)._items;
  if (pUVar6 == (UnityEngine_Transform_array *)0x0) goto LAB_180e9f789;
  uVar3 = (pSVar5->fields)._size;
  uVar12 = uVar3 + 1;
  if ((int)pUVar6->max_length < (int)uVar12) {
    if (pUVar6->max_length == 0) {
      lVar14 = *(longlong *)(*(longlong *)(*(longlong *)(lVar14 + 0x20) + 0xc0) + 0x78);
      uVar8 = 4;
LAB_180e9f72f:
      uVar9 = uVar8;
    }
    else {
      uVar8 = (int)pUVar6->max_length * 2;
      uVar9 = 0x7fefffff;
      lVar14 = *(longlong *)(*(longlong *)(*(longlong *)(lVar14 + 0x20) + 0xc0) + 0x78);
      if (uVar8 < 0x7ff00000) goto LAB_180e9f72f;
    }
    if ((int)uVar12 <= (int)uVar9) {
      uVar12 = uVar9;
    }
    func_0x0001800324b0(pSVar5,uVar12,
                        *(undefined8 *)(*(longlong *)(*(longlong *)(lVar14 + 0x20) + 0xc0) + 0xf0),
                        lVar14,unaff_RDI);
  }
  pUVar6 = (pSVar5->fields)._items;
  (pSVar5->fields)._size = uVar3 + 1;
  if (pUVar6 == (UnityEngine_Transform_array *)0x0) {
LAB_180e9f789:
    /*NullRef*/ THROW();
    return;
  }
  if ((uint)pUVar6->max_length <= uVar3) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  pUVar6->m_Items[(int)uVar3] = pUVar10;
  ppUVar11 = pUVar6->m_Items + (longlong)(int)uVar3 + -4;
SUB_18044ee10:
  if (_DAT_184bfa5b8 != 0) {
    uVar13 = (ulonglong)((uint)((ulonglong)(ppUVar11 + 4) >> 0x12) & 0x7fff);
    do {
      uVar4 = *(ulonglong *)(uVar13 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar13 * 8 + 0x184c42760);
      LOCK();
      bVar15 = uVar4 == *puVar2;
      if (bVar15) {
        *puVar2 = uVar4 | 1L << ((uint)((ulonglong)(ppUVar11 + 4) >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar15);
  }
  return;
}


// RVA 0x7ef630


void Audio_AudioListenerTarget__OnDisable(Audio_AudioListenerTarget_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_Transform__o *pSVar2;
  UnityEngine_Transform_array *pUVar3;
  code *pcVar4;
  uint uVar5;
  int iVar6;
  UnityEngine_Transform_o *value;
  
  if (*(int *)&(Audio_AudioListenerTarget_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Audio_AudioListenerTarget_TypeInfo);
  }
  pSVar2 = Audio_AudioListenerTarget_TypeInfo->static_fields->_trackedAudioTargets;
  value = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this);
  if (pSVar2 == (System_Collections_Generic_List_Transform__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  uVar5 = System_Array__IndexOf<object>
                    ((System_Object_array *)(pSVar2->fields)._items,(Il2CppObject *)value,0,
                     (pSVar2->fields)._size,
                     *(MethodInfo_C754A0 **)
                      (*(longlong *)
                        (*(longlong *)
                          (*(longlong *)
                            (*(longlong *)
                              (*(longlong *)
                                (_Method_System_Collections_Generic_List<Transform>_Remove__ + 0x20)
                              + 0xc0) + 0xd0) + 0x20) + 0xc0) + 0x150));
  if ((int)uVar5 < 0) {
    return;
  }
  if ((uint)(pSVar2->fields)._size <= uVar5) {
    System_ThrowHelper__ThrowArgumentOutOfRange_IndexException();
  }
  iVar6 = (pSVar2->fields)._size + -1;
  (pSVar2->fields)._size = iVar6;
  if ((int)uVar5 < iVar6) {
    pUVar3 = (pSVar2->fields)._items;
    System_Array__Copy((System_Array_o *)pUVar3,uVar5 + 1,(System_Array_o *)pUVar3,uVar5,
                       iVar6 - uVar5);
  }
  pUVar3 = (pSVar2->fields)._items;
  if (pUVar3 != (UnityEngine_Transform_array *)0x0) {
    uVar5 = (pSVar2->fields)._size;
    if (uVar5 < (uint)pUVar3->max_length) {
      pUVar3->m_Items[(int)uVar5] = (UnityEngine_Transform_o *)0x0;
      func_0x00018044ee10(pUVar3->m_Items + (int)uVar5,0);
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


// RVA 0x7ef7b0


void Audio_AudioListenerTarget___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  Audio_AudioListenerTarget_StaticFields *pAVar3;
  System_Collections_Generic_List_Transform__o *__this;
  ulonglong uVar4;
  bool bVar5;
  
  __this = (System_Collections_Generic_List_Transform__o *)
           func_0x00018044fd60(System_Collections_Generic_List<Transform>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this,
             _Method_System_Collections_Generic_List<Transform>__ctor__);
  Audio_AudioListenerTarget_TypeInfo->static_fields->_trackedAudioTargets = __this;
  pAVar3 = Audio_AudioListenerTarget_TypeInfo->static_fields;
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


