// RVA 0x5d82f0


void Twitch_UI_TwitchPollDurationSlider__OnEnable
               (Twitch_UI_TwitchPollDurationSlider_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  UnityEngine_UI_Slider_o *pUVar3;
  UnityEngine_UI_Slider_SliderEvent_o *pUVar4;
  UnityEngine_Events_InvokableCallList_o *pUVar5;
  System_Collections_Generic_List_object__o *__this_00;
  System_Object_array *pSVar6;
  code *pcVar7;
  UnityEngine_Events_UnityAction_T1__o *action;
  longlong lVar8;
  UnityEngine_Events_InvokableCall_T1__o *__this_01;
  longlong lVar9;
  undefined8 unaff_RDI;
  
  pUVar3 = this->_currentSlider;
  if (pUVar3 != (UnityEngine_UI_Slider_o *)0x0) {
    (*(pUVar3->klass->vtable)._47_set_value.methodPtr)
              (pUVar3,GameSettings_Settings_TypeInfo->static_fields,
               (pUVar3->klass->vtable)._47_set_value.method);
    Twitch_UI_TwitchPollDurationSlider__RefreshText(__this);
    pUVar3 = this->_currentSlider;
    if (pUVar3 != (UnityEngine_UI_Slider_o *)0x0) {
      pUVar4 = (pUVar3->fields).m_OnValueChanged;
      action = (UnityEngine_Events_UnityAction_T1__o *)
               func_0x00018044fd60(UnityEngine_Events_UnityAction<float>_TypeInfo);
      System_Action<double>___ctor();
      if (pUVar4 != (UnityEngine_UI_Slider_SliderEvent_o *)0x0) {
        lVar9 = *(longlong *)
                 (*(longlong *)
                   (*(longlong *)(_Method_UnityEngine_Events_UnityEvent<float>_AddListener__ + 0x20)
                   + 0xc0) + 0x10);
        lVar8 = *(longlong *)(lVar9 + 0x20);
        if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
          lVar8 = FUN_18044d630(lVar8);
        }
        lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x28);
        if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
          lVar8 = FUN_18044d630(lVar8);
        }
        __this_01 = (UnityEngine_Events_InvokableCall_T1__o *)func_0x00018044fd60(lVar8);
        lVar9 = *(longlong *)(lVar9 + 0x20);
        if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
          lVar9 = FUN_18044d630(lVar9);
        }
        UnityEngine_Events_InvokableCall<bool>___ctor
                  (__this_01,action,*(MethodInfo_D73150 **)(*(longlong *)(lVar9 + 0xc0) + 0x38));
        if (pUVar4 == (UnityEngine_UI_Slider_SliderEvent_o *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        pUVar5 = (pUVar4->fields).super.super.m_Calls;
        if (pUVar5 != (UnityEngine_Events_InvokableCallList_o *)0x0) {
          if (cRam0000000184bf3aad == '\0') {
            il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_Add__,__this_01
                          ,0);
            cRam0000000184bf3aad = '\x01';
          }
          lVar9 = _Method_System_Collections_Generic_List<BaseInvokableCall>_Add__;
          __this_00 = (System_Collections_Generic_List_object__o *)(pUVar5->fields).m_RuntimeCalls;
          if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
            piVar1 = &(__this_00->fields)._version;
            *piVar1 = *piVar1 + 1;
            pSVar6 = (__this_00->fields)._items;
            if (pSVar6 != (System_Object_array *)0x0) {
              uVar2 = (__this_00->fields)._size;
              lVar8 = (longlong)(int)uVar2;
              if ((uint)pSVar6->max_length <= uVar2) {
                System_Collections_Generic_List<object>__AddWithResize
                          (__this_00,(Il2CppObject *)__this_01,
                           *(MethodInfo_E9F6C0 **)
                            (*(longlong *)(*(longlong *)(lVar9 + 0x20) + 0xc0) + 0x70));
                (pUVar5->fields).m_NeedsUpdate = true;
                return;
              }
              (__this_00->fields)._size = uVar2 + 1;
              if (uVar2 < (uint)pSVar6->max_length) {
                pSVar6->m_Items[lVar8] = (Il2CppObject *)__this_01;
                func_0x00018044ee10(pSVar6->m_Items + lVar8,__this_01,lVar8,lVar9,unaff_RDI);
                (pUVar5->fields).m_NeedsUpdate = true;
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


// RVA 0x5d8240


void Twitch_UI_TwitchPollDurationSlider__OnDisable
               (Twitch_UI_TwitchPollDurationSlider_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_UI_Slider_o *pUVar2;
  UnityEngine_UI_Slider_SliderEvent_o *pUVar3;
  void *pvVar4;
  System_Collections_Generic_List_object__o *pSVar5;
  System_Collections_Generic_List_BaseInvokableCall__o *pSVar6;
  UnityEngine_Events_InvokableCallList_o *pUVar7;
  code *pcVar8;
  char cVar9;
  UnityEngine_Networking_DownloadHandler_o *__this_00;
  System_String_o *pSVar10;
  System_Collections_Generic_LowLevelList_T__o *__this_01;
  Il2CppObject *pIVar11;
  System_Predicate_T__o *match;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_02;
  System_Collections_Generic_List_BaseInvokableCall__o *pSVar12;
  int iVar13;
  
  pUVar2 = this->_currentSlider;
  if (pUVar2 != (UnityEngine_UI_Slider_o *)0x0) {
    pUVar3 = (pUVar2->fields).m_OnValueChanged;
    __this_00 = (UnityEngine_Networking_DownloadHandler_o *)
                func_0x00018044fd60(UnityEngine_Events_UnityAction<float>_TypeInfo);
    System_Action<double>___ctor();
    if (pUVar3 != (UnityEngine_UI_Slider_SliderEvent_o *)0x0) {
      if (__this_00 != (UnityEngine_Networking_DownloadHandler_o *)0x0) {
        pvVar4 = __this_00[1].monitor;
        pSVar10 = System_Type__InternalGetNameIfAvailable(__this_00);
        if (pUVar3 != (UnityEngine_UI_Slider_SliderEvent_o *)0x0) {
          pUVar7 = (pUVar3->fields).super.super.m_Calls;
          if (pUVar7 == (UnityEngine_Events_InvokableCallList_o *)0x0) {
            /*NullRef*/ THROW();
            return;
          }
          if (DAT_184bf3aae == '\0') {
            il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__,
                          pvVar4,pSVar10,0);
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
                                (pIVar11,pvVar4,pSVar10,pIVar11->klass->vtable[5].method);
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


// RVA 0x5d8430


void Twitch_UI_TwitchPollDurationSlider__OnSliderValueChanged
               (Twitch_UI_TwitchPollDurationSlider_o *__this,float newValue,MethodInfo *method)

{
  int32_t number;
  TMPro_TextMeshProUGUI_o *pTVar1;
  code *pcVar2;
  System_String_o *pSVar3;
  
  GameSettings_Settings__set_PollDuration((int)newValue);
  pTVar1 = this->_currentDurationText;
  number = GameSettings_Settings_TypeInfo->static_fields->__pollDuration;
  pSVar3 = StringExtensions__ToStringFast(number);
  if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
                                            (*(pTVar1->klass->vtable)._66_set_text.methodPtr)
              (pTVar1,pSVar3,(pTVar1->klass->vtable)._66_set_text.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5d84a0


void Twitch_UI_TwitchPollDurationSlider__RefreshText
               (Twitch_UI_TwitchPollDurationSlider_o *__this,MethodInfo *method)

{
  int32_t number;
  TMPro_TextMeshProUGUI_o *pTVar1;
  code *pcVar2;
  System_String_o *pSVar3;
  
  pTVar1 = this->_currentDurationText;
  number = GameSettings_Settings_TypeInfo->static_fields->__pollDuration;
  pSVar3 = StringExtensions__ToStringFast(number);
  if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
                                            (*(pTVar1->klass->vtable)._66_set_text.methodPtr)
              (pTVar1,pSVar3,(pTVar1->klass->vtable)._66_set_text.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


