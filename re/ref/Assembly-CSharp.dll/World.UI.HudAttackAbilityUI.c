// RVA 0x818ad0


int32_t World_UI_HudAttackAbilityUI__get_AttackSlot
                  (System_Data_DataColumn_o *__this,MethodInfo *method)

{
  return this->_objectID;
}


// RVA 0x818ac0


int32_t World_UI_HudAttackAbilityUI__get_AttackAbilityId
                  (MoreMountains_Tools_MMTouchButton_o *__this,MethodInfo *method)

{
  return this->_CurrentState_k__BackingField;
}


// RVA 0x818af0


void World_UI_HudAttackAbilityUI__set_AttackAbilityId
               (MoreMountains_Tools_MMTouchButton_o *__this,int32_t value,MethodInfo *method)

{
  this->_CurrentState_k__BackingField = value;
  return;
}


// RVA 0x818ae0


bool World_UI_HudAttackAbilityUI__get_IsUsable
               (World_UI_HudAttackAbilityUI_o *__this,MethodInfo *method)

{
  return this->_AttackAbilityId_k__BackingField != 0;
}


// RVA 0x818270


void World_UI_HudAttackAbilityUI__Initialize
               (World_UI_HudAttackAbilityUI_o *__this,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  Helpers_Events_EventBinder_o *pHVar2;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar3;
  code *pcVar4;
  UnityEngine_GameObject_o *pUVar5;
  System_Action_T0__T1__T2__T3__o *pSVar6;
  
  pMVar1 = this->super._onCooldownFinishedFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    pUVar5 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)
              (pMVar1,pUVar5,(pMVar1->klass->vtable)._13_Initialization.method);
  }
  (*(__this->klass->vtable)._10_ClearAbility.methodPtr)
            (__this,(__this->klass->vtable)._10_ClearAbility.method);
  pHVar2 = this->_eventBinder;
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           World_WorldEvents_TypeInfo->static_fields->OnChangeAttackIconRequested;
  pSVar6 = (System_Action_T0__T1__T2__T3__o *)
           func_0x00018044fd60(System_Action<EAttackSlot__Sprite>_TypeInfo);
  System_Action<int__object>___ctor();
  if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
              (pHVar2,pHVar3,pSVar6,false,1000,
               _Method_Helpers_Events_EventBinder_Bind<EAttackSlot__Sprite>__);
    pHVar2 = this->_eventBinder;
    pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
             World_WorldEvents_TypeInfo->static_fields->OnRefreshContextualAbilityInfoRequested;
    pSVar6 = (System_Action_T0__T1__T2__T3__o *)
             func_0x00018044fd60(System_Action<EAttackSlot__IContextualAbilityInfo>_TypeInfo);
    System_Action<int__object>___ctor();
    if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                (pHVar2,pHVar3,pSVar6,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<EAttackSlot__IContextualAbilityInfo>__);
      pHVar2 = this->_eventBinder;
      pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
               World_WorldEvents_TypeInfo->static_fields->OnAttackEnabledChanged;
      pSVar6 = (System_Action_T0__T1__T2__T3__o *)
               func_0x00018044fd60(System_Action<EAttackSlot__bool>_TypeInfo);
      System_Action<int__bool>___ctor();
      if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                  (pHVar2,pHVar3,pSVar6,false,1000,
                   _Method_Helpers_Events_EventBinder_Bind<EAttackSlot__bool>__);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x818630


void World_UI_HudAttackAbilityUI__OnDestroy
               (World_UI_HudAttackAbilityUI_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar2;
  Helpers_Events_EventBinder_o *pHVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  
  pHVar3 = this->_eventBinder;
  if (pHVar3 == (Helpers_Events_EventBinder_o *)0x0) {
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
  pSVar2 = (pHVar3->fields).m_Listeners;
  if (pSVar2 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
    index = (pSVar2->fields)._size;
    while (index = index + -1, -1 < index) {
      pSVar2 = (pHVar3->fields).m_Listeners;
      if ((pSVar2 == (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) ||
         (pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar2,index,
                              _Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                             ), pIVar5 == (Il2CppObject *)0x0)) goto LAB_1807d9f9c;
      (*pIVar5->klass->vtable[5].methodPtr)(pIVar5);
    }
    pSVar2 = (pHVar3->fields).m_Listeners;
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


// RVA 0x818700


void World_UI_HudAttackAbilityUI__SetAbility
               (World_UI_HudAttackAbilityUI_o *__this,int32_t attackAbilityId,
               int32_t specializationAbilityId,
               World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *associatedAttack,
               MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  UnityEngine_UI_Image_o *__this_00;
  code *pcVar2;
  bool bVar3;
  World_Evolutions_EvolutionAbilitiesData_o *__this_01;
  World_Evolutions_SpecializationAbilitiesData_o *__this_02;
  System_Type_o *arg0;
  Il2CppObject *arg1;
  System_String_o *pSVar4;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *pWStackX_8;
  int32_t aiStackX_10 [2];
  World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *pWStackX_20;
  
  this->_associatedAttack = associatedAttack;
  pWStackX_8 = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  pWStackX_20 = (World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *)0x0;
  func_0x00018044ee10();
  if (attackAbilityId != 0) {
    __this_01 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
    if (__this_01 == (World_Evolutions_EvolutionAbilitiesData_o *)0x0) {
code_r0x00018081893c:
      /*NullRef*/ THROW();
      return;
    }
    bVar3 = World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
                      (__this_01,attackAbilityId,&pWStackX_8);
    if (bVar3) {
      this->_AttackAbilityId_k__BackingField = attackAbilityId;
      if ((pWStackX_8 == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0) ||
         (pUVar1 = this->super._abilityIconImage, pUVar1 == (UnityEngine_UI_Image_o *)0x0
         )) goto code_r0x00018081893c;
      UnityEngine_UI_Image__set_sprite(pUVar1,(pWStackX_8->fields).super._icon);
      if (specializationAbilityId != 0) {
        __this_02 = World_Evolutions_SpecializationAbilitiesData__get_Instance();
        if (__this_02 == (World_Evolutions_SpecializationAbilitiesData_o *)0x0)
        goto code_r0x00018081893c;
        bVar3 = World_Evolutions_SpecializationAbilitiesData__TryGetSpecializationDataEntry
                          (__this_02,specializationAbilityId,&pWStackX_20);
        if (!bVar3) {
          arg0 = System_Object__GetType((Il2CppObject *)__this);
          aiStackX_10[0] = specializationAbilityId;
          arg1 = (Il2CppObject *)
                 func_0x00018044ede0(World_Evolutions_Specializations_ESpecializationAbilityId_TypeInfo
                                     ,aiStackX_10);
          pSVar4 = _Str___0___Unable_to_find_specialization_data_for__1_;
          goto code_r0x0001808188ec;
        }
        if ((pWStackX_20 ==
             (World_Evolutions_Specializations_SpecializationAbilityIdInformationEntry_o *)0x0) ||
           (pUVar1 = this->super._abilityIconImage,
           pUVar1 == (UnityEngine_UI_Image_o *)0x0)) goto code_r0x00018081893c;
        UnityEngine_UI_Image__set_sprite(pUVar1,(pWStackX_20->fields).super._icon)
        ;
      }
      pUVar1 = this->super._abilityIconImage;
      if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
        __this_00 = this->super._abilityRechargeImage;
        UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar1,true)
        ;
        if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
          UnityEngine_Behaviour__set_enabled
                    ((UnityEngine_Behaviour_o *)__this_00,true);
          pUVar1 = this->super._emptyAbilityImage;
          if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
            UnityEngine_Behaviour__set_enabled
                      ((UnityEngine_Behaviour_o *)pUVar1,false);
            World_UI_AHudAbilityUI__RefreshPlaceholderArtText
                      ((World_UI_AHudAbilityUI_o *)__this);
            return;
          }
        }
      }
      goto code_r0x00018081893c;
    }
  }
  arg0 = System_Object__GetType((Il2CppObject *)__this);
  aiStackX_10[0] = attackAbilityId;
  arg1 = (Il2CppObject *)
         func_0x00018044ede0(World_Evolutions_EEvolutionAbilityId_TypeInfo,aiStackX_10);
  pSVar4 = _Str___0___Unable_to_find_evolution_data_for__1_;
code_r0x0001808188ec:
  pSVar4 = System_String__Format(pSVar4,(Il2CppObject *)arg0,arg1);
  UnityEngine_Debug__LogError((Il2CppObject *)pSVar4);
  (*(__this->klass->vtable)._10_ClearAbility.methodPtr)
            (__this,(__this->klass->vtable)._10_ClearAbility.method);
  return;
}


// RVA 0x818230


void World_UI_HudAttackAbilityUI__ClearAbility
               (World_UI_HudAttackAbilityUI_o *__this,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  bool bVar5;
  
  World_UI_AHudAbilityUI__ClearAbility((World_UI_AHudAbilityUI_o *)__this);
  ppWVar1 = &this->_associatedAttack;
  this->_AttackAbilityId_k__BackingField = 0;
  this->_associatedAttack =
       (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppWVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar2;
      if (bVar5) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppWVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x818950


void World_UI_HudAttackAbilityUI__Update(World_UI_HudAttackAbilityUI_o *__this,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_o *pWVar4;
  float amount;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_o aWStack_28 [2];
  
  pWVar1 = this->_associatedAttack;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    return;
  }
  pWVar1 = this->_associatedAttack;
  if (pWVar1 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
    amount = (float)(*(pWVar1->klass->vtable)._12_get_NormalizedCooldownTime.methodPtr)
                              (pWVar1,(pWVar1->klass->vtable)._12_get_NormalizedCooldownTime.method)
    ;
    pWVar1 = this->_associatedAttack;
    if (pWVar1 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
      pWVar4 = World_Evolutions_Abilities_Attacks_EICCharacterAttack__get_AttackCooldownData
                         (aWStack_28,pWVar1);
      World_UI_AHudAbilityUI__UpdateChargeFillAmount
                ((World_UI_AHudAbilityUI_o *)__this,amount,
                 (pWVar4->fields).TimeWhenWeCanNextUse - (pWVar4->fields).LastUsedTime,
                 (pWVar4->fields).IsGlobalCooldown);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x818680


void World_UI_HudAttackAbilityUI__RaiseButtonClicked
               (World_UI_HudAttackAbilityUI_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_AHudAbilityUI__o *__this_00;
  undefined8 uVar1;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  uVar1 = _Method_Helpers_Events_Event<AHudAbilityUI>_Invoke__;
  __this_00 = World_WorldEvents_TypeInfo->static_fields->AttackHudAbilityClicked;
  if (__this_00 != (Helpers_Events_Event_AHudAbilityUI__o *)0x0) {
    (__this_00->fields)._arg0 = (World_UI_AHudAbilityUI_o *)__this;
    func_0x00018044ee10(&(__this_00->fields)._arg0,__this,uVar1,in_R9,unaff_RBX);
    Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_00);
    (__this_00->fields)._arg0 = (World_UI_AHudAbilityUI_o *)0x0;
    return;
  }
  return;
}


// RVA 0x818530


void World_UI_HudAttackAbilityUI__OnChangeAttackIconRequested
               (World_UI_HudAttackAbilityUI_o *__this,int32_t attackSlot,UnityEngine_Sprite_o *icon,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  int32_t evolutionAbilityId;
  World_Evolutions_EvolutionAbilitiesData_o *__this_00;
  UnityEngine_UI_Image_o *__this_01;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *pWStackX_8;
  
  pWStackX_8 = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  if ((attackSlot == this->_attackSlot) &&
     (iVar3 = (*(__this->klass->vtable)._7_get_EvolutionAbilityId.methodPtr)(__this), iVar3 != 0)) {
    bVar2 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)icon,(UnityEngine_Object_o *)0x0);
    if (bVar2) {
      __this_00 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
      evolutionAbilityId =
           (*(__this->klass->vtable)._7_get_EvolutionAbilityId.methodPtr)
                     (__this,(__this->klass->vtable)._7_get_EvolutionAbilityId.method);
      if (__this_00 == (World_Evolutions_EvolutionAbilitiesData_o *)0x0) {
code_r0x00018081862a:
        /*NullRef*/ THROW();
        return;
      }
      bVar2 = World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
                        (__this_00,evolutionAbilityId,&pWStackX_8);
      if (!bVar2) {
        return;
      }
      if ((pWStackX_8 == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0) ||
         (__this_01 = this->super._abilityIconImage,
         __this_01 == (UnityEngine_UI_Image_o *)0x0)) goto code_r0x00018081862a;
      icon = (pWStackX_8->fields).super._icon;
    }
    else {
      __this_01 = this->super._abilityIconImage;
      if (__this_01 == (UnityEngine_UI_Image_o *)0x0) goto code_r0x00018081862a;
    }
    UnityEngine_UI_Image__set_sprite(__this_01,icon);
  }
  return;
}


// RVA 0x818660


void World_UI_HudAttackAbilityUI__OnRefreshContextualAbilityInfoRequested
               (World_UI_HudAttackAbilityUI_o *__this,int32_t attackSlot,
               World_Evolutions_Abilities_IContextualAbilityInfo_o *contextualAbilityInfo,
               MethodInfo *method)

{
  ushort uVar1;
  TMPro_TextMeshProUGUI_o *pTVar2;
  World_Evolutions_Abilities_IContextualAbilityInfo_c *pWVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  code *pcVar5;
  bool bVar6;
  char cVar7;
  VirtualInvokeData *pVVar8;
  UnityEngine_GameObject_o *__this_00;
  ushort uVar9;
  World_Evolutions_Abilities_IContextualAbilityInfo_c *pWVar10;
  
  if (attackSlot != this->_attackSlot) {
    return;
  }
  pTVar2 = this->super._contextualInfo;
  bVar6 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pTVar2,(UnityEngine_Object_o *)0x0);
  if ((!bVar6) &&
     (contextualAbilityInfo != (World_Evolutions_Abilities_IContextualAbilityInfo_o *)0x0)) {
    pWVar3 = contextualAbilityInfo->klass;
    uVar1._0_1_ = (pWVar3->_2).rank;
    uVar1._1_1_ = (pWVar3->_2).minimumAlignment;
    pWVar10 = World_Evolutions_Abilities_IContextualAbilityInfo_TypeInfo;
    if (uVar1 != 0) {
      pIVar4 = (pWVar3->_1).interfaceOffsets;
      uVar9 = 0;
      do {
        if (pIVar4[uVar9].interfaceType ==
            (Il2CppClass *)World_Evolutions_Abilities_IContextualAbilityInfo_TypeInfo) {
          pVVar8 = pWVar3->vtable + pIVar4[uVar9].offset;
          goto LAB_18080bb02;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar1);
    }
    pVVar8 = (VirtualInvokeData *)
             FUN_18044cf50(contextualAbilityInfo,
                           World_Evolutions_Abilities_IContextualAbilityInfo_TypeInfo,0);
LAB_18080bb02:
    cVar7 = (*pVVar8->methodPtr)(contextualAbilityInfo);
    if (cVar7 != '\0') {
      pTVar2 = this->super._contextualInfo;
      if (pTVar2 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_18080bb92;
      TMPro_TMP_Text__SetText
                ((TMPro_TMP_Text_o *)pTVar2,(System_String_o *)0x0,false,(MethodInfo *)pWVar10);
      pTVar2 = this->super._contextualInfo;
      if (pTVar2 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_18080bb92;
      __this_00 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pTVar2);
      if (__this_00 == (UnityEngine_GameObject_o *)0x0) goto LAB_18080bb92;
      bVar6 = true;
      goto LAB_18080bb44;
    }
  }
  pTVar2 = this->super._contextualInfo;
  if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
    __this_00 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pTVar2);
    if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
      bVar6 = false;
LAB_18080bb44:
      UnityEngine_GameObject__SetActive(__this_00,bVar6);
      return;
    }
  }
LAB_18080bb92:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8184c0


void World_UI_HudAttackAbilityUI__OnAttackEnabledChanged
               (World_UI_HudAttackAbilityUI_o *__this,int32_t attackSlot,bool isEnabled,
               MethodInfo *method)

{
  UnityEngine_UI_Image_o *__this_00;
  General_ImageManipulators_GreyscaleMaterialController_o *__this_01;
  code *pcVar1;
  UnityEngine_GameObject_o *__this_02;
  
  if (attackSlot != this->_attackSlot) {
    return;
  }
  __this_00 = this->super._temporarilyDisabledIcon;
  if ((__this_00 != (UnityEngine_UI_Image_o *)0x0) &&
     (__this_02 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this_00),
     __this_02 != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive(__this_02,!isEnabled);
    __this_01 = this->super._greyscaleMaterialController;
    if (__this_01 != (General_ImageManipulators_GreyscaleMaterialController_o *)0x0) {
      General_ImageManipulators_GreyscaleMaterialController__SetIsGreyScaleInstantly
                (__this_01,!isEnabled);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x818a20


void World_UI_HudAttackAbilityUI___ctor(World_UI_HudAttackAbilityUI_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  Helpers_Events_EventBinder_o *__this_00;
  UnityEngine_Color_o *pUVar5;
  UnityEngine_Color_o UStack_18;
  
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder);
  pUVar5 = UnityEngine_Color__get_gray(&UStack_18);
  fVar1 = (pUVar5->fields).r;
  fVar2 = (pUVar5->fields).g;
  fVar3 = (pUVar5->fields).b;
  fVar4 = (pUVar5->fields).a;
  this->super._usableColour.fields.r = 1.0;
  this->super._usableColour.fields.g = 1.0;
  this->super._unusableColour.fields.r = fVar1;
  this->super._unusableColour.fields.g = fVar2;
  this->super._unusableColour.fields.b = fVar3;
  this->super._unusableColour.fields.a = fVar4;
  this->super._usableColour.fields.b = 1.0;
  this->super._usableColour.fields.a = 1.0;
  return;
}


