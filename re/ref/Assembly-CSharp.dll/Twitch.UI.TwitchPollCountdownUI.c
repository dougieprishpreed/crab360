// RVA 0x5d8210


UnityEngine_Vector4_o *
Twitch_UI_TwitchPollCountdownUI__get_PollEventIdentifier
          (UnityEngine_Vector4_o *__return_storage_ptr__,TMPro_TextContainer_o *__this,
          MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = this->m_margins.fields.y;
  fVar2 = this->m_margins.fields.z;
  fVar3 = this->m_margins.fields.w;
  (__return_storage_ptr__->fields).x = this->m_margins.fields.x;
  (__return_storage_ptr__->fields).y = fVar1;
  (__return_storage_ptr__->fields).z = fVar2;
  (__return_storage_ptr__->fields).w = fVar3;
  return __return_storage_ptr__;
}


// RVA 0x5d8220


void Twitch_UI_TwitchPollCountdownUI__set_PollEventIdentifier
               (UnityEngine_InputSystem_Layouts_InputControlLayout_ControlItem_o *__this,
               UnityEngine_InputSystem_Utilities_ReadOnlyArray_InternedString__o *value,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  int32_t iVar3;
  int32_t iVar4;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_InternedString__o *pUVar5;
  ulonglong uVar6;
  bool bVar7;
  
  iVar3 = (value->fields).m_StartIndex;
  iVar4 = (value->fields).m_Length;
  this->_aliases_k__BackingField.fields.m_Array = (value->fields).m_Array;
  this->_aliases_k__BackingField.fields.m_StartIndex = iVar3;
  this->_aliases_k__BackingField.fields.m_Length = iVar4;
  pUVar5 = &this->_aliases_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar6 = (ulonglong)((uint)((ulonglong)pUVar5 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
      LOCK();
      bVar7 = uVar2 == *puVar1;
      if (bVar7) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pUVar5 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar7);
  }
  return;
}


// RVA 0x5d7950


void Twitch_UI_TwitchPollCountdownUI__OnDisable
               (Twitch_UI_TwitchPollCountdownUI_o *__this,MethodInfo *method)

{
  Twitch_DataBodies_GamePolls_Create_GamePolls_Response_o **ppTVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  Helpers_Events_EventBinder_o *__this_00;
  code *pcVar4;
  ulonglong uVar5;
  bool bVar6;
  
  __this_00 = this->_eventBinder;
  if (__this_00 == (Helpers_Events_EventBinder_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  Helpers_Events_EventBinder__UnBind(__this_00);
  ppTVar1 = &this->_latestData;
  this->_latestData = (Twitch_DataBodies_GamePolls_Create_GamePolls_Response_o *)0x0;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppTVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppTVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x5d7990


void Twitch_UI_TwitchPollCountdownUI__StartTracking
               (Twitch_UI_TwitchPollCountdownUI_o *__this,
               Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *eventIdentifier,
               MethodInfo *method)

{
  TMPro_TextMeshProUGUI_o *pTVar1;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *__this_00;
  UnityEngine_UI_Image_o *pUVar2;
  UnityEngine_Gradient_o *__this_01;
  System_Collections_Generic_Dictionary_PollEventIdentifier__GamePolls_Response__o *__this_02;
  Helpers_Events_EventBinder_o *pHVar3;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar4;
  code *pcVar5;
  undefined4 uVar6;
  int32_t iVar7;
  int32_t iVar8;
  bool bVar9;
  UnityEngine_GameObject_o *pUVar10;
  UnityEngine_Color_o *pUVar11;
  System_Action_T0__T1__T2__T3__o *pSVar12;
  Twitch_DataBodies_GamePolls_Create_GamePolls_Response_o *pTStackX_8;
  System_String_o *apSStack_18 [2];
  
  if (cRam0000000184bddc70 == '\0') {
    il2cpp_init_metadata(&System_Action<PollEventIdentifier>_TypeInfo);
    il2cpp_init_metadata(&System_Action<PollEventIdentifier__GamePolls_Response>_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<PollEventIdentifier__GamePolls_Response>__
                 );
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<PollEventIdentifier>__);
    il2cpp_init_metadata(&Twitch_TwitchManager_TypeInfo);
    il2cpp_init_metadata(&Method_Twitch_UI_TwitchPollCountdownUI_OnCurrentPollError__);
    il2cpp_init_metadata(&Method_Twitch_UI_TwitchPollCountdownUI_OnCurrentPollFinished__);
    il2cpp_init_metadata(&Method_Twitch_UI_TwitchPollCountdownUI_OnCurrentPollUpdated__);
    cRam0000000184bddc70 = '\x01';
  }
  uVar6 = *(undefined4 *)((longlong)&(eventIdentifier->fields)._UniqueId_k__BackingField + 4);
  iVar7 = (eventIdentifier->fields)._RunId_k__BackingField;
  iVar8 = (eventIdentifier->fields)._EventId_k__BackingField;
  *(undefined4 *)
   &this->_PollEventIdentifier_k__BackingField.fields._UniqueId_k__BackingField =
       *(undefined4 *)&(eventIdentifier->fields)._UniqueId_k__BackingField;
  *(undefined4 *)
   ((longlong)
    &this->_PollEventIdentifier_k__BackingField.fields._UniqueId_k__BackingField + 4) =
       uVar6;
  this->_PollEventIdentifier_k__BackingField.fields._RunId_k__BackingField = iVar7;
  this->_PollEventIdentifier_k__BackingField.fields._EventId_k__BackingField = iVar8;
  pTStackX_8 = (Twitch_DataBodies_GamePolls_Create_GamePolls_Response_o *)0x0;
  func_0x00018044ee10(&this->_PollEventIdentifier_k__BackingField);
  pTVar1 = this->_pollFinishedText;
  if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
    pUVar10 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)pTVar1);
    if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar10,false);
      pTVar1 = this->_pollErrorText;
      if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
        pUVar10 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pTVar1);
        if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar10,false);
          pUVar10 = this->_countdownClockRoot;
          if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
            UnityEngine_GameObject__SetActive(pUVar10,true);
            __this_00 = this->_numVotesLocKeyHandler;
            if (__this_00 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
              pUVar10 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)__this_00);
              if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
                UnityEngine_GameObject__SetActive(pUVar10,true);
                pUVar2 = this->_countdownClockFill;
                if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
                  UnityEngine_UI_Image__set_fillAmount(pUVar2,1.0);
                  __this_01 = this->_countdownClockGradient;
                  if (__this_01 != (UnityEngine_Gradient_o *)0x0) {
                    pUVar2 = this->_countdownClockFill;
                    pUVar11 = UnityEngine_Gradient__Evaluate
                                        ((UnityEngine_Color_o *)apSStack_18,__this_01,0.0);
                    if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
                      apSStack_18[0] = *(System_String_o **)&pUVar11->fields;
                      apSStack_18[1]._0_4_ = (pUVar11->fields).b;
                      apSStack_18[1]._4_4_ = (pUVar11->fields).a;
                      (*(pUVar2->klass->vtable)._23_set_color.methodPtr)
                                (pUVar2,apSStack_18,(pUVar2->klass->vtable)._23_set_color.method);
                      if (cRam0000000184bddc14 == '\0') {
                        il2cpp_init_metadata(&
                                      Method_System_Collections_Generic_Dictionary<PollEventIdentifier__GamePolls_Response>_TryGetValue__
                                     );
                        il2cpp_init_metadata(&Twitch_TwitchManager_TypeInfo);
                        cRam0000000184bddc14 = '\x01';
                      }
                      __this_02 = Twitch_TwitchManager_TypeInfo->static_fields->_latestPollResults;
                      if (__this_02 !=
                          (System_Collections_Generic_Dictionary_PollEventIdentifier__GamePolls_Response__o
                           *)0x0) {
                        apSStack_18[0] = (eventIdentifier->fields)._UniqueId_k__BackingField;
                        apSStack_18[1]._0_4_ =
                             (float)(eventIdentifier->fields)._RunId_k__BackingField;
                        apSStack_18[1]._4_4_ =
                             (float)(eventIdentifier->fields)._EventId_k__BackingField;
                        bVar9 = System_Collections_Generic_Dictionary<PollEventIdentifier__object>__TryGetValue
                                          ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                                           __this_02,
                                           (Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o
                                            *)apSStack_18,(Il2CppObject **)&pTStackX_8,
                                           _Method_System_Collections_Generic_Dictionary<PollEventIdentifier__GamePolls_Response>_TryGetValue__
                                          );
                        if (bVar9) {
                          this->_latestData = pTStackX_8;
                          func_0x00018044ee10(&this->_latestData);
                        }
                        pHVar3 = this->_eventBinder;
                        if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
                          func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
                        }
                        pHVar4 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                                 Twitch_TwitchManager_TypeInfo->static_fields->OnCurrentPollUpdated;
                        pSVar12 = (System_Action_T0__T1__T2__T3__o *)
                                  func_0x00018044fd60(
                                                  System_Action<PollEventIdentifier__GamePolls_Response>_TypeInfo
                                                  );
                        System_Action<PollEventIdentifier__object>___ctor();
                        if (pHVar3 != (Helpers_Events_EventBinder_o *)0x0) {
                          Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                                    (pHVar3,pHVar4,pSVar12,false,1000,
                                     _Method_Helpers_Events_EventBinder_Bind<PollEventIdentifier__GamePolls_Response>__
                                    );
                          pHVar3 = this->_eventBinder;
                          pHVar4 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                                   Twitch_TwitchManager_TypeInfo->static_fields->
                                   OnCurrentPollFinished;
                          pSVar12 = (System_Action_T0__T1__T2__T3__o *)
                                    func_0x00018044fd60(
                                                  System_Action<PollEventIdentifier__GamePolls_Response>_TypeInfo
                                                  );
                          System_Action<PollEventIdentifier__object>___ctor();
                          if (pHVar3 != (Helpers_Events_EventBinder_o *)0x0) {
                            Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                                      (pHVar3,pHVar4,pSVar12,false,1000,
                                       _Method_Helpers_Events_EventBinder_Bind<PollEventIdentifier__GamePolls_Response>__
                                      );
                            pHVar3 = this->_eventBinder;
                            pHVar4 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                                     Twitch_TwitchManager_TypeInfo->static_fields->
                                     OnCurrentPollError;
                            pSVar12 = (System_Action_T0__T1__T2__T3__o *)
                                      func_0x00018044fd60(
                                                  System_Action<PollEventIdentifier>_TypeInfo);
                            System_Action<DataPoint<object>>___ctor();
                            if (pHVar3 != (Helpers_Events_EventBinder_o *)0x0) {
                              Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                                        (pHVar3,pHVar4,pSVar12,false,1000,
                                         _Method_Helpers_Events_EventBinder_Bind<PollEventIdentifier>__
                                        );
                              Twitch_UI_TwitchPollCountdownUI__UpdateNumPollVotes
                                        (__this);
                              pUVar10 = UnityEngine_Component__get_gameObject
                                                  ((UnityEngine_Component_o *)__this);
                              if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
                                UnityEngine_GameObject__SetActive(pUVar10,true);
                                return;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5d78f0


void Twitch_UI_TwitchPollCountdownUI__OnCurrentPollUpdated
               (Twitch_UI_TwitchPollCountdownUI_o *__this,
               Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *pollEventIdentifier,
               Twitch_DataBodies_GamePolls_Create_GamePolls_Response_o *latestData,
               MethodInfo *method)

{
  bool bVar1;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_28;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_18;
  
  TStack_28.fields._UniqueId_k__BackingField =
       this->_PollEventIdentifier_k__BackingField.fields._UniqueId_k__BackingField;
  TStack_28.fields._RunId_k__BackingField =
       this->_PollEventIdentifier_k__BackingField.fields._RunId_k__BackingField;
  TStack_28.fields._EventId_k__BackingField =
       this->_PollEventIdentifier_k__BackingField.fields._EventId_k__BackingField;
  TStack_18.fields._UniqueId_k__BackingField =
       (pollEventIdentifier->fields)._UniqueId_k__BackingField;
  TStack_18.fields._RunId_k__BackingField = (pollEventIdentifier->fields)._RunId_k__BackingField;
  TStack_18.fields._EventId_k__BackingField = (pollEventIdentifier->fields)._EventId_k__BackingField
  ;
  bVar1 = Twitch_DataBodies_GamePolls_Create_PollEventIdentifier__op_Inequality
                    (&TStack_18,&TStack_28);
  if (!bVar1) {
    this->_latestData = latestData;
    func_0x00018044ee10(&this->_latestData);
    Twitch_UI_TwitchPollCountdownUI__UpdateNumPollVotes(__this);
  }
  return;
}


// RVA 0x5d7830


void Twitch_UI_TwitchPollCountdownUI__OnCurrentPollFinished
               (Twitch_UI_TwitchPollCountdownUI_o *__this,
               Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *pollEventIdentifier,
               Twitch_DataBodies_GamePolls_Create_GamePolls_Response_o *latestData,
               MethodInfo *method)

{
  TMPro_TextMeshProUGUI_o *pTVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *pUVar4;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_28;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_18;
  
  TStack_28.fields._UniqueId_k__BackingField =
       this->_PollEventIdentifier_k__BackingField.fields._UniqueId_k__BackingField;
  TStack_28.fields._RunId_k__BackingField =
       this->_PollEventIdentifier_k__BackingField.fields._RunId_k__BackingField;
  TStack_28.fields._EventId_k__BackingField =
       this->_PollEventIdentifier_k__BackingField.fields._EventId_k__BackingField;
  TStack_18.fields._UniqueId_k__BackingField =
       (pollEventIdentifier->fields)._UniqueId_k__BackingField;
  TStack_18.fields._RunId_k__BackingField = (pollEventIdentifier->fields)._RunId_k__BackingField;
  TStack_18.fields._EventId_k__BackingField = (pollEventIdentifier->fields)._EventId_k__BackingField
  ;
  bVar3 = Twitch_DataBodies_GamePolls_Create_PollEventIdentifier__op_Inequality
                    (&TStack_18,&TStack_28);
  if (bVar3) {
    return;
  }
  this->_latestData = latestData;
  func_0x00018044ee10(&this->_latestData);
  Twitch_UI_TwitchPollCountdownUI__UpdateNumPollVotes(__this);
  pUVar4 = this->_countdownClockRoot;
  if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(pUVar4,false);
    pTVar1 = this->_pollErrorText;
    if ((pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) &&
       (pUVar4 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pTVar1),
       pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar4,false);
      pTVar1 = this->_pollFinishedText;
      if ((pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) &&
         (pUVar4 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pTVar1),
         pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(pUVar4,true);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5d7770


void Twitch_UI_TwitchPollCountdownUI__OnCurrentPollError
               (Twitch_UI_TwitchPollCountdownUI_o *__this,
               Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *pollEventIdentifier,
               MethodInfo *method)

{
  TMPro_TextMeshProUGUI_o *pTVar1;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *__this_00;
  longlong lVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_GameObject_o *pUVar5;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_28;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_18;
  
  TStack_28.fields._UniqueId_k__BackingField =
       this->_PollEventIdentifier_k__BackingField.fields._UniqueId_k__BackingField;
  TStack_28.fields._RunId_k__BackingField =
       this->_PollEventIdentifier_k__BackingField.fields._RunId_k__BackingField;
  TStack_28.fields._EventId_k__BackingField =
       this->_PollEventIdentifier_k__BackingField.fields._EventId_k__BackingField;
  TStack_18.fields._UniqueId_k__BackingField =
       (pollEventIdentifier->fields)._UniqueId_k__BackingField;
  TStack_18.fields._RunId_k__BackingField = (pollEventIdentifier->fields)._RunId_k__BackingField;
  TStack_18.fields._EventId_k__BackingField = (pollEventIdentifier->fields)._EventId_k__BackingField
  ;
  bVar4 = Twitch_DataBodies_GamePolls_Create_PollEventIdentifier__op_Inequality
                    (&TStack_18,&TStack_28);
  if (bVar4) {
    return;
  }
  pUVar5 = this->_countdownClockRoot;
  if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(pUVar5,false);
    pTVar1 = this->_pollFinishedText;
    if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
      pUVar5 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)pTVar1);
      if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar5,false);
        __this_00 = this->_numVotesLocKeyHandler;
        if (__this_00 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
          pUVar5 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this_00);
          if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
            UnityEngine_GameObject__SetActive(pUVar5,false);
            pTVar1 = this->_pollErrorText;
            if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
              pUVar5 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)pTVar1);
              if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
                if (DAT_184bf30c0 == '\0') {
                  il2cpp_init_metadata(&
                                Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                                ,1,0);
                  DAT_184bf30c0 = '\x01';
                }
                if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
                  lVar2 = (pUVar5->fields).super.m_CachedPtr;
                  if (lVar2 == 0) {
                    UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                              ((Il2CppObject *)pUVar5);
                  }
                  if (_DAT_184bf3140 == (code *)0x0) {
                    _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
                  }
                                                          (*_DAT_184bf3140)(lVar2,1);
                  return;
                }
                /*NullRef*/ THROW();
                return;
              }
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5d7d70


void Twitch_UI_TwitchPollCountdownUI__UpdateNumPollVotes
               (Twitch_UI_TwitchPollCountdownUI_o *__this,MethodInfo *method)

{
  byte bVar1;
  Twitch_DataBodies_GamePolls_Create_GamePolls_Response_o *pTVar2;
  Twitch_DataBodies_GamePolls_Create_GamePoll_Response_ResultsData_o *pTVar3;
  Twitch_DataBodies_GamePolls_Create_GamePoll_Response_ResultsDataEntry_array *pTVar4;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar5;
  UnityEngine_Localization_LocalizedString_o *__this_00;
  UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_c *pUVar6;
  void *pvVar7;
  code *pcVar8;
  System_String_o *name;
  longlong lVar9;
  bool bVar10;
  longlong lVar11;
  UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_o *pUVar12;
  System_Type_o *variableType;
  Il2CppObject *obj;
  uint uVar13;
  int iVar14;
  int iVar15;
  undefined8 unaff_RDI;
  
  name = _Str_NumVotes;
  iVar14 = 0;
  iVar15 = iVar14;
  if ((((this->_latestData !=
         (Twitch_DataBodies_GamePolls_Create_GamePolls_Response_o *)0x0) &&
       (pTVar2 = this->_latestData,
       (pTVar2->fields)._Result_k__BackingField !=
       (Twitch_DataBodies_GamePolls_Create_GamePoll_Response_ResultsData_o *)0x0)) &&
      (pTVar3 = (pTVar2->fields)._Result_k__BackingField,
      (pTVar3->fields)._Results_k__BackingField !=
      (Twitch_DataBodies_GamePolls_Create_GamePoll_Response_ResultsDataEntry_array *)0x0)) &&
     (iVar15 = 0, ((pTVar3->fields)._Results_k__BackingField)->max_length != 0)) {
    uVar13 = 0;
    while (pTVar4 = ((((this->_latestData)->fields)._Result_k__BackingField)->fields).
                    _Results_k__BackingField, iVar15 = iVar14, (int)uVar13 < (int)pTVar4->max_length
          ) {
      if ((uint)pTVar4->max_length <= uVar13) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      lVar11 = (longlong)(int)uVar13;
      uVar13 = uVar13 + 1;
      if (pTVar4->m_Items[lVar11] !=
          (Twitch_DataBodies_GamePolls_Create_GamePoll_Response_ResultsDataEntry_o *)0x0) {
        iVar14 = iVar14 + (pTVar4->m_Items[lVar11]->fields)._Votes_k__BackingField;
      }
    }
  }
  pUVar5 = this->_numVotesLocKeyHandler;
  if (pUVar5 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
    __this_00 = (pUVar5->fields).m_StringReference;
    if (DAT_184bddb5d == '\0') {
      il2cpp_init_metadata(&UnityEngine_Localization_SmartFormat_PersistentVariables_IntVariable_TypeInfo);
      il2cpp_init_metadata(&
                    Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<int>_set_Value__
                   );
      DAT_184bddb5d = '\x01';
    }
    if (__this_00 != (UnityEngine_Localization_LocalizedString_o *)0x0) {
      pUVar12 = UnityEngine_Localization_LocalizedString__get_Item(__this_00,name)
      ;
      lVar9 = _DAT_184bf8b38;
      lVar11 = 
      _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<int>_set_Value__;
      if (pUVar12 != (UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_o *)0x0) {
        pUVar6 = pUVar12->klass;
        bVar1 = (UnityEngine_Localization_SmartFormat_PersistentVariables_IntVariable_TypeInfo->_2).
                naturalAligment;
        if ((bVar1 <= (pUVar6->_2).naturalAligment) &&
           ((pUVar6->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
            (Il2CppClass *)
            UnityEngine_Localization_SmartFormat_PersistentVariables_IntVariable_TypeInfo)) {
          obj = (Il2CppObject *)
                func_0x00018044ede0(*(undefined8 *)
                                     (*(longlong *)
                                       (*(longlong *)
                                         (
                                         _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<int>_set_Value__
                                         + 0x20) + 0xc0) + 8),&stack0x00000010,
                                    _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<int>_set_Value__
                                    ,pUVar6,unaff_RDI);
          bVar10 = System_Int32__Equals
                             ((int)pUVar12 + 0x10,obj,
                              *(MethodInfo **)
                               (*(longlong *)(*(longlong *)(lVar11 + 0x20) + 0xc0) + 0x20));
          if (!bVar10) {
            pvVar7 = pUVar12[1].monitor;
            *(int *)&pUVar12[1].klass = iVar15;
            if (pvVar7 != (void *)0x0) {
              (**(code **)((longlong)pvVar7 + 0x18))
                        (*(undefined8 *)((longlong)pvVar7 + 0x40),pUVar12,
                         *(undefined8 *)((longlong)pvVar7 + 0x28));
            }
          }
          return;
        }
      }
      func_0x0001800021b0(_DAT_184bf8bd0);
      variableType = System_Type__GetTypeFromHandle
                               ((System_RuntimeTypeHandle_o)(lVar9 + 0x20));
      LocalizedStringExt__ThrowInvalidVariableError(__this_00,name,variableType);
      pcVar8 = (code *)swi(3);
      (*pcVar8)();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5d7ef0


void Twitch_UI_TwitchPollCountdownUI__Update
               (Twitch_UI_TwitchPollCountdownUI_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_GameObject_o *__this_00;
  Twitch_DataBodies_GamePolls_Create_GamePolls_Response_o *pTVar2;
  UnityEngine_UI_Image_o *pUVar3;
  UnityEngine_Gradient_o *__this_01;
  code *pcVar4;
  bool bVar5;
  System_DateTime_o d2;
  System_DateTime_o t2;
  System_DateTime_o t1;
  System_TimeSpan_o SVar6;
  System_TimeSpan_o SVar7;
  UnityEngine_Color_o *pUVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float time;
  System_DateTime_Fields SStackX_8;
  UnityEngine_Color_o aUStack_58 [5];
  
  SStackX_8._dateData = 0;
  if (this->_latestData != (Twitch_DataBodies_GamePolls_Create_GamePolls_Response_o *)0x0
     ) {
    __this_00 = this->_countdownClockRoot;
    if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
      bVar5 = UnityEngine_GameObject__get_activeInHierarchy(__this_00);
      if (!bVar5) {
        return;
      }
      pTVar2 = this->_latestData;
      if (pTVar2 != (Twitch_DataBodies_GamePolls_Create_GamePolls_Response_o *)0x0) {
        SStackX_8._dateData = (pTVar2->fields)._CreatedAt_k__BackingField.fields._dateData;
        d2 = System_DateTime__ToUniversalTime((System_DateTime_o)&SStackX_8);
        pTVar2 = this->_latestData;
        if (pTVar2 != (Twitch_DataBodies_GamePolls_Create_GamePolls_Response_o *)0x0) {
          SStackX_8._dateData = (pTVar2->fields)._EndsAt_k__BackingField.fields._dateData;
          t2 = System_DateTime__ToUniversalTime((System_DateTime_o)&SStackX_8);
          SStackX_8._dateData = (uint64_t)System_DateTime__get_Now();
          t1 = System_DateTime__ToUniversalTime((System_DateTime_o)&SStackX_8);
          bVar5 = System_DateTime__op_GreaterThanOrEqual(t1,t2);
          fVar11 = 1.0;
          if (bVar5) {
            time = 1.0;
          }
          else {
            SVar6 = System_DateTime__op_Subtraction(t1,d2);
            SVar7 = System_DateTime__op_Subtraction(t2,d2);
            time = (float)(longlong)SVar6.fields._ticks / (float)(longlong)SVar7.fields._ticks;
          }
          pUVar3 = this->_countdownClockFill;
          if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
            fVar10 = this->_maxNormalisedTimeToMoveTowardsIntendedFillPerSecond;
            fVar1 = (pUVar3->fields).m_FillAmount;
            fVar9 = UnityEngine_Time__get_unscaledDeltaTime();
            pUVar3 = this->_countdownClockFill;
            fVar9 = fVar9 * fVar10;
            fVar10 = 1.0 - time;
            if (fVar9 < ABS(fVar10 - fVar1)) {
              if (fVar10 - fVar1 < 0.0) {
                fVar11 = -1.0;
              }
              fVar10 = fVar11 * fVar9 + fVar1;
            }
            if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
              UnityEngine_UI_Image__set_fillAmount(pUVar3,fVar10);
              __this_01 = this->_countdownClockGradient;
              if (__this_01 != (UnityEngine_Gradient_o *)0x0) {
                pUVar3 = this->_countdownClockFill;
                pUVar8 = UnityEngine_Gradient__Evaluate(aUStack_58,__this_01,time)
                ;
                if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
                  aUStack_58[0].fields.r = (pUVar8->fields).r;
                  aUStack_58[0].fields.g = (pUVar8->fields).g;
                  aUStack_58[0].fields.b = (pUVar8->fields).b;
                  aUStack_58[0].fields.a = (pUVar8->fields).a;
                  (*(pUVar3->klass->vtable)._23_set_color.methodPtr)
                            (pUVar3,aUStack_58,(pUVar3->klass->vtable)._23_set_color.method);
                  return;
                }
              }
            }
          }
        }
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  return;
}


// RVA 0x5d81a0


void Twitch_UI_TwitchPollCountdownUI___ctor
               (Twitch_UI_TwitchPollCountdownUI_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_maxNormalisedTimeToMoveTowardsIntendedFillPerSecond = 1.0;
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  return;
}


