// RVA 0x5bb360


void Twitch_UI_AUIDropdown__Awake(Twitch_UI_AUIDropdown_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  TMPro_TMP_Dropdown_o *pTVar3;
  TMPro_TMP_Dropdown_DropdownEvent_o *pTVar4;
  UnityEngine_Events_InvokableCallList_o *pUVar5;
  System_Collections_Generic_List_object__o *__this_00;
  System_Object_array *pSVar6;
  code *pcVar7;
  Twitch_UI_TwitchConnectionPanel_o *pTVar8;
  Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *__this_01;
  longlong lVar9;
  UnityEngine_Events_InvokableCall_T1__o *__this_02;
  longlong lVar10;
  undefined8 unaff_RDI;
  
  pTVar8 = (Twitch_UI_TwitchConnectionPanel_o *)
           UnityEngine_Component__GetComponentInParent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponentInParent<TwitchConnectionPanel>__);
  this->_twitchPanel = pTVar8;
  func_0x00018044ee10(&this->_twitchPanel,pTVar8);
  pTVar3 = this->_dropdown;
  if (pTVar3 != (TMPro_TMP_Dropdown_o *)0x0) {
    pTVar4 = (pTVar3->fields).m_OnValueChanged;
    __this_01 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *)
                func_0x00018044fd60(UnityEngine_Events_UnityAction<int>_TypeInfo);
    System_Action<int>___ctor
              (__this_01,(Il2CppObject *)__this,(intptr_t)__this->klass[1]._1.gc_desc);
    if (pTVar4 != (TMPro_TMP_Dropdown_DropdownEvent_o *)0x0) {
      lVar10 = *(longlong *)
                (*(longlong *)
                  (*(longlong *)(_Method_UnityEngine_Events_UnityEvent<int>_AddListener__ + 0x20) +
                  0xc0) + 0x10);
      lVar9 = *(longlong *)(lVar10 + 0x20);
      if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
        lVar9 = FUN_18044d630(lVar9);
      }
      lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x28);
      if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
        lVar9 = FUN_18044d630(lVar9);
      }
      __this_02 = (UnityEngine_Events_InvokableCall_T1__o *)func_0x00018044fd60(lVar9);
      lVar10 = *(longlong *)(lVar10 + 0x20);
      if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
        lVar10 = FUN_18044d630(lVar10);
      }
      UnityEngine_Events_InvokableCall<bool>___ctor
                (__this_02,(UnityEngine_Events_UnityAction_T1__o *)__this_01,
                 *(MethodInfo_D73150 **)(*(longlong *)(lVar10 + 0xc0) + 0x38));
      if (pTVar4 == (TMPro_TMP_Dropdown_DropdownEvent_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      pUVar5 = (pTVar4->fields).super.super.m_Calls;
      if (pUVar5 != (UnityEngine_Events_InvokableCallList_o *)0x0) {
        if (cRam0000000184bf3aad == '\0') {
          il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_Add__,__this_02,0
                       );
          cRam0000000184bf3aad = '\x01';
        }
        lVar10 = _Method_System_Collections_Generic_List<BaseInvokableCall>_Add__;
        __this_00 = (System_Collections_Generic_List_object__o *)(pUVar5->fields).m_RuntimeCalls;
        if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
          piVar1 = &(__this_00->fields)._version;
          *piVar1 = *piVar1 + 1;
          pSVar6 = (__this_00->fields)._items;
          if (pSVar6 != (System_Object_array *)0x0) {
            uVar2 = (__this_00->fields)._size;
            lVar9 = (longlong)(int)uVar2;
            if ((uint)pSVar6->max_length <= uVar2) {
              System_Collections_Generic_List<object>__AddWithResize
                        (__this_00,(Il2CppObject *)__this_02,
                         *(MethodInfo_E9F6C0 **)
                          (*(longlong *)(*(longlong *)(lVar10 + 0x20) + 0xc0) + 0x70));
              (pUVar5->fields).m_NeedsUpdate = true;
              return;
            }
            (__this_00->fields)._size = uVar2 + 1;
            if (uVar2 < (uint)pSVar6->max_length) {
              pSVar6->m_Items[lVar9] = (Il2CppObject *)__this_02;
              func_0x00018044ee10(pSVar6->m_Items + lVar9,__this_02,lVar9,lVar10,unaff_RDI);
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
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5bb430


void Twitch_UI_AUIDropdown__HideDropdown(Twitch_UI_AUIDropdown_o *__this,MethodInfo *method)

{
  TMPro_TMP_Dropdown_o *pTVar1;
  code *pcVar2;
  bool bVar3;
  
  pTVar1 = this->_dropdown;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pTVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pTVar1 = this->_dropdown;
    if (pTVar1 == (TMPro_TMP_Dropdown_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    TMPro_TMP_Dropdown__Hide(pTVar1);
  }
  return;
}


// RVA 0x5bb4b0


void Twitch_UI_AUIDropdown__OnPointerDown
               (Twitch_UI_AUIDropdown_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  Twitch_UI_AUIDropdown_o *__this_00;
  code *pcVar1;
  bool bVar2;
  System_Object_array *pSVar3;
  uint uVar4;
  
  if (this->_twitchPanel != (Twitch_UI_TwitchConnectionPanel_o *)0x0) {
    pSVar3 = UnityEngine_Object__FindObjectsByType<object>
                       (1,0,_Method_UnityEngine_Object_FindObjectsByType<AUIDropdown>__);
    if (pSVar3 != (System_Object_array *)0x0) {
      uVar4 = 0;
      do {
        if ((int)pSVar3->max_length <= (int)uVar4) {
          return;
        }
        if ((uint)pSVar3->max_length <= uVar4) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        __this_00 = (Twitch_UI_AUIDropdown_o *)pSVar3->m_Items[(int)uVar4];
        bVar2 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)__this);
        if (bVar2) {
          if (__this_00 == (Twitch_UI_AUIDropdown_o *)0x0) break;
          Twitch_UI_AUIDropdown__HideDropdown(__this_00);
        }
        uVar4 = uVar4 + 1;
      } while( true );
    }
  }
  /*NullRef*/ THROW();
  return;
}


