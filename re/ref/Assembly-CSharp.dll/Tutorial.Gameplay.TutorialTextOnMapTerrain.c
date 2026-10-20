// RVA 0x516f20


void Tutorial_Gameplay_TutorialTextOnMapTerrain__set_Target
               (Unity_Services_Authentication_PlayerAccounts_WebRequestException_o *__this,
               System_Collections_Generic_IDictionary_string__string__o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_Collections_Generic_IDictionary_string__string__o **ppSVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->_ResponseHeaders_k__BackingField = value;
  ppSVar3 = &this->_ResponseHeaders_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppSVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppSVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x7cf0c0


void Tutorial_Gameplay_TutorialTextOnMapTerrain__Awake
               (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *__this,MethodInfo *method)

{
  TMPro_TextMeshPro_o *pTVar1;
  MoreMountains_Feedbacks_MMF_Player_o *pMVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  UnityEngine_GameObject_o *pUVar7;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined4 uStack_c;
  
  pTVar1 = this->_descriptionTmp;
  this->_state = 0;
  if (pTVar1 != (TMPro_TextMeshPro_o *)0x0) {
    puVar6 = (undefined8 *)
             (*(pTVar1->klass->vtable)._22_get_color.methodPtr)
                       (&fStack_18,pTVar1,(pTVar1->klass->vtable)._22_get_color.method);
    pTVar1 = this->_descriptionTmp;
    uVar4 = *puVar6;
    uVar5 = puVar6[1];
    this->_initialColour.fields.r = (float)(int)uVar4;
    this->_initialColour.fields.g = (float)(int)((ulonglong)uVar4 >> 0x20);
    this->_initialColour.fields.b = (float)(int)uVar5;
    this->_initialColour.fields.a = (float)(int)((ulonglong)uVar5 >> 0x20);
    if (pTVar1 != (TMPro_TextMeshPro_o *)0x0) {
      fStack_18 = this->_initialColour.fields.r;
      fStack_14 = this->_initialColour.fields.g;
      fStack_10 = this->_initialColour.fields.b;
      uStack_c = 0;
      (*(pTVar1->klass->vtable)._23_set_color.methodPtr)
                (pTVar1,&fStack_18,(pTVar1->klass->vtable)._23_set_color.method);
      pMVar2 = this->_onInitializeFeedback;
      pUVar7 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
      if (pMVar2 != (MoreMountains_Feedbacks_MMF_Player_o *)0x0) {
        (*(pMVar2->klass->vtable)._13_Initialization.methodPtr)
                  (pMVar2,pUVar7,(pMVar2->klass->vtable)._13_Initialization.method);
        pMVar2 = this->_onRemindToFinishFeedback;
        pUVar7 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
        if (pMVar2 != (MoreMountains_Feedbacks_MMF_Player_o *)0x0) {
          (*(pMVar2->klass->vtable)._13_Initialization.methodPtr)
                    (pMVar2,pUVar7,(pMVar2->klass->vtable)._13_Initialization.method);
          pMVar2 = this->_onCompleteFeedback;
          pUVar7 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
          if (pMVar2 != (MoreMountains_Feedbacks_MMF_Player_o *)0x0) {
            (*(pMVar2->klass->vtable)._13_Initialization.methodPtr)
                      (pMVar2,pUVar7,(pMVar2->klass->vtable)._13_Initialization.method);
            pMVar2 = this->_onHideFeedback;
            pUVar7 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this);
            if (pMVar2 != (MoreMountains_Feedbacks_MMF_Player_o *)0x0) {
              (*(pMVar2->klass->vtable)._13_Initialization.methodPtr)
                        (pMVar2,pUVar7,(pMVar2->klass->vtable)._13_Initialization.method);
              pMVar2 = this->_onRemindToFinishFeedback;
              if (pMVar2 != (MoreMountains_Feedbacks_MMF_Player_o *)0x0) {
                (pMVar2->fields).StopFeedbacksOnDisable = true;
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


// RVA 0x7d04f0


void Tutorial_Gameplay_TutorialTextOnMapTerrain__Start
               (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  code *pcVar1;
  Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *__this_01;
  
  __this_00 = this->_eventBinder;
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  source = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           World_WorldEvents_TypeInfo->static_fields->OnGameDeviceChanged;
  __this_01 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *)
              func_0x00018044fd60(System_Action<EGameDevice>_TypeInfo);
  System_Action<int>___ctor
            (__this_01,(Il2CppObject *)__this,
             _Method_Tutorial_Gameplay_TutorialTextOnMapTerrain_ChangeDescription__);
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
              (__this_00,source,(System_Action_T0__T1__T2__T3__o *)__this_01,false,1000,
               _Method_Helpers_Events_EventBinder_Bind<EGameDevice>__);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7d0450


void Tutorial_Gameplay_TutorialTextOnMapTerrain__OnDestroy
               (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  Helpers_Events_EventBinder_o *pHVar2;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  
  pHVar2 = this->_eventBinder;
  if (pHVar2 == (Helpers_Events_EventBinder_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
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
  pSVar3 = (pHVar2->fields).m_Listeners;
  if (pSVar3 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
    index = (pSVar3->fields)._size;
    while (index = index + -1, -1 < index) {
      pSVar3 = (pHVar2->fields).m_Listeners;
      if ((pSVar3 == (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) ||
         (pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar3,index,
                              _Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                             ), pIVar5 == (Il2CppObject *)0x0)) goto LAB_1807d9f9c;
      (*pIVar5->klass->vtable[5].methodPtr)(pIVar5);
    }
    pSVar3 = (pHVar2->fields).m_Listeners;
    if (pSVar3 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
      length = (pSVar3->fields)._size;
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar3->fields)._size = 0;
      if (0 < length) {
        System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length);
      }
      return;
    }
  }
LAB_1807d9f9c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7d0480


void Tutorial_Gameplay_TutorialTextOnMapTerrain__ResetColour
               (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *__this,MethodInfo *method)

{
  TMPro_TextMeshPro_o *pTVar1;
  code *pcVar2;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined4 uStack_c;
  
  pTVar1 = this->_descriptionTmp;
  if (pTVar1 != (TMPro_TextMeshPro_o *)0x0) {
    fStack_18 = this->_initialColour.fields.r;
    fStack_14 = this->_initialColour.fields.g;
    fStack_10 = this->_initialColour.fields.b;
    uStack_c = 0;
    (*(pTVar1->klass->vtable)._23_set_color.methodPtr)
              (pTVar1,&fStack_18,(pTVar1->klass->vtable)._23_set_color.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7d0070


void Tutorial_Gameplay_TutorialTextOnMapTerrain__Initialize
               (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *__this,int32_t tutorialStep,
               UnityEngine_Transform_o *target,bool resetColour,bool playInitializeFeedback,
               MethodInfo *method)

{
  int iVar1;
  MoreMountains_Feedbacks_MMF_Player_o *pMVar2;
  TMPro_TextMeshPro_o *pTVar3;
  Tutorial_TutorialStepsInfoHolder_o *pTVar4;
  Tutorial_TutorialStepsInfoHolder_TutorialStepsInfoMappings_o *__this_00;
  code *pcVar5;
  bool bVar6;
  GlobalGameDataHolder_o *pGVar7;
  System_String_o *pSVar8;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar9;
  System_RuntimeTypeHandle_o handle;
  System_Type_o *arg0;
  undefined8 uVar10;
  System_NotSupportedException_o *__this_02;
  Il2CppClass *localizedString;
  Il2CppObject *apIStackX_8 [4];
  undefined8 uStack_48;
  float fStack_40;
  UnityEngine_Vector3_o UStack_38;
  undefined4 uStack_2c;
  
  pMVar2 = this->_onRemindToFinishFeedback;
  if (pMVar2 == (MoreMountains_Feedbacks_MMF_Player_o *)0x0) goto code_r0x0001807d030e;
  (*(pMVar2->klass->vtable)._33_StopFeedbacks.methodPtr)
            (pMVar2,(pMVar2->klass->vtable)._33_StopFeedbacks.method);
  this->_canRemindPlayerToFinish = false;
  this->_currentTutorialStep = tutorialStep;
  this->_state = 1;
  if (resetColour) {
    pTVar3 = this->_descriptionTmp;
    if (pTVar3 == (TMPro_TextMeshPro_o *)0x0) goto code_r0x0001807d030e;
    UStack_38.fields.x = this->_initialColour.fields.r;
    UStack_38.fields.y = this->_initialColour.fields.g;
    UStack_38.fields.z = this->_initialColour.fields.b;
    uStack_2c = 0;
    (*(pTVar3->klass->vtable)._23_set_color.methodPtr)
              (pTVar3,&UStack_38,(pTVar3->klass->vtable)._23_set_color.method);
  }
  iVar1 = World_UI_GameInput_TypeInfo->static_fields->__activeDevice;
  apIStackX_8[0] = (Il2CppObject *)0x0;
  pGVar7 = GlobalGameDataHolder__get_Instance();
  if (((pGVar7 == (GlobalGameDataHolder_o *)0x0) ||
      (pTVar4 = (pGVar7->fields)._tutorialStepsInfoHolder,
      pTVar4 == (Tutorial_TutorialStepsInfoHolder_o *)0x0)) ||
     (__this_00 = (pTVar4->fields)._tutorialStepsMappings,
     __this_00 == (Tutorial_TutorialStepsInfoHolder_TutorialStepsInfoMappings_o *)0x0))
  goto code_r0x0001807d0396;
  bVar6 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                     this->_currentTutorialStep,apIStackX_8,
                     _Method_System_Collections_Generic_Dictionary<ETutorialStep__TutorialStepInfoEntry>_TryGetValue__
                    );
  if (bVar6) {
    if (apIStackX_8[0] == (Il2CppObject *)0x0) goto code_r0x0001807d0396;
    if (iVar1 == 0) {
code_r0x0001807d0225:
      localizedString = apIStackX_8[0][1].klass;
    }
    else {
      if (iVar1 != 1) {
        handle.fields.value =
             (System_RuntimeTypeHandle_Fields)func_0x00018044faf0(&World_UI_EGameDevice_var);
        func_0x0001800021b0(_DAT_184bf8bd0);
        arg0 = System_Type__GetTypeFromHandle(handle);
        pSVar8 = (System_String_o *)func_0x00018044faf0(&Str__0__not_supported);
        pSVar8 = System_String__Format(pSVar8,(Il2CppObject *)arg0);
        uVar10 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
        __this_02 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar10);
        System_NotSupportedException___ctor(__this_02,pSVar8);
        uVar10 = func_0x00018044faf0(&
                                     Method_Tutorial_TutorialStepInfoEntry_GetDescriptionForDevice__
                                    );
        FUN_18044fd80(__this_02,uVar10);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      if (*(char *)&apIStackX_8[0][1].monitor == '\0') goto code_r0x0001807d0225;
      localizedString = apIStackX_8[0][2].klass;
    }
    pSVar8 = World_UI_CompleteTextWithButtonPromptSprite__ReadAndReplaceBinding
                       ((UnityEngine_Localization_LocalizedString_o *)localizedString);
    pTVar3 = this->_descriptionTmp;
    if (pTVar3 == (TMPro_TextMeshPro_o *)0x0) {
code_r0x0001807d0396:
      /*NullRef*/ THROW();
      return;
    }
    (*(pTVar3->klass->vtable)._66_set_text.methodPtr)(pTVar3,pSVar8);
  }
  this->_Target_k__BackingField = target;
  func_0x00018044ee10(&this->_Target_k__BackingField);
  Tutorial_Gameplay_TutorialTextOnMapTerrain__FindIdealPosition(__this);
  if (playInitializeFeedback) {
    pMVar2 = this->_onInitializeFeedback;
    __this_01 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    if (__this_01 != (UnityEngine_Transform_o *)0x0) {
      pUVar9 = UnityEngine_Transform__get_position(&UStack_38,__this_01);
      if (pMVar2 != (MoreMountains_Feedbacks_MMF_Player_o *)0x0) {
        uStack_48._0_4_ = (pUVar9->fields).x;
        uStack_48._4_4_ = (pUVar9->fields).y;
        fStack_40 = (pUVar9->fields).z;
        (*(pMVar2->klass->vtable)._17_PlayFeedbacks.methodPtr)
                  (pMVar2,&uStack_48,0x3f800000,0,(pMVar2->klass->vtable)._17_PlayFeedbacks.method);
        goto code_r0x0001807d02f5;
      }
    }
code_r0x0001807d030e:
    /*NullRef*/ THROW();
    return;
  }
code_r0x0001807d02f5:
  this->_durationUntilRemindPlayerToFinish =
       this->_defaultDurationBeforeRemindingPlayerToFinish;
  this->_canRemindPlayerToFinish = true;
  return;
}


// RVA 0x7d04e0


void Tutorial_Gameplay_TutorialTextOnMapTerrain__SetRemindToFinish
               (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *__this,float duration,
               MethodInfo *method)

{
  this->_durationUntilRemindPlayerToFinish = duration;
  this->_canRemindPlayerToFinish = true;
  return;
}


// RVA 0x7cf3a0


void Tutorial_Gameplay_TutorialTextOnMapTerrain__ClearRemindToFinish
               (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *__this,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMF_Player_o *pMVar1;
  code *pcVar2;
  
  pMVar1 = this->_onRemindToFinishFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMF_Player_o *)0x0) {
    (*(pMVar1->klass->vtable)._33_StopFeedbacks.methodPtr)
              (pMVar1,(pMVar1->klass->vtable)._33_StopFeedbacks.method);
    this->_canRemindPlayerToFinish = false;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7d05d0


void Tutorial_Gameplay_TutorialTextOnMapTerrain__Update
               (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *__this,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMF_Player_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Bounds_o *pUVar4;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_Vector3_o *pUVar6;
  float fVar7;
  float fVar8;
  UnityEngine_Vector3_Fields UStack_68;
  UnityEngine_Bounds_o UStack_58;
  UnityEngine_Bounds_o aUStack_40 [2];
  
  aUStack_40[0].fields.m_Center.fields.x = 0.0;
  aUStack_40[0].fields.m_Center.fields.y = 0.0;
  aUStack_40[0].fields.m_Center.fields.z = 0.0;
  aUStack_40[0].fields.m_Extents.fields.x = 0.0;
  aUStack_40[0].fields.m_Extents.fields.y = 0.0;
  aUStack_40[0].fields.m_Extents.fields.z = 0.0;
  if (this->_state == 1) {
    pUVar4 = Tutorial_Gameplay_TutorialTextOnMapTerrain__DetermineWorldBoundsToFitIn
                       (&UStack_58,__this);
    aUStack_40[0].fields.m_Center.fields.x = (pUVar4->fields).m_Center.fields.x;
    aUStack_40[0].fields.m_Center.fields.y = (pUVar4->fields).m_Center.fields.y;
    aUStack_40[0].fields._8_8_ = *(undefined8 *)&(pUVar4->fields).m_Center.fields.z;
    aUStack_40[0].fields.m_Extents.fields.y = (pUVar4->fields).m_Extents.fields.y;
    aUStack_40[0].fields.m_Extents.fields.z = (pUVar4->fields).m_Extents.fields.z;
    pUVar5 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar5 == (UnityEngine_Transform_o *)0x0) {
DAT_1807d0740:
      /*NullRef*/ THROW();
      return;
    }
    pUVar6 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)&UStack_58,pUVar5);
    UStack_68.x = (pUVar6->fields).x;
    UStack_68.y = (pUVar6->fields).y;
    UStack_68.z = (pUVar6->fields).z;
    bVar3 = UnityEngine_Bounds__Contains
                      (aUStack_40,(UnityEngine_Vector3_o *)&UStack_68);
    if (!bVar3) {
      Tutorial_Gameplay_TutorialTextOnMapTerrain__FindIdealPosition(__this);
    }
    if ((this->_canRemindPlayerToFinish != false) &&
       (fVar8 = this->_durationUntilRemindPlayerToFinish, 0.0 < fVar8)) {
      fVar7 = UnityEngine_Time__get_deltaTime();
      fVar8 = fVar8 - fVar7;
      this->_durationUntilRemindPlayerToFinish = fVar8;
      if (fVar8 <= 0.0) {
        pMVar1 = this->_onRemindToFinishFeedback;
        pUVar5 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this);
        if ((pUVar5 == (UnityEngine_Transform_o *)0x0) ||
           (pUVar6 = UnityEngine_Transform__get_position
                               ((UnityEngine_Vector3_o *)&UStack_58,pUVar5),
           pMVar1 == (MoreMountains_Feedbacks_MMF_Player_o *)0x0)) goto DAT_1807d0740;
        UStack_68.x = (pUVar6->fields).x;
        UStack_68.y = (pUVar6->fields).y;
        UStack_68.z = (pUVar6->fields).z;
        (*(pMVar1->klass->vtable)._17_PlayFeedbacks.methodPtr)
                  (pMVar1,&UStack_68,0x3f800000,0,(pMVar1->klass->vtable)._17_PlayFeedbacks.method);
      }
    }
  }
  return;
}


// RVA 0x7cf220


void Tutorial_Gameplay_TutorialTextOnMapTerrain__ChangeDescription
               (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *__this,int32_t activeDevice,
               MethodInfo *method)

{
  Tutorial_TutorialStepsInfoHolder_o *pTVar1;
  Tutorial_TutorialStepsInfoHolder_TutorialStepsInfoMappings_o *__this_00;
  TMPro_TextMeshPro_o *pTVar2;
  code *pcVar3;
  bool bVar4;
  GlobalGameDataHolder_o *pGVar5;
  System_String_o *pSVar6;
  System_RuntimeTypeHandle_o handle;
  System_Type_o *arg0;
  undefined8 uVar7;
  System_NotSupportedException_o *__this_01;
  Il2CppClass *localizedString;
  Il2CppObject *pIStackX_20;
  
  pIStackX_20 = (Il2CppObject *)0x0;
  pGVar5 = GlobalGameDataHolder__get_Instance();
  if (((pGVar5 == (GlobalGameDataHolder_o *)0x0) ||
      (pTVar1 = (pGVar5->fields)._tutorialStepsInfoHolder,
      pTVar1 == (Tutorial_TutorialStepsInfoHolder_o *)0x0)) ||
     (__this_00 = (pTVar1->fields)._tutorialStepsMappings,
     __this_00 == (Tutorial_TutorialStepsInfoHolder_TutorialStepsInfoMappings_o *)0x0))
  goto code_r0x0001807cf312;
  bVar4 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                     this->_currentTutorialStep,&pIStackX_20,
                     _Method_System_Collections_Generic_Dictionary<ETutorialStep__TutorialStepInfoEntry>_TryGetValue__
                    );
  if (!bVar4) {
    return;
  }
  if (pIStackX_20 == (Il2CppObject *)0x0) goto code_r0x0001807cf312;
  if (activeDevice == 0) {
code_r0x0001807cf2c7:
    localizedString = pIStackX_20[1].klass;
  }
  else {
    if (activeDevice != 1) {
      handle.fields.value =
           (System_RuntimeTypeHandle_Fields)func_0x00018044faf0(&World_UI_EGameDevice_var);
      func_0x0001800021b0(_DAT_184bf8bd0);
      arg0 = System_Type__GetTypeFromHandle(handle);
      pSVar6 = (System_String_o *)func_0x00018044faf0(&Str__0__not_supported);
      pSVar6 = System_String__Format(pSVar6,(Il2CppObject *)arg0);
      uVar7 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
      __this_01 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar7);
      System_NotSupportedException___ctor(__this_01,pSVar6);
      uVar7 = func_0x00018044faf0(&Method_Tutorial_TutorialStepInfoEntry_GetDescriptionForDevice__);
      FUN_18044fd80(__this_01,uVar7);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    if (*(char *)&pIStackX_20[1].monitor == '\0') goto code_r0x0001807cf2c7;
    localizedString = pIStackX_20[2].klass;
  }
  pSVar6 = World_UI_CompleteTextWithButtonPromptSprite__ReadAndReplaceBinding
                     ((UnityEngine_Localization_LocalizedString_o *)localizedString);
  pTVar2 = this->_descriptionTmp;
  if (pTVar2 != (TMPro_TextMeshPro_o *)0x0) {
    (*(pTVar2->klass->vtable)._66_set_text.methodPtr)
              (pTVar2,pSVar6,(pTVar2->klass->vtable)._66_set_text.method);
    return;
  }
code_r0x0001807cf312:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7d03a0


void Tutorial_Gameplay_TutorialTextOnMapTerrain__MarkComplete
               (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *__this,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMF_Player_o *pMVar1;
  code *pcVar2;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar3;
  undefined8 uStack_28;
  float fStack_20;
  UnityEngine_Vector3_o UStack_18;
  
  pMVar1 = this->_onRemindToFinishFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMF_Player_o *)0x0) {
    (*(pMVar1->klass->vtable)._33_StopFeedbacks.methodPtr)();
    pMVar1 = this->_onCompleteFeedback;
    this->_canRemindPlayerToFinish = false;
    this->_state = 2;
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    if (__this_00 != (UnityEngine_Transform_o *)0x0) {
      pUVar3 = UnityEngine_Transform__get_position(&UStack_18,__this_00);
      if (pMVar1 != (MoreMountains_Feedbacks_MMF_Player_o *)0x0) {
        uStack_28._0_4_ = (pUVar3->fields).x;
        uStack_28._4_4_ = (pUVar3->fields).y;
        fStack_20 = (pUVar3->fields).z;
        (*(pMVar1->klass->vtable)._17_PlayFeedbacks.methodPtr)
                  (pMVar1,&uStack_28,0x3f800000,0,(pMVar1->klass->vtable)._17_PlayFeedbacks.method);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7cffc0


void Tutorial_Gameplay_TutorialTextOnMapTerrain__Hide
               (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *__this,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMF_Player_o *pMVar1;
  code *pcVar2;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar3;
  undefined8 uStack_28;
  float fStack_20;
  UnityEngine_Vector3_o UStack_18;
  
  this->_state = 3;
  pMVar1 = this->_onRemindToFinishFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMF_Player_o *)0x0) {
    (*(pMVar1->klass->vtable)._33_StopFeedbacks.methodPtr)();
    pMVar1 = this->_onHideFeedback;
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    if (__this_00 != (UnityEngine_Transform_o *)0x0) {
      pUVar3 = UnityEngine_Transform__get_position(&UStack_18,__this_00);
      if (pMVar1 != (MoreMountains_Feedbacks_MMF_Player_o *)0x0) {
        uStack_28._0_4_ = (pUVar3->fields).x;
        uStack_28._4_4_ = (pUVar3->fields).y;
        fStack_20 = (pUVar3->fields).z;
        (*(pMVar1->klass->vtable)._17_PlayFeedbacks.methodPtr)
                  (pMVar1,&uStack_28,0x3f800000,0,(pMVar1->klass->vtable)._17_PlayFeedbacks.method);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7cf4c0


void Tutorial_Gameplay_TutorialTextOnMapTerrain__FindIdealPosition
               (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  World_MapGeneration_Regions_RegionId_Fields currentRegionId;
  TMPro_TextMeshPro_o *pTVar4;
  code *pcVar5;
  char cVar6;
  bool bVar7;
  int32_t iVar8;
  int32_t index;
  UnityEngine_Vector2_Fields *pUVar9;
  longlong lVar10;
  World_MapGeneration_Regions_Region_o *pWVar11;
  Il2CppObject *pIVar12;
  UnityEngine_Transform_o *pUVar13;
  UnityEngine_Vector3_o *pUVar14;
  World_MapGeneration_GridCellId_Fields WVar15;
  World_MapGeneration_GridCellId_o WVar16;
  UnityEngine_Bounds_o *pUVar17;
  UnityEngine_Bounds_o *pUVar18;
  World_Characters_Enemies_EnemyDirector_o *__this_00;
  World_MapGeneration_GridCellId_o WVar19;
  System_Exception_o *exception;
  undefined8 uVar20;
  float fVar21;
  int iVar22;
  int tileZ;
  ulonglong uVar23;
  World_MapGeneration_MapGenerator_o *pWVar24;
  int iVar25;
  int iVar26;
  int tileX;
  ulonglong uVar27;
  float fVar28;
  UnityEngine_Vector2_Fields UVar29;
  float fVar30;
  float fVar31;
  UnityEngine_Vector2_Fields UStack_228;
  float fStack_220;
  System_Collections_Generic_List_GridCellId__o *pSStack_218;
  System_Collections_Generic_List_object__o *pSStack_210;
  System_Collections_Generic_HashSet_GridCellId__o *apSStack_208 [2];
  UnityEngine_Vector3_o UStack_1f8;
  UnityEngine_Vector2_Fields UStack_1e8;
  float fStack_1e0;
  World_MapGeneration_MapGenerator_o *pWStack_1d8;
  undefined8 uStack_1c8;
  float fStack_1c0;
  float fStack_1b8;
  float fStack_1b4;
  System_Nullable_Vector3__Fields SStack_1b0;
  World_MapGeneration_GridCellId_Fields WStack_1a0;
  int iStack_198;
  int iStack_194;
  World_MapGeneration_Regions_RegionId_Fields WStack_190;
  int iStack_188;
  float fStack_184;
  World_MapGeneration_GridCellId_Fields WStack_180;
  ulonglong uStack_178;
  UnityEngine_Vector3_o UStack_168;
  UnityEngine_Bounds_o UStack_158;
  undefined1 auStack_130 [8];
  undefined4 uStack_128;
  undefined8 uStack_120;
  System_Collections_Generic_List_object__o **ppSStack_118;
  System_Collections_Generic_List_GridCellId__o **ppSStack_110;
  System_Collections_Generic_HashSet_GridCellId__o **ppSStack_108;
  UnityEngine_Vector3_o aUStack_f0 [15];
  
  iVar25 = 0;
  pSStack_210 = (System_Collections_Generic_List_object__o *)0x0;
  pSStack_218 = (System_Collections_Generic_List_GridCellId__o *)0x0;
  apSStack_208[0] = (System_Collections_Generic_HashSet_GridCellId__o *)0x0;
  WStack_180.X = 0;
  WStack_180.Y = 0;
  SStack_1b0.hasValue = false;
  SStack_1b0._1_3_ = 0;
  SStack_1b0.value.fields.x = 0.0;
  SStack_1b0.value.fields.y = 0.0;
  SStack_1b0.value.fields.z = 0.0;
  WStack_1a0.X = 0;
  WStack_1a0.Y = 0;
  WStack_190.X = 0;
  WStack_190.Y = 0;
  uStack_128 = 0;
  pUVar13 = this->_Target_k__BackingField;
  if (pUVar13 == (UnityEngine_Transform_o *)0x0) {
code_r0x0001807cffb7:
    /*NullRef*/ THROW();
    return;
  }
  pUVar9 = (UnityEngine_Vector2_Fields *)
           UnityEngine_Transform__get_position
                     ((UnityEngine_Vector3_o *)&UStack_1e8,pUVar13);
  fVar21 = pUVar9->y;
  UVar29 = *pUVar9;
  this->_idealPosition.fields.x =
       ((UnityEngine_Vector3_Fields *)&pUVar9->x)->x +
       this->_idealOffsetFromTarget.fields.x;
  this->_idealPosition.fields.y =
       fVar21 + this->_idealOffsetFromTarget.fields.y;
  lVar10 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
    lVar10 = FUN_18044d630(lVar10);
  }
  lVar10 = *(longlong *)(*(longlong *)(lVar10 + 0xc0) + 0x10);
  if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
    lVar10 = FUN_18044d630(lVar10);
  }
  pWVar24 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar10 + 0xb8);
  pWStack_1d8 = pWVar24;
  if (pWVar24 == (World_MapGeneration_MapGenerator_o *)0x0) goto code_r0x0001807cffb7;
  fStack_220 = 0.0;
  UStack_228 = UVar29;
  pWVar11 = World_MapGeneration_MapGenerator__GetRegionFromWorldPos
                      (pWVar24,(UnityEngine_Vector3_o *)&UStack_228,false);
  if (pWVar11 == (World_MapGeneration_Regions_Region_o *)0x0) {
    return;
  }
  pSStack_210 = (System_Collections_Generic_List_object__o *)
                HashSetBasedSpawningPool__Get<GridCellId>
                          (_Method_ListBasedSpawningPool_Get<ISpawningClearRadius>__);
  pSStack_218 = (System_Collections_Generic_List_GridCellId__o *)
                HashSetBasedSpawningPool__Get<GridCellId>
                          (_Method_ListBasedSpawningPool_Get<GridCellId>__);
  apSStack_208[0] =
       (System_Collections_Generic_HashSet_GridCellId__o *)
       HashSetBasedSpawningPool__Get<GridCellId>(_Method_HashSetBasedSpawningPool_Get<GridCellId>__)
  ;
  uStack_120 = 0;
  ppSStack_118 = &pSStack_210;
  ppSStack_110 = &pSStack_218;
  ppSStack_108 = apSStack_208;
  currentRegionId = (pWVar11->fields).RegionId.fields;
  lVar10 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
    lVar10 = FUN_18044d630(lVar10);
  }
  lVar10 = *(longlong *)(*(longlong *)(lVar10 + 0xc0) + 0x10);
  if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
    lVar10 = FUN_18044d630(lVar10);
  }
  if ((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar10 + 0xb8) ==
      (World_MapGeneration_MapGenerator_o *)0x0) goto code_r0x0001807cff67;
  World_MapGeneration_MapGenerator__PopulateSurroundingAreasAndNearbyEmptyGridCells
            ((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar10 + 0xb8),
             (World_MapGeneration_Regions_RegionId_o)currentRegionId,pSStack_218,
             (System_Collections_Generic_List_ISpawningClearRadius__o *)pSStack_210,
             (System_Nullable_ETerrainType__o)0x0);
  while (pSStack_210 != (System_Collections_Generic_List_object__o *)0x0) {
    if ((pSStack_210->fields)._size <= iVar25) {
      World_MapGeneration_GridCellIdExt__SortGridCellsByClosestToIdealPosition
                (pSStack_218,(UnityEngine_Vector2_o)this->_idealPosition.fields);
      UStack_228 = this->_idealPosition.fields;
      fStack_220 = 0.0;
      WStack_180 = (World_MapGeneration_GridCellId_Fields)
                   World_MapGeneration_MapGenerator__GetGridCellIdFromWorldPos
                             (pWVar24,(UnityEngine_Vector3_o *)&UStack_228);
      pTVar4 = this->_descriptionTmp;
      if (pTVar4 == (TMPro_TextMeshPro_o *)0x0) goto code_r0x0001807cff5d;
      (*(pTVar4->klass->vtable)._106_ForceMeshUpdate.methodPtr)
                (pTVar4,0,0,(pTVar4->klass->vtable)._106_ForceMeshUpdate.method);
      pTVar4 = this->_descriptionTmp;
      if (pTVar4 == (TMPro_TextMeshPro_o *)0x0) goto code_r0x0001807cff58;
      pUVar17 = TMPro_TMP_Text__get_textBounds
                          (&UStack_158,(TMPro_TMP_Text_o *)pTVar4);
      pUVar14 = &(pUVar17->fields).m_Extents;
      fVar21 = (pUVar14->fields).x;
      fVar28 = (pUVar17->fields).m_Extents.fields.y;
      UStack_228.x = (pUVar14->fields).x;
      UStack_228.y = (pUVar14->fields).y;
      fVar30 = (pUVar17->fields).m_Extents.fields.z;
      this->_latestTextBoundsSize.fields.x = fVar21 + fVar21;
      this->_latestTextBoundsSize.fields.y = fVar28 + fVar28;
      this->_latestTextBoundsSize.fields.z = fVar30 + fVar30;
      fStack_220 = fVar30;
      fStack_1b8 = fVar28;
      fStack_1b4 = fVar30;
      WVar16 = World_MapGeneration_MapGenerator__GetGridCellIdFromWorldPos
                         (pWVar24,(UnityEngine_Vector3_o *)&UStack_228);
      uVar27 = (ulonglong)WVar16.fields >> 0x20;
      uStack_178 = uVar27;
      pUVar18 = Tutorial_Gameplay_TutorialTextOnMapTerrain__DetermineWorldBoundsToFitIn
                          (&UStack_158,__this);
      fVar1 = (pUVar18->fields).m_Extents.fields.y;
      fVar2 = (pUVar18->fields).m_Extents.fields.z;
      fVar31 = (pUVar18->fields).m_Center.fields.y;
      uVar20 = *(undefined8 *)&(pUVar18->fields).m_Center.fields.z;
      pUVar17 = &this->_latestWorldBoundsToCheck;
      (pUVar17->fields).m_Center.fields.x = (pUVar18->fields).m_Center.fields.x;
      (pUVar17->fields).m_Center.fields.y = fVar31;
      *(undefined8 *)&this->_latestWorldBoundsToCheck.fields.m_Center.fields.z = uVar20;
      pUVar17 = &this->_latestWorldBoundsToCheck;
      (pUVar17->fields).m_Extents.fields.y = fVar1;
      (pUVar17->fields).m_Extents.fields.z = fVar2;
      __this_00 = (World_Characters_Enemies_EnemyDirector_o *)
                  Singleton_get_Instance(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__);
      SStack_1b0.hasValue = false;
      SStack_1b0._1_3_ = 0;
      SStack_1b0.value.fields.x = 0.0;
      SStack_1b0.value.fields.y = 0.0;
      SStack_1b0.value.fields.z = 0.0;
      fVar31 = -3.4028235e+38;
      index = 0;
      pWVar24 = pWStack_1d8;
      uStack_1c8 = __this_00;
      goto code_r0x0001807cfb13;
    }
    pIVar12 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                        (pSStack_210,iVar25,
                         _Method_System_Collections_Generic_List<ISpawningClearRadius>_get_Item__);
    if (pIVar12 == (Il2CppObject *)0x0) {
code_r0x0001807cff3f:
      FUN_18044fdc0();
code_r0x0001807cff44:
      FUN_18044fdc0();
      goto code_r0x0001807cff49;
    }
    cVar6 = FUN_180003600(1);
    if (cVar6 != '\0') {
      fVar28 = (float)FUN_180003600(0,World_ISpawningClearRadius_TypeInfo,pIVar12);
      fVar21 = this->_worldElementRadiusToAvoidMultiplier;
      pUVar13 = (UnityEngine_Transform_o *)FUN_180003600(0);
      if (pUVar13 == (UnityEngine_Transform_o *)0x0) {
code_r0x0001807cff3a:
        FUN_18044fdc0();
        goto code_r0x0001807cff3f;
      }
      fVar28 = fVar28 * fVar21;
      pUVar14 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)&UStack_1e8,pUVar13);
      fVar21 = (pUVar14->fields).x;
      fVar30 = (pUVar14->fields).y;
      UStack_228.y = fVar30 - fVar28;
      UStack_228.x = fVar21 - fVar28;
      fStack_220 = 0.0;
      WVar15 = (World_MapGeneration_GridCellId_Fields)
               World_MapGeneration_MapGenerator__GetGridCellIdFromWorldPos
                         (pWVar24,(UnityEngine_Vector3_o *)&UStack_228);
      uVar27 = (ulonglong)WVar15 >> 0x20;
      uStack_1c8 = (World_Characters_Enemies_EnemyDirector_o *)
                   CONCAT44(fVar28 + fVar30,fVar28 + fVar21);
      fStack_1c0 = 0.0;
      WVar16 = World_MapGeneration_MapGenerator__GetGridCellIdFromWorldPos
                         (pWVar24,(UnityEngine_Vector3_o *)&uStack_1c8);
      while (iVar22 = WVar15.X, uVar23 = uVar27, pWVar24 = pWStack_1d8, iVar22 <= WVar16.fields.X) {
        while (iVar26 = (int)uVar23, iVar26 <= WVar16.fields.Y) {
          DebugHelpers_ForcedEvolutionPickerData___ctor
                    ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&WStack_1a0,iVar22,iVar26);
          if (apSStack_208[0] == (System_Collections_Generic_HashSet_GridCellId__o *)0x0) {
            FUN_18044fdc0();
            goto code_r0x0001807cff3a;
          }
          System_Collections_Generic_HashSet<GridCellId>__System_Collections_Generic_ICollection<T>_Add
                    (apSStack_208[0],(World_MapGeneration_GridCellId_o)WStack_1a0,
                     _Method_System_Collections_Generic_HashSet<GridCellId>_Add__);
          uVar23 = (ulonglong)(iVar26 + 1);
        }
        WVar15.X = iVar22 + 1;
        WVar15.Y = 0;
      }
    }
    iVar25 = iVar25 + 1;
  }
  goto code_r0x0001807cff62;
code_r0x0001807cfb13:
  if (pSStack_218 == (System_Collections_Generic_List_GridCellId__o *)0x0)
  goto code_r0x0001807cff53;
  if ((pSStack_218->fields)._size <= index) {
code_r0x0001807cfe23:
    pUVar13 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    if (SStack_1b0.hasValue == false) {
      fVar21 = 0.0;
      UVar29 = this->_idealPosition.fields;
    }
    else {
      UVar29.y = SStack_1b0.value.fields.y;
      UVar29.x = SStack_1b0.value.fields.x;
      fVar21 = SStack_1b0.value.fields.z;
    }
    if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
      UStack_1e8 = UVar29;
      fStack_1e0 = fVar21;
      UnityEngine_Transform__set_position
                (pUVar13,(UnityEngine_Vector3_o *)&UStack_1e8);
      ListBasedSpawningPool__Return<KeyValuePair<object__float>>
                ((System_Collections_Generic_List_T__o *)pSStack_210,
                 _Method_ListBasedSpawningPool_Return<ISpawningClearRadius>__);
      ListBasedSpawningPool__Return<KeyValuePair<Int32Enum__int>>
                ((System_Collections_Generic_List_T__o *)pSStack_218,
                 _Method_ListBasedSpawningPool_Return<GridCellId>__);
      HashSetBasedSpawningPool__Return<GridCellId>
                ((System_Collections_Generic_HashSet_T__o *)apSStack_208[0],
                 _Method_HashSetBasedSpawningPool_Return<GridCellId>__);
      return;
    }
    goto code_r0x0001807cff4e;
  }
  WVar19.fields =
       (World_MapGeneration_GridCellId_Fields)
       System_Collections_Generic_List<DataPoint<int>>__get_Item
                 ((System_Collections_Generic_List_object__o *)pSStack_218,index,
                  _Method_System_Collections_Generic_List<GridCellId>_get_Item__);
  UStack_228 = (UnityEngine_Vector2_Fields)((ulonglong)WVar19.fields >> 0x20);
  iVar25 = WVar19.fields.X;
  iVar22 = WVar19.fields.Y;
  iStack_198 = iVar25;
  iStack_194 = iVar22;
  pUVar14 = World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
                      (aUStack_f0,pWVar24,WVar19,true);
  fVar1 = (pUVar14->fields).x;
  fVar2 = (pUVar14->fields).y;
  fVar3 = (pUVar14->fields).z;
  if (__this_00 == (World_Characters_Enemies_EnemyDirector_o *)0x0) goto code_r0x0001807cff49;
  pUVar17 = &this->_latestWorldBoundsToCheck;
  UStack_158.fields.m_Center.fields.x = (pUVar17->fields).m_Center.fields.x;
  UStack_158.fields.m_Center.fields.y = (pUVar17->fields).m_Center.fields.y;
  UStack_158.fields._8_8_ =
       *(undefined8 *)&this->_latestWorldBoundsToCheck.fields.m_Center.fields.z;
  pUVar17 = &this->_latestWorldBoundsToCheck;
  UStack_158.fields.m_Extents.fields.y = (pUVar17->fields).m_Extents.fields.y;
  UStack_158.fields.m_Extents.fields.z = (pUVar17->fields).m_Extents.fields.z;
  UStack_168.fields.x = fVar1 - fVar21;
  UStack_168.fields.y = fVar2 - fVar28;
  UStack_168.fields.z = fVar3 - fVar30;
  bVar7 = World_Characters_Enemies_EnemyDirector__CheckAreaIsInsideBounds
                    (__this_00,&UStack_168,0.0001,&UStack_158);
  if (bVar7) {
    pUVar17 = &this->_latestWorldBoundsToCheck;
    UStack_158.fields.m_Center.fields.x = (pUVar17->fields).m_Center.fields.x;
    UStack_158.fields.m_Center.fields.y = (pUVar17->fields).m_Center.fields.y;
    UStack_158.fields._8_8_ =
         *(undefined8 *)&this->_latestWorldBoundsToCheck.fields.m_Center.fields.z;
    pUVar17 = &this->_latestWorldBoundsToCheck;
    UStack_158.fields.m_Extents.fields.y = (pUVar17->fields).m_Extents.fields.y;
    UStack_158.fields.m_Extents.fields.z = (pUVar17->fields).m_Extents.fields.z;
    UStack_1e8.y = fVar28 + fVar2;
    UStack_1e8.x = fVar21 + fVar1;
    fStack_1e0 = fVar30 + fVar3;
    bVar7 = World_Characters_Enemies_EnemyDirector__CheckAreaIsInsideBounds
                      (__this_00,(UnityEngine_Vector3_o *)&UStack_1e8,0.0001,&UStack_158);
    if (bVar7) {
      iVar26 = 0;
      for (tileX = iVar25 - WVar16.fields.X; tileZ = iVar22 - (int)uVar27,
          tileX <= iVar25 + WVar16.fields.X; tileX = tileX + 1) {
        for (; tileZ <= iVar22 + (int)uVar27; tileZ = tileZ + 1) {
          DebugHelpers_ForcedEvolutionPickerData___ctor
                    ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&WStack_190,tileX,tileZ);
          if (apSStack_208[0] == (System_Collections_Generic_HashSet_GridCellId__o *)0x0)
          goto code_r0x0001807cff44;
          bVar7 = System_Collections_Generic_HashSet<GridCellId>__Contains
                            ((System_Collections_Generic_HashSet_RegionId__o *)apSStack_208[0],
                             (World_MapGeneration_Regions_RegionId_o)WStack_190,
                             _Method_System_Collections_Generic_HashSet<GridCellId>_Contains__);
          iVar26 = (iVar26 + 1) - (uint)!bVar7;
        }
      }
      if (iVar26 == 0) {
        UStack_1f8.fields.x = fVar1;
        UStack_1f8.fields.y = fVar2;
        UStack_1f8.fields.z = fVar3;
        System_Nullable<DropletAttackMoment_Aquaconda>___ctor
                  ((System_Nullable_Vector3__o *)&SStack_1b0,&UStack_1f8,
                   _Method_System_Nullable<Vector3>__ctor__);
        goto code_r0x0001807cfe23;
      }
      fVar28 = this->_penaltyPerGridCellTouching;
      fStack_184 = UStack_228.x;
      WVar19.fields.Y = (int32_t)fStack_184;
      WVar19.fields.X = iVar25;
      iStack_188 = iVar25;
      iVar8 = World_MapGeneration_GridCellId__NumCellsToGridCellId
                        ((World_MapGeneration_GridCellId_o)&WStack_180,WVar19,true,(MethodInfo *)0x0
                        );
      fVar28 = -((float)iVar26 * fVar28) +
               -((float)iVar8 * this->_penaltyForDistanceToIdealGridPos);
      pWVar24 = pWStack_1d8;
      __this_00 = uStack_1c8;
      uVar27 = uStack_178;
      if (fVar31 < fVar28) {
        UStack_1f8.fields.x = fVar1;
        UStack_1f8.fields.y = fVar2;
        UStack_1f8.fields.z = fVar3;
        System_Nullable<DropletAttackMoment_Aquaconda>___ctor
                  ((System_Nullable_Vector3__o *)&SStack_1b0,&UStack_1f8,
                   _Method_System_Nullable<Vector3>__ctor__);
        pWVar24 = pWStack_1d8;
        __this_00 = uStack_1c8;
        uVar27 = uStack_178;
        fVar31 = fVar28;
      }
    }
  }
  index = index + 1;
  fVar28 = fStack_1b8;
  fVar30 = fStack_1b4;
  goto code_r0x0001807cfb13;
code_r0x0001807cff49:
  FUN_18044fdc0();
code_r0x0001807cff4e:
  FUN_18044fdc0();
code_r0x0001807cff53:
  FUN_18044fdc0();
code_r0x0001807cff58:
  FUN_18044fdc0();
code_r0x0001807cff5d:
  FUN_18044fdc0();
code_r0x0001807cff62:
  FUN_18044fdc0();
code_r0x0001807cff67:
  FUN_18044fdc0();
  exception = (System_Exception_o *)func_0x000180002220(auStack_130);
  uVar20 = func_0x00018044faf0(&UnityEngine_Debug_TypeInfo);
  func_0x0001800021b0(uVar20);
  UnityEngine_Debug__LogException(exception);
  uVar20 = func_0x0001800021e0(auStack_130);
  FUN_18044bb50(uVar20);
  FUN_18044bb50();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}


// RVA 0x7cf3e0


UnityEngine_Bounds_o *
Tutorial_Gameplay_TutorialTextOnMapTerrain__DetermineWorldBoundsToFitIn
          (UnityEngine_Bounds_o *__return_storage_ptr__,
          Tutorial_Gameplay_TutorialTextOnMapTerrain_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  code *pcVar4;
  float fVar5;
  longlong lVar6;
  UnityEngine_Bounds_o *pUVar7;
  UnityEngine_Bounds_o UStack_28;
  
  lVar6 = *(longlong *)(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  if ((World_Characters_Enemies_EnemyDirector_o *)**(undefined8 **)(lVar6 + 0xb8) !=
      (World_Characters_Enemies_EnemyDirector_o *)0x0) {
    pUVar7 = World_Characters_Enemies_EnemyDirector__GetCameraBounds
                       (&UStack_28,
                        (World_Characters_Enemies_EnemyDirector_o *)**(undefined8 **)(lVar6 + 0xb8));
    fVar1 = (pUVar7->fields).m_Extents.fields.y;
    fVar2 = (pUVar7->fields).m_Extents.fields.x;
    fVar5 = (pUVar7->fields).m_Center.fields.y;
    fVar3 = (pUVar7->fields).m_Center.fields.z;
    (__return_storage_ptr__->fields).m_Center.fields.x = (pUVar7->fields).m_Center.fields.x;
    (__return_storage_ptr__->fields).m_Center.fields.y = fVar5;
    (__return_storage_ptr__->fields).m_Center.fields.z = fVar3;
    fVar3 = this->_sizeToAvoidForBounds.fields.y;
    (__return_storage_ptr__->fields).m_Extents.fields.x =
         ((fVar2 + fVar2) - this->_sizeToAvoidForBounds.fields.x) * 0.5;
    (__return_storage_ptr__->fields).m_Extents.fields.y = ((fVar1 + fVar1) - fVar3) * 0.5;
    (__return_storage_ptr__->fields).m_Extents.fields.z = 0.5;
    return __return_storage_ptr__;
  }
  FUN_18044fdc0();
  pcVar4 = (code *)swi(3);
  pUVar7 = (UnityEngine_Bounds_o *)(*pcVar4)();
  return pUVar7;
}


// RVA 0x7d0800


UnityEngine_Transform_o *
Tutorial_Gameplay_TutorialTextOnMapTerrain__get_Transform
          (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  
  if (this->__cachedTransform == (UnityEngine_Transform_o *)0x0) {
    pUVar1 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    this->__cachedTransform = pUVar1;
    func_0x00018044ee10(&this->__cachedTransform,pUVar1);
    return this->__cachedTransform;
  }
  return this->__cachedTransform;
}


// RVA 0x7d0750


void Tutorial_Gameplay_TutorialTextOnMapTerrain___ctor
               (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_idealOffsetFromTarget.fields.x = 0.0;
  this->_idealOffsetFromTarget.fields.y = 5.0;
  this->_defaultDurationBeforeRemindingPlayerToFinish = 3.0;
  this->_penaltyPerGridCellTouching = 15.0;
  this->_penaltyForDistanceToIdealGridPos = 1.0;
  this->_sizeToAvoidForBounds.fields.x = 3.0;
  this->_sizeToAvoidForBounds.fields.y = 10.0;
  this->_worldElementRadiusToAvoidMultiplier = 0.7;
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  return;
}


