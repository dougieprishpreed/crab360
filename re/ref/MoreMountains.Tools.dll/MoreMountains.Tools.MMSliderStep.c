// RVA 0x2034b40


void MoreMountains_Tools_MMSliderStep__OnEnable
               (MoreMountains_Tools_MMSliderStep_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  UnityEngine_UI_Slider_SliderEvent_o *pUVar3;
  UnityEngine_Events_InvokableCallList_o *pUVar4;
  System_Collections_Generic_List_object__o *__this_00;
  System_Object_array *pSVar5;
  code *pcVar6;
  longlong lVar7;
  UnityEngine_Events_InvokableCall_T1__o *__this_01;
  longlong lVar8;
  UnityEngine_GameObject_o *__this_02;
  UnityEngine_UI_Slider_o *pUVar9;
  UnityEngine_Events_UnityAction_T1__o *action;
  undefined8 unaff_RDI;
  
  __this_02 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
    pUVar9 = (UnityEngine_UI_Slider_o *)
             UnityEngine_GameObject__GetComponent<object>
                       (__this_02,_Method_UnityEngine_GameObject_GetComponent<Slider>__);
    this->_slider = pUVar9;
    func_0x00018044ee10(&this->_slider,pUVar9);
    pUVar9 = this->_slider;
    if (pUVar9 != (UnityEngine_UI_Slider_o *)0x0) {
      pUVar3 = (pUVar9->fields).m_OnValueChanged;
      action = (UnityEngine_Events_UnityAction_T1__o *)
               func_0x00018044fd60(UnityEngine_Events_UnityAction<float>_TypeInfo);
      System_Action<double>___ctor();
      if (pUVar3 != (UnityEngine_UI_Slider_SliderEvent_o *)0x0) {
        lVar8 = *(longlong *)
                 (*(longlong *)
                   (*(longlong *)(_Method_UnityEngine_Events_UnityEvent<float>_AddListener__ + 0x20)
                   + 0xc0) + 0x10);
        lVar7 = *(longlong *)(lVar8 + 0x20);
        if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
          lVar7 = FUN_18044d630(lVar7);
        }
        lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x28);
        if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
          lVar7 = FUN_18044d630(lVar7);
        }
        __this_01 = (UnityEngine_Events_InvokableCall_T1__o *)func_0x00018044fd60(lVar7);
        lVar8 = *(longlong *)(lVar8 + 0x20);
        if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
          lVar8 = FUN_18044d630(lVar8);
        }
        UnityEngine_Events_InvokableCall<bool>___ctor
                  (__this_01,action,*(MethodInfo_D73150 **)(*(longlong *)(lVar8 + 0xc0) + 0x38));
        if (pUVar3 == (UnityEngine_UI_Slider_SliderEvent_o *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        pUVar4 = (pUVar3->fields).super.super.m_Calls;
        if (pUVar4 != (UnityEngine_Events_InvokableCallList_o *)0x0) {
          if (cRam0000000184bf3aad == '\0') {
            il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_Add__,__this_01
                          ,0);
            cRam0000000184bf3aad = '\x01';
          }
          lVar8 = _Method_System_Collections_Generic_List<BaseInvokableCall>_Add__;
          __this_00 = (System_Collections_Generic_List_object__o *)(pUVar4->fields).m_RuntimeCalls;
          if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
            piVar1 = &(__this_00->fields)._version;
            *piVar1 = *piVar1 + 1;
            pSVar5 = (__this_00->fields)._items;
            if (pSVar5 != (System_Object_array *)0x0) {
              uVar2 = (__this_00->fields)._size;
              lVar7 = (longlong)(int)uVar2;
              if ((uint)pSVar5->max_length <= uVar2) {
                System_Collections_Generic_List<object>__AddWithResize
                          (__this_00,(Il2CppObject *)__this_01,
                           *(MethodInfo_E9F6C0 **)
                            (*(longlong *)(*(longlong *)(lVar8 + 0x20) + 0xc0) + 0x70));
                (pUVar4->fields).m_NeedsUpdate = true;
                return;
              }
              (__this_00->fields)._size = uVar2 + 1;
              if (uVar2 < (uint)pSVar5->max_length) {
                pSVar5->m_Items[lVar7] = (Il2CppObject *)__this_01;
                func_0x00018044ee10(pSVar5->m_Items + lVar7,__this_01,lVar7,lVar8,unaff_RDI);
                (pUVar4->fields).m_NeedsUpdate = true;
                return;
              }
              /*IndexOutOfRange*/ THROW();
              return;
            }
          }
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2034aa0


void MoreMountains_Tools_MMSliderStep__OnDisable
               (MoreMountains_Tools_MMSliderStep_o *__this,MethodInfo *method)

{
  int iVar1;
  void *pvVar2;
  UnityEngine_UI_Slider_o *pUVar3;
  UnityEngine_UI_Slider_SliderEvent_o *pUVar4;
  System_Collections_Generic_List_object__o *pSVar5;
  System_Collections_Generic_List_BaseInvokableCall__o *pSVar6;
  UnityEngine_Events_InvokableCallList_o *pUVar7;
  code *pcVar8;
  char cVar9;
  System_String_o *pSVar10;
  UnityEngine_Networking_DownloadHandler_o *__this_00;
  System_Collections_Generic_LowLevelList_T__o *__this_01;
  Il2CppObject *pIVar11;
  System_Predicate_T__o *match;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_02;
  System_Collections_Generic_List_BaseInvokableCall__o *pSVar12;
  int iVar13;
  
  pUVar3 = this->_slider;
  if (pUVar3 != (UnityEngine_UI_Slider_o *)0x0) {
    pUVar4 = (pUVar3->fields).m_OnValueChanged;
    __this_00 = (UnityEngine_Networking_DownloadHandler_o *)
                func_0x00018044fd60(UnityEngine_Events_UnityAction<float>_TypeInfo);
    System_Action<double>___ctor();
    if (pUVar4 != (UnityEngine_UI_Slider_SliderEvent_o *)0x0) {
      if (__this_00 != (UnityEngine_Networking_DownloadHandler_o *)0x0) {
        pvVar2 = __this_00[1].monitor;
        pSVar10 = System_Type__InternalGetNameIfAvailable(__this_00);
        if (pUVar4 != (UnityEngine_UI_Slider_SliderEvent_o *)0x0) {
          pUVar7 = (pUVar4->fields).super.super.m_Calls;
          if (pUVar7 == (UnityEngine_Events_InvokableCallList_o *)0x0) {
            /*NullRef*/ THROW();
            return;
          }
          if (DAT_184bf3aae == '\0') {
            il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__,
                          pvVar2,pSVar10,0);
            il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_Add__);
            il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_RemoveAll__);
            il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>__ctor__);
            il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>__ctor__);
            il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_get_Count__);
            il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
            il2cpp_init_metadata(&System_Collections_Generic_List<BaseInvokableCall>_TypeInfo);
            il2cpp_init_metadata(&System_Predicate<BaseInvokableCall>_TypeInfo);
            DAT_184bf3aae = '\x01';
          }
          __this_01 = (System_Collections_Generic_LowLevelList_T__o *)
                      func_0x00018044fd60(
                                         System_Collections_Generic_List<BaseInvokableCall>_TypeInfo
                                         );
          System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                    (__this_01,_Method_System_Collections_Generic_List<BaseInvokableCall>__ctor__);
          pSVar12 = (pUVar7->fields).m_RuntimeCalls;
          iVar13 = 0;
          if (pSVar12 != (System_Collections_Generic_List_BaseInvokableCall__o *)0x0) {
            while (pSVar5 = (System_Collections_Generic_List_object__o *)
                            (pUVar7->fields).m_RuntimeCalls, iVar13 < (pSVar12->fields)._size) {
              if ((pSVar5 == (System_Collections_Generic_List_object__o *)0x0) ||
                 (pIVar11 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                      (pSVar5,iVar13,
                                       _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__
                                      ), pIVar11 == (Il2CppObject *)0x0)) goto LAB_1834a61ea;
              cVar9 = (*pIVar11->klass->vtable[5].methodPtr)
                                (pIVar11,pvVar2,pSVar10,pIVar11->klass->vtable[5].method);
              if (cVar9 != '\0') {
                pSVar5 = (System_Collections_Generic_List_object__o *)
                         (pUVar7->fields).m_RuntimeCalls;
                if ((pSVar5 == (System_Collections_Generic_List_object__o *)0x0) ||
                   (pIVar11 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                        (pSVar5,iVar13,
                                         _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__
                                        ),
                   __this_01 == (System_Collections_Generic_LowLevelList_T__o *)0x0))
                goto LAB_1834a61ea;
                FUN_1800036f0(__this_01,pIVar11,
                              _Method_System_Collections_Generic_List<BaseInvokableCall>_Add__);
              }
              pSVar12 = (pUVar7->fields).m_RuntimeCalls;
              iVar13 = iVar13 + 1;
              if (pSVar12 == (System_Collections_Generic_List_BaseInvokableCall__o *)0x0)
              goto LAB_1834a61ea;
            }
            match = (System_Predicate_T__o *)
                    func_0x00018044fd60(System_Predicate<BaseInvokableCall>_TypeInfo);
            if ((__this_01 != (System_Collections_Generic_LowLevelList_T__o *)0x0) &&
               (System_Predicate<object>___ctor(),
               pSVar5 != (System_Collections_Generic_List_object__o *)0x0)) {
              System_Collections_Generic_List<object>__RemoveAll
                        (pSVar5,match,
                         _Method_System_Collections_Generic_List<BaseInvokableCall>_RemoveAll__);
              pSVar12 = (pUVar7->fields).m_PersistentCalls;
              if ((pSVar12 != (System_Collections_Generic_List_BaseInvokableCall__o *)0x0) &&
                 (pSVar6 = (pUVar7->fields).m_RuntimeCalls,
                 pSVar6 != (System_Collections_Generic_List_BaseInvokableCall__o *)0x0)) {
                iVar13 = (pSVar12->fields)._size;
                iVar1 = (pSVar6->fields)._size;
                __this_02 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                             *)func_0x00018044fd60(
                                                  System_Collections_Generic_List<BaseInvokableCall>_TypeInfo
                                                  );
                System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                          (__this_02,iVar1 + iVar13,
                           _Method_System_Collections_Generic_List<BaseInvokableCall>__ctor__);
                if (__this_02 !=
                    (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                     *)0x0) {
                  System_Collections_Generic_List<object>__AddRange
                            ((System_Collections_Generic_List_object__o *)__this_02,
                             (System_Collections_Generic_IEnumerable_T__o *)
                             (pUVar7->fields).m_PersistentCalls,
                             _Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__);
                  System_Collections_Generic_List<object>__AddRange
                            ((System_Collections_Generic_List_object__o *)__this_02,
                             (System_Collections_Generic_IEnumerable_T__o *)
                             (pUVar7->fields).m_RuntimeCalls,
                             _Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__);
                  (pUVar7->fields).m_ExecutingCalls =
                       (System_Collections_Generic_List_BaseInvokableCall__o *)__this_02;
                  func_0x00018044ee10(&(pUVar7->fields).m_ExecutingCalls,__this_02);
                  (pUVar7->fields).m_NeedsUpdate = false;
                  return;
                }
              }
            }
          }
LAB_1834a61ea:
          /*NullRef*/ THROW();
          return;
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2034c20


void MoreMountains_Tools_MMSliderStep__ValueChangeCheck
               (MoreMountains_Tools_MMSliderStep_o *__this,float value,MethodInfo *method)

{
  float *pfVar1;
  int32_t *piVar2;
  byte bVar3;
  int32_t length;
  UnityEngine_UI_Slider_o *pUVar4;
  UnityEngine_Events_UnityEvent_o *unityEventBase;
  UnityEngine_Events_PersistentCallGroup_o *__this_00;
  UnityEngine_Events_InvokableCallList_o *pUVar5;
  System_Collections_Generic_List_BaseInvokableCall__o *pSVar6;
  System_Collections_Generic_List_object__o *pSVar7;
  code *pcVar8;
  UnityEngine_Events_InvokableCall_o *pUVar9;
  Il2CppObject *pIVar10;
  System_Object_array *pSVar11;
  int index;
  float fVar12;
  
  pUVar4 = this->_slider;
  if (pUVar4 == (UnityEngine_UI_Slider_o *)0x0) {
code_r0x000182034c8d:
    /*NullRef*/ THROW();
    return;
  }
  fVar12 = (float)(*(pUVar4->klass->vtable)._46_get_value.methodPtr)
                            (pUVar4,(pUVar4->klass->vtable)._46_get_value.method);
  fVar12 = ABS(fVar12 - this->_lastStep);
  pfVar1 = &this->StepThreshold;
  if (fVar12 < *pfVar1 || fVar12 == *pfVar1) {
    return;
  }
  pUVar4 = this->_slider;
  if (pUVar4 == (UnityEngine_UI_Slider_o *)0x0) goto code_r0x000182034c8d;
  fVar12 = (float)(*(pUVar4->klass->vtable)._46_get_value.methodPtr)();
  unityEventBase = this->OnStep;
  this->_lastStep = fVar12;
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
  pUVar5 = (unityEventBase->fields).super.m_Calls;
  if (pUVar5 == (UnityEngine_Events_InvokableCallList_o *)0x0) goto LAB_1834bb928;
  if ((pUVar5->fields).m_NeedsUpdate != false) {
    pSVar6 = (pUVar5->fields).m_ExecutingCalls;
    if (pSVar6 == (System_Collections_Generic_List_BaseInvokableCall__o *)0x0) goto LAB_1834bb928;
    length = (pSVar6->fields)._size;
    piVar2 = &(pSVar6->fields)._version;
    *piVar2 = *piVar2 + 1;
    (pSVar6->fields)._size = 0;
    if (0 < length) {
      System_Array__Clear((System_Array_o *)(pSVar6->fields)._items,0,length);
    }
    pSVar7 = (System_Collections_Generic_List_object__o *)(pUVar5->fields).m_ExecutingCalls;
    if (pSVar7 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1834bb928;
    System_Collections_Generic_List<object>__AddRange
              (pSVar7,(System_Collections_Generic_IEnumerable_T__o *)
                      (pUVar5->fields).m_PersistentCalls,
               _Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__);
    pSVar7 = (System_Collections_Generic_List_object__o *)(pUVar5->fields).m_ExecutingCalls;
    if (pSVar7 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1834bb928;
    System_Collections_Generic_List<object>__AddRange
              (pSVar7,(System_Collections_Generic_IEnumerable_T__o *)(pUVar5->fields).m_RuntimeCalls
               ,_Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__);
    (pUVar5->fields).m_NeedsUpdate = false;
  }
  pSVar7 = (System_Collections_Generic_List_object__o *)(pUVar5->fields).m_ExecutingCalls;
  if (pSVar7 != (System_Collections_Generic_List_object__o *)0x0) {
    index = 0;
LAB_1834bb800:
    while( true ) {
      if ((pSVar7->fields)._size <= index) {
        return;
      }
      pUVar9 = (UnityEngine_Events_InvokableCall_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar7,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if (pUVar9 == (UnityEngine_Events_InvokableCall_o *)0x0) break;
      bVar3 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
      if (((pUVar9->klass->_2).naturalAligment < bVar3) ||
         ((pUVar9->klass->_2).typeHierarchy[(ulonglong)bVar3 - 1] !=
          (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) break;
      UnityEngine_Events_InvokableCall__Invoke(pUVar9);
      index = index + 1;
    }
    pUVar9 = (UnityEngine_Events_InvokableCall_o *)
             System_Collections_Generic_List<DataPoint<int>>__get_Item
                       (pSVar7,index,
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
                        (pSVar7,index,
                         _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
    if ((unityEventBase->fields).m_InvokeArray == (System_Object_array *)0x0) {
      pSVar11 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,0);
      (unityEventBase->fields).m_InvokeArray = pSVar11;
      func_0x00018044ee10(&(unityEventBase->fields).m_InvokeArray,pSVar11);
    }
    if (pIVar10 == (Il2CppObject *)0x0) goto LAB_1834bb928;
    (*pIVar10->klass->vtable[4].methodPtr)
              (pIVar10,(unityEventBase->fields).m_InvokeArray,pIVar10->klass->vtable[4].method);
    index = index + 1;
    goto LAB_1834bb800;
  }
LAB_1834bb928:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2034ca0


void MoreMountains_Tools_MMSliderStep___ctor
               (MoreMountains_Tools_MMSliderStep_o *__this,MethodInfo *method)

{
  this->StepThreshold = 0.1;
  return;
}


